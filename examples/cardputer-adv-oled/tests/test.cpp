#include <cassert>
#include <iostream>
#include <string>
#include "../OLED_Bench/OLED_Bench.ino"
int main(){
 auto reset=[](){M5Cardputer=Card{};address=0;for(auto &b:frame)b=0;};
 auto &b=M5Cardputer.Ex_I2C;
 reset();setup();assert(address==0x3c && b.begun && b.scanned.size()==1);
 assert(b.tx.size()==67 && b.tx.front().control==0 && b.tx.back().bytes[0]==0xaf);
 size_t written=0;for(auto&t:b.tx){assert(t.addr==0x3c&&t.speed==100000);if(t.control==0x40){assert(t.bytes.size()==16);written+=16;}}
 assert(written==1024&&frame[0]==255&&frame[127]==255&&frame[64+3*128]==0);
 assert(!M5Cardputer.In_I2C.begun && M5Cardputer.In_I2C.tx.empty());loop();assert(M5Cardputer.updates==1);
 reset();b.ack3c=false;b.ack3d=true;setup();assert(address==0x3d&&b.scanned.size()==2&&b.tx.size()==67);
 reset();b.sda=8;setup();assert(!b.begun&&b.tx.empty()&&M5Cardputer.Display.message.find("MISMATCH")!=std::string::npos);
 reset();b.port=1;setup();assert(!b.begun&&b.tx.empty());
 reset();b.beginOk=false;setup();assert(b.scanned.empty()&&b.tx.empty());
 reset();b.ack3c=false;setup();assert(b.scanned.size()==2&&b.tx.empty()&&M5Cardputer.Display.message.find("No OLED ACK")!=std::string::npos);
 reset();b.writesOk=false;setup();assert(b.tx.size()==1&&M5Cardputer.Display.message.find("write failed")!=std::string::npos);
 std::cout<<"PASS: seven host mock scenarios; no hardware or firmware flash tested.\n";
}

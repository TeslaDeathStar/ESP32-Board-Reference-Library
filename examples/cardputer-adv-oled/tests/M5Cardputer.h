#pragma once
#include <cstdint>
#include <cstddef>
#include <string>
#include <vector>
struct Bus {
 int sda, scl, port; bool begun=false, beginOk=true, ack3c=true, ack3d=false, writesOk=true;
 std::vector<uint8_t> scanned;
 struct Tx {uint8_t addr, control;std::vector<uint8_t> bytes;uint32_t speed;};
 std::vector<Tx> tx;
 int getSDA() const {return sda;} int getSCL() const{return scl;} int getPort() const{return port;}
 bool begin(){begun=true;return beginOk;}
 bool scanID(uint8_t a,uint32_t){scanned.push_back(a);return a==0x3c?ack3c:a==0x3d?ack3d:false;}
 bool writeRegister(uint8_t a,uint8_t c,const uint8_t* b,size_t n,uint32_t f){tx.push_back({a,c,{b,b+n},f});return writesOk;}
};
struct Screen {std::string message;void fillScreen(int){} void setTextColor(int){} void setTextSize(int){} void setCursor(int,int){} void setRotation(int){} void println(const char*s){message=s;}};
struct Card {Bus Ex_I2C{2,1,0},In_I2C{8,9,1};Screen Display;int updates=0;void begin(int){} void update(){updates++;}};
struct M5Mock{int config(){return 0;}}; struct SerialMock{void begin(int){} void println(const char*){}};
inline Card M5Cardputer;inline M5Mock M5;inline SerialMock Serial;inline void delay(int){}

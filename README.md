# ESP32 Board Reference Library

Model-specific, searchable offline hardware references for makers. Original diagrams, pin maps, source links, setup and recovery notes, known issues and machine-readable profiles. No firmware bundles, live deployment or private user inventory. Source checked does not mean hardware tested.

## Published guides

| Board | Status | Guide |
| --- | --- | --- |
| M5Stack StickS3 K150 | Source checked; not hardware tested | [Separate StickS3 reference](https://github.com/TeslaDeathStar/M5Stack-StickS3-K150-Board-Reference) |
| Seeed Studio XIAO ESP32-S3 Sense | Source checked; physical revision unconfirmed | [Guide](guides/xiao-esp32-s3-sense/README.md) · [HTML](guides/xiao-esp32-s3-sense/index.html) |

## Variant identification / candidate guides

| Family | Identify first | Primary reference |
| --- | --- | --- |
| LCDWiki 2.8-inch ESP32-S3 | ES3C28P capacitive or ES3N28P non-touch. Model-specific public guide not yet included. | [Official product source](https://www.lcdwiki.com/2.8inch_ESP32-S3_Display) |
| M5Stack Cardputer | Original, v1.1 or ADV; compare labels, case, audio and expansion interfaces before selecting a pin map. | [Identification notes](CARDPUTER-VARIANTS.md) |

Download this repo ZIP and open `index.html` locally. The printable XIAO guide is included; external guide/source links need internet. Vendor schematics/photos stay at their original source (save locally if offline access needed). No credentials, personal devices, host addresses, or proprietary vendor copies are included.

## Evidence policy

- Use exact manufacturer name + model/SKU + revision when known.
- Separate hardware-tested facts, source-verified facts, proposed plans and unknowns.
- Diagrams must distinguish physical orientation from logical numbering. No guessing, no generalizing across variants, no unpublished board pinouts.
- Treat GPIO voltage, pin mux, shared buses, boot straps and power rail direction as safety-critical.
- Document source URLs, document revision, date and limits. Link original vendor material rather than mirror it without license review.
- Before filing public issues, redact serial numbers, Wi-Fi/provider credentials, private paths, IPs, account information and personal photos.

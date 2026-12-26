/* unit_09D632D8: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D632D8_stage210.
 */
#include "unk_areas.h"
/* Fills a four-vertex colour quad inside the object and sends the GE
 * commands that draw it (roles read from the code, hypotheses). */
typedef unsigned int u32;

extern "C" {

extern u32 *D_089CC000;

void Unk089C9040::func_09D632D8_stage210() {
    this->unk3E4[1].unk6 = 0;
    this->unk3E4[0].unk6 = 0;
    this->unk3E4[3].unk6 = 0x88;
    this->unk3E4[2].unk6 = 0x88;
    this->unk3E4[0].unk0 = 0x80A0FFFF;
    this->unk3E4[1].unk0 = 0x80A0FFFF;
    this->unk3E4[2].unk0 = 0x0080FFDC;
    this->unk3E4[3].unk0 = 0x0080FFDC;
    D_089CC000[0] = 0x1280011C;
    D_089CC000++;
    *D_089CC000 = (((u32)this->unk3E4 & 0xFF000000) >> 8) | 0x10000000;
    D_089CC000++;
    *D_089CC000 = (((u32)this->unk3E4 << 8) >> 8) | 0x01000000;
    D_089CC000++;
    *D_089CC000 = 0x04040004;
    D_089CC000++;
}

}

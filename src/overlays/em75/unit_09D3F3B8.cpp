/* unit_09D3F3B8: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3F3B8_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern "C" {
extern void func_09AD76E8(Unk09AC46B0 *p, u16 n);
}

void Unk089BB69C::func_09D3F3B8_em75(s8 i) {
    if (this->unk1E8 == 0x4C) {
        switch (i) {
        case 0:
            if (this->unk2E4 < (s16)(0.5f * this->unk41E) && ((u8 *)((char *)this + 0x582))[i * 8] >= 4) {
                func_09AD76E8(this, 1);
            }
            break;
        case 1:
            if (((u8 *)((char *)this + 0x582))[i * 8] >= 2 && (((u8 *)((char *)this + 0x3B0))[i] & 1)) {
                func_09AD76E8(this, 2);
            }
            break;
        }
    } else if (this->unk1E8 == 0x58) {
        switch (i) {
        case 0:
            if (this->unk2E4 < (s16)(0.5f * this->unk41E) && ((u8 *)((char *)this + 0x582))[i * 8] >= 4) {
                func_09AD76E8(this, 1);
            }
            break;
        case 2:
            if (((u8 *)((char *)this + 0x582))[i * 8] >= 2 && (((u8 *)((char *)this + 0x3B0))[i] & 4)) {
                func_09AD76E8(this, 2);
            }
            break;
        }
    } else if (this->unk1E8 == 0x51) {
        switch (i) {
        case 3:
            if (((u8 *)((char *)this + 0x582))[i * 8] >= 2) {
                func_09AD76E8(this, 3);
            }
            break;
        }
    }
}

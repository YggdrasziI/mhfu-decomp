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
void func_09D3F3B8_em75(Unk089BB69C *p, s8 i);
}

void func_09D3F3B8_em75(Unk089BB69C *p, s8 i) {
    if (p->unk1E8 == 0x4C) {
        switch (i) {
        case 0:
            if (p->unk2E4 < (s16)(0.5f * p->unk41E) && ((u8 *)((char *)p + 0x582))[i * 8] >= 4) {
                func_09AD76E8(p, 1);
            }
            break;
        case 1:
            if (((u8 *)((char *)p + 0x582))[i * 8] >= 2 && (((u8 *)((char *)p + 0x3B0))[i] & 1)) {
                func_09AD76E8(p, 2);
            }
            break;
        }
    } else if (p->unk1E8 == 0x58) {
        switch (i) {
        case 0:
            if (p->unk2E4 < (s16)(0.5f * p->unk41E) && ((u8 *)((char *)p + 0x582))[i * 8] >= 4) {
                func_09AD76E8(p, 1);
            }
            break;
        case 2:
            if (((u8 *)((char *)p + 0x582))[i * 8] >= 2 && (((u8 *)((char *)p + 0x3B0))[i] & 4)) {
                func_09AD76E8(p, 2);
            }
            break;
        }
    } else if (p->unk1E8 == 0x51) {
        switch (i) {
        case 3:
            if (((u8 *)((char *)p + 0x582))[i * 8] >= 2) {
                func_09AD76E8(p, 3);
            }
            break;
        }
    }
}

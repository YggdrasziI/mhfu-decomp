/* unit_09D3D538: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3D538_em75.
 * Same code as func_09B16E90_game_task (src/overlays/game_task/unit_09B16E90.c) with other symbols and constants.
 */
#include "unk_objects.h"

/* func_09D3D538_em75 (em75.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D3D318_em75(Unk09AC46B0 *p);
extern s32 func_09D3D320_em75(Unk09AC46B0 *p);
extern s32 func_09D3D450_em75(Unk09AC46B0 *p);
extern void func_09AC8DE0(UnkObj_A *, char *);

s32 func_09D3D538_em75(Unk09AC46B0 *p) {
    char *q = p->unk790;
    s32 r = 0;

    if (*(u8 *)((char *)p + 0x7F4) != 0) {
        r = (u8)func_09D3D318_em75(p);
    }
    if (*(u8 *)(q + 0x65) != 0) {
        r = (u8)(r | func_09D3D320_em75(p));
    }
    if (*(u8 *)(q + 0x66) != 0) {
        r = (u8)(r | func_09D3D450_em75(p));
    }
    *(s16 *)(q + 0x68) += (s16)p->unk80.unk10[0].unk4;
    if (p->unk280 == 2) {
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x44) = p->unk1F4;
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0((UnkObj_A *)p, q + 0x40);
    }
    return r;
}

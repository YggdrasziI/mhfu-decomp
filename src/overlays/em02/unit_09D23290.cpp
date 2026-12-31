/* func_09D23290_em02 (em02.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Placeholder class; field names are their offsets. */
extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *D_09D29F7C_em02[];
void func_09AC5228(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_08865A64(Unk09AC46B0 *o, s32 a);
void func_09B658B8(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32);

void func_09D23290_em02(Unk089BE6B0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AC5228(o, 0x20, 0, 0);
        func_08865A64(o, 0x20000);
        o->unk414 = 10;
        break;
    case 1:
        if (o->unk1D6 < 8) {
            if (--o->unk414 <= 0) {
                { char *t = D_09D29F7C_em02[o->unk322 & 1]; t += o->unk1D6; func_09B658B8(D_09C18FD0_game_task, o, 0xE, (s8)*t, 0, 0); }
                o->unk1D6++;
                o->unk414 = 10;
            }
        }
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x20, 0, 0);
            o->unk414 = 10;
        }
        break;
    case 2:
        if (o->unk1D6 < 16) {
            if (--o->unk414 <= 0) {
                { char *t = D_09D29F7C_em02[o->unk322 & 1]; t += o->unk1D6; func_09B658B8(D_09C18FD0_game_task, o, 0xE, (s8)*t, 0, 0); }
                o->unk1D6++;
                o->unk414 = 10;
            }
        }
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x20, 0, 0);
            o->unk414 = 10;
        }
        break;
    case 3:
        if (o->unk1D6 < 24) {
            if (--o->unk414 <= 0) {
                { char *t = D_09D29F7C_em02[o->unk322 & 1]; t += o->unk1D6; func_09B658B8(D_09C18FD0_game_task, o, 0xE, (s8)*t, 0, 0); }
                o->unk1D6++;
                o->unk414 = 10;
            }
        }
        if ((u8)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            o->vfunc_88(2, 0xF, 4);
        }
        break;
    case 4:
        if (o->unk6DB) {
            o->vfunc_88(2, 0xF, 4);
        }
        break;
    }
}

}

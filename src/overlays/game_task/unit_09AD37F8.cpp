/* unit_09AD37F8: 0x09AD37F8-0x09AD3B10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD37F8_game_task.
 * Ent is a placeholder type; field names are their offsets.
 */
#include "unk_objects.h"

/* func_09AD37F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s16 h0;
    s16 h2;
    s32 w4;
    f32 f8;
    f32 fC;
    f32 f10[11];
} Ent;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern u8 func_09AD7708_game_task(UnkObj_A *p, unsigned short arg1);
void func_09AD37F8_game_task(Unk09AC46B0 *p, s16 v);
}

void func_09AD37F8_game_task(Unk09AC46B0 *p, s16 v) {
    Ent *e = (Ent *)D_09BB89B0_game_task[p->unk1E8].unk1A8[1];
    f32 r;
    s32 lvl;

    if (e != 0) {
        if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
            r = (f32)(p->unk494 * 100 / p->unk4A4);
        } else if (p->unk1E8 == 0x35) {
            if ((u8)func_09AD7708_game_task(p, 2) == 1) {
                return;
            }
            r = (f32)(p->unk2E4 * 100 / p->unk41E);
        } else {
            r = (f32)(p->unk2E4 * 100 / p->unk41E);
        }
        if (r == 100.0f) {
            lvl = 0;
        } else if (r >= 90.0f) {
            lvl = 1;
        } else if (r >= 80.0f) {
            lvl = 2;
        } else if (r >= 70.0f) {
            lvl = 3;
        } else if (r >= 60.0f) {
            lvl = 4;
        } else if (r >= 50.0f) {
            lvl = 5;
        } else if (r >= 40.0f) {
            lvl = 6;
        } else if (r >= 30.0f) {
            lvl = 7;
        } else if (r >= 20.0f) {
            lvl = 8;
        } else if (r >= 10.0f) {
            lvl = 9;
        } else {
            lvl = 10;
        }
        if (p->unk1E8 == 0x36 || p->unk1E8 == 0x3C) {
            if ((u8)func_09AD7708_game_task(p, 0) == 1) {
                v += v;
            }
        }
        if ((u32)(p->unk1E8 - 0x40) < 2) {
            if ((u8)func_09AD7708_game_task(p, 0) == 1) {
                v += v;
            }
        }
        p->unk56E = p->unk56E + (s32)((f32)v * e->f10[lvl]);
        if (p->unk56E >= p->unk570) {
            p->unk56E = p->unk570;
            if ((s32)((p->unk638 & 0x400) != 0) == 0) {
                p->unk638 |= 0x400;
            }
        }
    }
}

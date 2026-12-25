/* unit_09ACCFF8: 0x09ACCFF8-0x09ACD2B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACCFF8_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09ACCFF8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

typedef struct Tbl {
    s32 *base;
    s32 (*lv[4])[4];
} Tbl;

extern "C" {
extern Unk09A4F0C4 *D_09A4F0C4;
extern Tbl *D_09BC8258_game_task[];
extern s32 D_09BC7F60_game_task[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern s32 func_09AC9640_game_task(UnkObj_A *, u8);
extern u8 func_09AD2CF0_game_task(UnkObj_A *, s32);
void func_09ACCFF8_game_task(Unk09AC46B0 *p, s32 idx, s32 col, s32 kind);
}

void func_09ACCFF8_game_task(Unk09AC46B0 *p, s32 idx, s32 col, s32 kind) {
    Unk088CE05C *obj;
    Tbl *t;
    s32 *base;
    s32 *slot;

    obj = func_088DCEBC(D_09A4F0C4, (u8)idx);
    if (obj == 0) {
        return;
    }
    t = D_09BC8258_game_task[p->unk1E8];
    base = t->base;
    slot = &((s32 *)p->unk688)[(u8)idx];
    if (*slot >= D_09BC7F60_game_task[p->unk6DA]) {
        return;
    }
    if (func_09AC9640_game_task(p, 0x10) != 0) {
        return;
    }
    if (p->unk4B9 != 0) {
        return;
    }
    idx = (u8)func_09AD2CF0_game_task(p, idx);
    if (func_088D6A1C(obj, 0xF) == 1 && (u8)idx != 4) {
        return;
    }
    switch ((s8)kind) {
    case 0:
        *slot += base[(u8)col];
        {
            s32 (*r)[4] = t->lv[0];

            r += (u8)idx;
            *slot += (*r)[(u8)col];
        }
        break;
    case 1:
        if ((u8)idx != 0) {
            *slot += base[(u8)col];
            {
                s32 (*r)[4] = t->lv[1];

                r += (u8)idx;
                *slot += (*r)[(u8)col];
            }
        }
        break;
    case 2:
        if ((u8)idx > 1) {
            *slot += base[(u8)col];
            {
                s32 (*r)[4] = t->lv[2];

                r += (u8)idx;
                *slot += (*r)[(u8)col];
            }
        }
        break;
    case 3:
        if ((u8)idx > 2) {
            *slot += base[(u8)col];
            {
                s32 (*r)[4] = t->lv[3];

                r += (u8)idx;
                *slot += (*r)[(u8)col];
            }
        }
        break;
    case 4:
        *slot += base[(u8)col];
        {
            s32 (*r)[4] = t->lv[0];

            r += (u8)idx;
            *slot += (*r)[(u8)col];
        }
        break;
    }
}

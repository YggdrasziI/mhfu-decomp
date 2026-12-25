/* unit_09AC8350: 0x09AC8350-0x09AC84F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC8350_game_task.
 * Obj is a placeholder type; field names are their offsets.
 */

/* func_09AC8350_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

#include "unk_objects.h"
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD37F8_game_task(Unk09AC46B0 *o, s16 n);
void func_09ACC070_game_task(Unk09AC46B0 *o, s32 v);
void func_09ACC0F8_game_task(Unk09AC46B0 *o, s32 v);
void func_09ACC180_game_task(Unk09AC46B0 *o, s32 v);
void func_09ACC230_game_task(Unk09AC46B0 *o, s32 v);
void func_09ACC2B8_game_task(Unk09AC46B0 *o, s32 v);

void func_09AC8350_game_task(Unk09AC46B0 *o, s16 *gain, s16 *loss) {
    u32 i;
    s16 max;
    u8 best;
    s16 v;
    s32 k;
    u8 m;
    s32 off;
    char *p;

    max = 0;
    best = 0;
    for (i = 0, p = (char *)o; i < 8; i++, p += 2) {
        v = (s16)(s32)(*(s16 *)(p + 0x3B8) * o->unk384);
        if (*(s16 *)(p + 0x3B8) > 0 && v == 0) {
            v = 1;
        }
        if (v < 0) {
            *loss -= v;
        } else {
            *gain += v;
            if (max < *(s16 *)(p + 0x3B8)) {
                max = *(s16 *)(p + 0x3B8);
                best = i;
            }
        }
    }
    off = o->unk1E8 * 0x1D0;
    k = (&D_09BB89B0_game_task[0].unk14A)[off];
    if (k != -1) {
        m = (&D_09BB89B0_game_task[0].unk14B)[off];
        if ((m & ((u8 *)&o->unk3B0)[k = (s8)k]) == m) {
            o->unk3C8 = ((s16 *)&o->unk3B8)[k];
            if (o->unk3C8 < 0) {
                o->unk3C8 = 0;
            }
        } else {
            o->unk3C8 = 0;
        }
    }
    if ((s32)((o->unk638 & 0x20) != 0) == 0) {
        if (*gain > 0) {
            func_09AD37F8_game_task(o, *gain);
        }
    }
    o->unk286 = best;
    if (*(s8 *)&o->unk4C0 <= 0) {
        func_09ACC070_game_task(o, o->unk38E);
        func_09ACC0F8_game_task(o, o->unk38C);
        func_09ACC180_game_task(o, o->unk390);
        func_09ACC230_game_task(o, o->unk392);
        func_09ACC2B8_game_task(o, o->unk394);
    }
}

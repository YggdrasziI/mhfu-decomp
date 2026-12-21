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

typedef struct Obj {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0x286 - 0x1E9];
    s8 b286;
    char pad287[0x384 - 0x287];
    f32 f384;
    char pad388[0x38C - 0x388];
    s16 h38C;
    s16 h38E;
    s16 h390;
    s16 h392;
    s16 h394;
    char pad396[0x3B0 - 0x396];
    u8 b3B0[8];
    s16 h3B8[8];
    s16 h3C8;
    char pad3CA[0x4C0 - 0x3CA];
    s8 b4C0;
    char pad4C1[0x638 - 0x4C1];
    s32 w638;
} Obj;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AD37F8_game_task(Obj *o, s16 n);
void func_09ACC070_game_task(Obj *o, s32 v);
void func_09ACC0F8_game_task(Obj *o, s32 v);
void func_09ACC180_game_task(Obj *o, s32 v);
void func_09ACC230_game_task(Obj *o, s32 v);
void func_09ACC2B8_game_task(Obj *o, s32 v);

void func_09AC8350_game_task(Obj *o, s16 *gain, s16 *loss) {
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
        v = (s16)(s32)(*(s16 *)(p + 0x3B8) * o->f384);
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
    off = o->b1E8 * 0x1D0;
    k = (&D_09BB89B0_game_task[0].unk14A)[off];
    if (k != -1) {
        m = (&D_09BB89B0_game_task[0].unk14B)[off];
        if ((m & o->b3B0[k = (s8)k]) == m) {
            o->h3C8 = o->h3B8[k];
            if (o->h3C8 < 0) {
                o->h3C8 = 0;
            }
        } else {
            o->h3C8 = 0;
        }
    }
    if ((s32)((o->w638 & 0x20) != 0) == 0) {
        if (*gain > 0) {
            func_09AD37F8_game_task(o, *gain);
        }
    }
    o->b286 = best;
    if (o->b4C0 <= 0) {
        func_09ACC070_game_task(o, o->h38E);
        func_09ACC0F8_game_task(o, o->h38C);
        func_09ACC180_game_task(o, o->h390);
        func_09ACC230_game_task(o, o->h392);
        func_09ACC2B8_game_task(o, o->h394);
    }
}

/* unit_09CC5220: 0x09CC5220-0x09CC5858, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5220_game_sub.
 */
#include "unk_monsters.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09CC5220_game_sub (game_sub.ovl, ULES01213)
 *
 * Five-state update of an object (states 0-4 at 0x34), run only when its
 * byte at 0x3C is 1 and bit 2 of the game record word at 0x6AF14 is set:
 * waits for a live entity of kind 2, 0x24 or 0x47 (inside a box unless bit 2
 * of the byte at 0x419 is set), plays effects, then bounces the position Y
 * against a table of heights and raises it back. Names are hypotheses read
 * from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Pt { f32 y; f32 a; f32 b; } Pt;

typedef struct Obj {
    char pad00[0x18];
    u8 b18;             /* 0x18 */
    char pad19[0x34 - 0x19];
    u8 state;           /* 0x34 */
    u8 b35;             /* 0x35 */
    s16 timer;          /* 0x36 */
    f32 vel;            /* 0x38 */
    u8 idx;             /* 0x3C */
    char pad3D[0x40 - 0x3D];
    Vec pos;            /* 0x40 */
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0;
extern s8 D_089AA1C8[];
extern Vec D_09CF8E60_game_sub;
extern Vec D_09CF8E70_game_sub;
extern Pt D_09CF8E24_game_sub[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09B64DF8(Unk09C18FD0 *, Vec *, s32, s32, u16);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

void func_09CC5220_game_sub(Obj *o) {
    char *e;
    s16 i;
    u8 k;
    Vec v;

    switch (o->idx) {
    case 1:
    if ((s32)((D_089CC438->unk6AF14 & 2) != 0) == 1) {
    switch (o->state) {
    case 0:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (i == 20) {
            return;
        }
        if (!(D_089CC438->unk419 & 2)) {
            if (*(u8 *)(e + 0x280) != 0) {
                return;
            }
            if (!(*(f32 *)(e + 0x200) > 10900.0f)) return;
            if (!(*(f32 *)(e + 0x200) < 13000.0f)) return;
            if (!(*(f32 *)(e + 0x208) > 19700.0f)) return;
            if (!(*(f32 *)(e + 0x208) < 20200.0f)) return;
        }
        func_09ACB3E0((UnkObj_A *)e, 0x36, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, o->b18, &D_09CF8E60_game_sub, 10);
        func_09ACB3E0((UnkObj_A *)e, 0x37, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, o->b18, &D_09CF8E70_game_sub, 10);
        o->state++;
        o->vel = -100.0f;
        v.x = o->pos.x;
        v.y = *(f32 *)(e + 0x2CC);
        v.z = o->pos.z;
        func_09B64DF8(D_09C18FD0, &v, 5, *(u16 *)(e + 0x29A), 0);
        break;
    case 1:
        o->pos.y += o->vel;
        o->vel += -20.0f;
        if (o->pos.y <= D_09CF8E24_game_sub[o->idx].y - 1750.0f) {
            o->pos.y = D_09CF8E24_game_sub[o->idx].y - 1750.0f;
            o->vel *= -0.2f;
            o->state++;
            func_08812F18(D_089CBBE4, 5, &o->pos);
            o->timer = 0;
        }
        break;
    case 2:
        if (o->b35 < 3) {
            o->pos.y += o->vel;
            o->vel += -20.0f;
            if (o->pos.y <= D_09CF8E24_game_sub[o->idx].y - 1750.0f) {
                o->pos.y = D_09CF8E24_game_sub[o->idx].y - 1750.0f;
                o->vel *= -0.2f;
                o->b35++;
            }
        }
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    break;
                }
            }
        }
        if (++o->timer <= 180) {
            return;
        }
        if (i != 20 && *(u16 *)(e + 0x324) == 0x403) {
            return;
        }
        o->state++;
        o->timer = 0;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0, i);
            if (e != 0 && (u8)func_08865BAC((UnkObj_A *)e) != 0) {
                k = *(u8 *)(e + 0x1E8);
                if (k == 2 || k == 0x24 || k == 0x47) {
                    func_09ACB3E0((UnkObj_A *)e, 0x38, D_089AA1C8[k], 0x80, o->b18, &D_09CF8E60_game_sub, 10);
                    func_09ACB3E0((UnkObj_A *)e, 0x39, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, o->b18, &D_09CF8E70_game_sub, 10);
                    return;
                }
            }
        }
        break;
    case 3:
        o->pos.y += 29.166666f;
        if (o->pos.y > D_09CF8E24_game_sub[o->idx].y) {
            o->state++;
            o->pos.y = D_09CF8E24_game_sub[o->idx].y;
            o->timer = 0;
        }
        break;
    case 4:
        break;
    }
    }
    }
}

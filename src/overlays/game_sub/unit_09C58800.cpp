/* unit_09C58800: 0x09C58800-0x09C58AE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C58800_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at 0x09CE5548.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C58800_game_sub, overlay game_sub.ovl (ULES01213)
 * C++: the pointer to member is a local initialised from a constant to a
 * VIRTUAL member: {0, 0x24, 0} (this delta, vtable slot offset, vptr
 * offset), 12 bytes of the unit's .data at 0x09CE5548 (split by splat as
 * D_09CE5548_game_sub + D_09CE5550_game_sub). Offset 0x24 is the eighth
 * virtual function (8-byte vtable header). C is a placeholder class.
 * Speed setting. The quad copy is an inline asm helper (lv.q / sv.q).
 * The test on +0x276 is a one-case switch (beqzl + b to the epilogue).
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct V3 { f32 x, y, z; } V3;

typedef struct Elem {
    s32 unk0;
    s32 flags;
    char pad8[8];
    Vec pos;
    char pad20[0x10];
} Elem;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    Vec pos;
    char pad20[4];
    u8 mode;
    char pad25[0x1C];
    u8 count;
    char pad42[2];
    Elem *elems;
    s32 flags;
    PMF pmf;
} Obj;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s16 D_09CE54E0_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08865F68(UnkObj_A *arg0, s16 arg1);
extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

void func_09C58800_game_sub(Obj *o) {
    s32 i;
    char *owner;
    s32 j;
    char *r;
    f32 h;

    if (!(bool)(o->flags & 2) == false) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pmf = pm;
        }
        return;
    }
    o->flags |= 0x10;
    for (i = 0; i < o->count; i++) {
        o->elems[i].flags |= 4;
    }
    owner = o->owner;
    if ((s32)((*(s32 *)(owner + 4) & 4) != 0) == 1) return;
    if ((u8)func_08865BAC((UnkObj_A *)owner) == 0) return;
    switch (*(u8 *)(o->owner + 0x276)) {
    case 0:
        if (*(u8 *)(o->owner + 0x1E9) != 0 ||
            (s32)(*(u16 *)(o->owner + 0x1E6) == D_089CC438->unk28) != 1 ||
            (s32)(*(u8 *)(o->owner + 0x564) != 0) != 1) {
            switch (o->mode) {
            case 1:
                o->pos.x = *(f32 *)(func_08865F68((UnkObj_A *)o->owner, 10) + 0x30);
                o->pos.y = *(f32 *)(o->owner + 0x2CC);
                o->pos.z = *(f32 *)(func_08865F68((UnkObj_A *)o->owner, 10) + 0x38);
                break;
            case 2:
                for (j = 0; j < o->count; j++) {
                    r = func_08865F68((UnkObj_A *)o->owner, D_09CE54E0_game_sub[j]);
                    *(V3 *)&o->elems[j].pos = *(V3 *)(r + 0x30);
                    h = func_09C3DA00_game_sub(D_09D1A060_game_sub, &o->elems[j].pos);
                    if (!(o->elems[j].pos.y < h + 8.0f)) {
                        o->elems[j].pos.y = h + 5.0f;
                        o->elems[j].flags &= ~4;
                    }
                }
                return;
            default:
                func_08865F24((UnkObj_A *)o->owner, &o->pos, 2);
                o->pos.y = *(f32 *)(o->owner + 0x2CC);
                break;
            }
            vec_copy(&o->pos, &o->elems->pos);
            o->elems->flags &= ~4;
        }
    }
}
}

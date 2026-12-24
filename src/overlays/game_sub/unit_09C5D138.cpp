/* unit_09C5D138: 0x09C5D138-0x09C5D9E4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C5D138_game_sub.
 * Owns its jump table at 0x09CF99D0 (14 words) and a pointer to a
 * virtual member at 0x09CE6EA8.
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C5D138_game_sub, overlay game_sub.ovl (ULES01213)
 * Initialises the D_09CE6DF0_game_sub[mode] 0x60-byte entries at +0x60
 * by mode (jump table at 0x09CF99D0, 14 words), allocates a record per
 * entry, calls virtual slot 6 and stores a pointer to virtual member
 * {0, 0x20, 0} (&C::v6, the unit's .data at 0x09CE6EA8, 12 bytes) at
 * +0x4C. C, v0..v6 and the field names are placeholders.
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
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
};
typedef void (C::*PMF)();

struct Ent {
    char *obj;          /* 0x00 */
    char pad04[0xC];
    Vec pos;            /* 0x10 */
    f32 f20;
    f32 f24;
    f32 f28;
    char pad2C[4];
    f32 f30;
    f32 f34;
    f32 f38;
    char pad3C[4];
    s16 h40;
    s16 h42;
    s16 h44;
    s16 h46;
    s16 h48;
    char pad4A[2];
    f32 f4C;
    u8 b50;
    char pad51[2];
    u8 b53;
    u8 b54;
    char pad55[0xB];
};

struct Obj {
    char pad00[0xC];
    char *owner;        /* 0x0C */
    Vec pos;            /* 0x10 */
    char pad20[4];
    u8 mode;            /* 0x24 */
    char pad25[4];
    u8 b29;
    u8 b2A;
    char pad2B[0xD];
    s16 h38;
    char pad3A[2];
    f32 f3C;
    char pad40[8];
    s32 flags;          /* 0x48 */
    PMF pm;             /* 0x4C */
    char pad58[8];
    Ent ent[1];         /* 0x60 */
};

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CE6DF0_game_sub[];
u16 func_088900C4(Unk08A631A0 *, s32);
char *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(char *p, Obj *v);
void func_09C5F120_game_sub(Obj *o, Vec *pos, Vec *v, s32 k);

void func_09C5D138_game_sub(Obj *o) {
    char *owner;
    Ent *e;
    s16 n;
    s16 i;
    f32 f;
    Vec v;

    owner = o->owner;
    o->b29 = 0;
    o->b2A = 0;
    o->h38 = 0;
    n = D_09CE6DF0_game_sub[o->mode];
    e = o->ent;
    switch (o->mode) {
    case 4:
        v.x = 0.0f;
        v.y = -25.0f;
        v.z = 100.0f;
        func_09C5F120_game_sub(o, &o->pos, &v, 0x22);
        break;
    case 9:
        v.x = 0.0f;
        v.y = 0.0f;
        v.z = 80.0f;
        func_09C5F120_game_sub(o, &o->pos, &v, 0x22);
        break;
    }
    i = 0;
    if (n > 0) do {
        e->h42 = 0;
        e->h40 = i;
        e->f20 = 1.0f;
        e->f24 = 1.0f;
        e->f28 = 1.0f;
        e->f4C = o->f3C;
        switch (o->mode) {
        case 0:
        case 10:
        case 11:
        case 12:
        case 13:
            f = (f32)(u32)*(u16 *)(owner + 0x274) / 100.0f;
            if (i == 0) {
                e->h40 = 0;
                e->h44 = func_088900C4(D_08A631A0, 1);
                e->h46 = func_088900C4(D_08A631A0, 1);
                e->h48 = func_088900C4(D_08A631A0, 1);
                e->f4C = 6.0f * f;
                e->b50 = 0;
                e->b54 = 0;
            } else {
                e->h40 = 1;
                e->h48 = func_088900C4(D_08A631A0, 1);
                e->f4C = 2.0f * f;
                e->b50 = 1;
            }
            break;
        case 1:
            e->h48 = func_088900C4(D_08A631A0, 1);
            e->b50 = 1;
            vec_copy(&o->pos, &e->pos);
            break;
        case 2:
            e->h42 = -2 - i * 2;
            e->h48 = func_088900C4(D_08A631A0, 1);
            e->b50 = 1;
            e->pos.x = o->pos.x + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->pos.y = o->pos.y + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->pos.z = o->pos.z + 0.010000000707805157f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            vec_copy(&o->pos, &e->pos);
            e->f4C *= 1.2f - 0.2f * (f32)i;
            e->b53 = (func_088900C4(D_08A631A0, 1) & 0x1F) + 0x4B;
            break;
        case 3:
            if (i == 4) {
                e->h40 = 3;
                e->h42 = -5;
            }
            e->h48 = func_088900C4(D_08A631A0, 1);
            if (e->h40 == 2) {
                e->b50 = 0;
            } else {
                e->b50 = 1;
            }
            break;
        case 4:
            switch (i) {
            case 0:
                e->h44 = 0;
                e->h46 = *(s32 *)(owner + 0x1F4);
                break;
            case 1:
                e->h44 = 0;
                e->h46 = *(s32 *)(owner + 0x1F4);
                e->f4C *= 0.75f;
                break;
            case 2:
                e->h48 = func_088900C4(D_08A631A0, 1);
                break;
            case 4:
                e->h42 = -1;
                e->h48 = func_088900C4(D_08A631A0, 1);
                break;
            case 5:
                e->h42 = -4;
                e->h46 = *(s32 *)(owner + 0x1F4) + 0x8000;
                e->f4C *= 0.5f;
                break;
            }
            e->b50 = 1;
            vec_copy(&o->pos, &e->pos);
            e->f4C *= 2.0f;
            break;
        case 5:
            if (i == 1) {
                e->h40 = 0;
                e->h42 = -2;
            } else if (i == 2) {
                e->h40 = 1;
            }
            e->h48 = func_088900C4(D_08A631A0, 1);
            e->b50 = 1;
            vec_copy(&o->pos, &e->pos);
            break;
        case 6:
            e->h42 = -i * 3;
            e->h48 = func_088900C4(D_08A631A0, 1);
            e->b50 = 1;
            vec_copy(&o->pos, &e->pos);
            break;
        case 7:
            e->h42 = -4;
            vec_copy(&o->pos, &e->pos);
            switch (e->h40) {
            case 0:
                e->h48 = func_088900C4(D_08A631A0, 1);
                break;
            case 2:
                e->h46 = func_088900C4(D_08A631A0, 1);
                e->pos.y += 5.0f;
                break;
            case 3:
                e->h46 = func_088900C4(D_08A631A0, 1);
                break;
            }
            e->b50 = 1;
            break;
        case 8:
            switch (e->h40) {
            case 0:
                e->h44 = func_088900C4(D_08A631A0, 1);
                e->h46 = func_088900C4(D_08A631A0, 1);
                e->h48 = func_088900C4(D_08A631A0, 1);
                e->f4C *= 0.5f;
                e->b50 = 0;
                break;
            default:
                e->h48 = func_088900C4(D_08A631A0, 1);
                e->f4C *= 3.0f;
                e->b50 = 1;
                break;
            }
            break;
        case 9:
            e->f24 *= 0.33f;
            e->f30 = 0.0f;
            e->f34 = 0.0f;
            e->f38 = 0.0f;
            vec_copy(&o->pos, &e->pos);
            e->pos.x += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->pos.y += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->pos.z += 30.0f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF) - 0.5f);
            e->b50 = 1;
            break;
        }
        e->obj = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 4, 0);
        if (e->obj != 0) {
            e->obj[0x20] = i;
            func_09C56DF8_game_sub(e->obj, o);
        }
        i++;
        e++;
    } while (i < n);
    o->flags |= 0x10;
    ((C *)o)->v6();
    {
        PMF pm = &C::v6;
        if (pm) {
            o->pm = pm;
        }
    }
}
}

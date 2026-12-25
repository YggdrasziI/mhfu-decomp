/* unit_09C67DE8: 0x09C67DE8-0x09C68274, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C67DE8_game_sub.
 * Owns two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE9620_game_sub and D_09CE9630_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

struct Child {
    char pad00[4];
    u32 flags;          /* 0x04 */
    char pad08[8];
    Vec pos;            /* 0x10 */
};

struct Ent {
    Child *child;       /* 0x00 */
    char pad04[0xC];
    Vec pos;            /* 0x10 */
    Vec off;            /* 0x20 */
    char pad30[8];
    f32 f38;            /* 0x38 */
    char pad3C[2];
    u16 h3E;            /* 0x3E */
    s16 h40;            /* 0x40 */
    s16 h42;            /* 0x42 */
    u16 h44;            /* 0x44 */
    char pad46[0xA];
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s16 D_09CE95B0_game_sub[];
extern u16 D_09CE95C8_game_sub[];
extern s16 D_09CE95E0_game_sub[];
extern s16 D_09CE95F8_game_sub[];
extern char *D_09CE9580_game_sub[];
void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
void func_08852618(Unk089CC438 *arg0, char *k, f32 *out, f32 t);

void func_09C67DE8_game_sub(Unk09D19760_19030_0 *obj) {
    s16 step;
    u16 lim;
    Ent *e;
    s16 i;
    s16 k;
    s16 n;
    u16 dur;
    Vec tmp;

    if ((s32)((obj->unk48 & 8) != 0) == 1) {
        obj->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                obj->unk4C = pm;
            }
        }
        return;
    }
    n = D_09CE95B0_game_sub[obj->unk24];
    lim = D_09CE95C8_game_sub[obj->unk24];
    k = D_09CE95F8_game_sub[obj->unk24];
    step = D_09CE95E0_game_sub[obj->unk24];
    e = (Ent *)((char *)obj + 0x60);
    switch (obj->unk24) {
    default:
        dur = lim;
        break;
    case 1:
    case 5:
    case 8:
    case 9:
    case 10:
        dur = 20;
        break;
    case 6:
        dur = 10;
        break;
    }
    if (++obj->unk38 > lim) {
        obj->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                obj->unk4C = pm;
            }
        }
        return;
    }
    obj->unk48 |= 0x10;
    i = 0;
    if (n > 0) do {
        if (e->child != 0) {
            e->child->flags |= 4;
        }
        switch (obj->unk24) {
        case 1:
        case 5:
        case 6:
        case 8:
        case 9:
        case 10:
            k = D_09CE95F8_game_sub[obj->unk24];
            break;
        }
        if (++e->h42 <= 0) {
            k += step;
            e++;
            goto next;
        }
        if (e->h42 == 1) {
            if (obj->unk24 == 6) {
                if ((u8)(((obj->unk48 & 2) != 0) ^ 1) == 1) {
                    func_08865F24((UnkObj_A *)((char *)obj->unkC), &tmp, 2);
                    e->off.x = tmp.x;
                    e->off.z = tmp.z;
                } else {
                    k += step;
                    e++;
                    goto next;
                }
            }
        } else if (e->h42 > dur) {
            k += step;
            e++;
            goto next;
        }
        { char *kk = D_09CE9580_game_sub[k]; k++; func_08852114(D_089CC438, (f32)e->h42, kk, &e->pos); }
        if (e->h44 == 0) {
            char *kk = D_09CE9580_game_sub[k]; k++; func_08852618(D_089CC438, kk, &e->f38, (f32)e->h42);
        }
        e->h3E += e->h40;
        switch (obj->unk24) {
        case 0:
            if (e->h42 > 4) {
                e->off.y -= 10.0f / (f32)(dur - 4);
            }
            break;
        }
        if (e->child != 0) {
            vec_add(&e->off, (Vec *)obj->unk10, &e->child->pos);
            e->child->flags &= ~4;
        }
        e++;
    next:;
    } while (++i < n);
}
}

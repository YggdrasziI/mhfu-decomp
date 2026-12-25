/* unit_09C68728: 0x09C68728-0x09C688BC, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68728_game_sub.
 */
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09D19760_19030_0 *func_09C2E100_game_sub(Unk09D19760 *);
extern char *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
extern void func_09C56ED8_game_sub(Unk09D19760_19030_0 *);
extern u8 func_09AC5770(char *);

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09C68728_game_sub(char *ent, s16 a, Vec *pos, s16 ang, u8 b, s16 c, u8 d) {
    Unk09D19760_19030_0 *o;
    char *e;
    Unk09D19760 *g;

    if (ent != 0) {
        o = func_09C2E100_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            e = func_0886DD3C(D_08A62C7C, (UnkObj_A *)ent);
            if (e != 0) {
                *(s8 *)((char *)o + 0x67) = *(s8 *)(e + 4);
            }
            func_09C56ED8_game_sub((Unk09D19760_19030_0 *)o);
            o->unk48 |= 4;
            o->unkC = (UnkObj_A *)ent;
            *(s16 *)((char *)o + 0x64) = a;
            *(u8 *)((char *)o + 0x68) = b;
            *(s16 *)((char *)o + 0x60) = c;
            *(s16 *)((char *)o + 0x62) = (u8)func_09AC5770(ent);
            *(u8 *)((char *)o + 0x69) = d;
            vec_set((Vec *)o->unk10, pos->x, pos->y, pos->z, 0.0f);
            o->unk3A = ang + 0x4000;
            g = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (g->unk19030.unk0 != 0) {
                o->unk4 = (Unk09D19760_19030_0 *)g->unk19030.unk0;
                g->unk19030.unk0->unk8 = (Unk09D19760_19030_0 *)o;
            }
            g->unk19030.unk0 = (Unk09D19760_19030_0 *)o;
            g->unk19030.unk4++;
        }
    }
}

/* unit_09D27E88: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27E88_em21.
 * Same code as func_09AF1220_game_task (src/overlays/game_task/unit_09AF1220.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D27E88_em21 (em21.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

typedef struct Val {
    u16 v;
    u16 pad;
} Val;

extern "C" {
extern u16 D_09D2B888_em21[];
void func_09D27E88_em21(Unk089BB990 *self, s32 i);
}

#define VAL(b, i) (((Val *)((b) + 0x5E))[i].v)
#define CNT(b, i) (((s8 *)((b) + 0x76))[i])
#define ST(b, i) (((u8 (*)[2])((b) + 0x57))[i][0])

void func_09D27E88_em21(Unk089BB990 *self, s32 i) {
    Unk089BB990_790 *b = &self->unk790;
    u8 *st = &ST((char *)b, i);

    switch (*st) {
    case 0: {
        u8 m = (s8)b->unkF;
        if (m == 2 || m == 3) {
            if (VAL((char *)b, i) != D_09D2B888_em21[i]) {
                *st = 2;
                CNT((char *)b, i) = 20;
            }
        } else if (m == 1) {
            if (VAL((char *)b, i) != 0) {
                *st = 1;
                CNT((char *)b, i) = 20;
            }
        }
        break;
    }
    case 1: {
        s8 *c = &CNT((char *)b, i);
        if (--*c <= 0) {
            VAL((char *)b, i) = 0;
            *st = 0;
        } else {
            Val *pv = &((Val *)&b->unk5E[0][0])[i];
            u16 v = pv->v;
            pv->v = v + (u16)((0x10000 - v) / *c);
        }
        break;
    }
    case 2: {
        s8 *c = &CNT((char *)b, i);
        if (--*c <= 0) {
            VAL((char *)b, i) = D_09D2B888_em21[i];
            *st = 0;
        } else {
            Val *pv = &((Val *)&b->unk5E[0][0])[i];
            u16 d = D_09D2B888_em21[i];
            u16 v = pv->v;
            pv->v = v - (u16)((u16)(0x10000 - (d - v)) / *c);
        }
        break;
    }
    }
}

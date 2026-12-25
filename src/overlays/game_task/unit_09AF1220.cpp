/* unit_09AF1220: 0x09AF1220-0x09AF13B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1220_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF1220_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;

typedef struct Val {
    u16 v;
    u16 pad;
} Val;

extern "C" {
extern u16 D_09BD6048_game_task[];
void func_09AF1220_game_task(Unk089BC26C *self, s32 i);
}

#define VAL(b, i) (((Val *)((b) + 0x5E))[i].v)
#define CNT(b, i) (((s8 *)((b) + 0x76))[i])
#define ST(b, i) (((u8 (*)[2])((b) + 0x57))[i][0])

void func_09AF1220_game_task(Unk089BC26C *self, s32 i) {
    Unk089BC26C_790 *b = &self->unk790;
    u8 *st = &ST((char *)b, i);

    switch (*st) {
    case 0: {
        u8 m = (s8)b->unkF;
        if (m == 2 || m == 3) {
            if (VAL((char *)b, i) != D_09BD6048_game_task[i]) {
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
            VAL((char *)b, i) = D_09BD6048_game_task[i];
            *st = 0;
        } else {
            Val *pv = &((Val *)&b->unk5E[0][0])[i];
            u16 d = D_09BD6048_game_task[i];
            u16 v = pv->v;
            pv->v = v - (u16)((u16)(0x10000 - (d - v)) / *c);
        }
        break;
    }
    }
}

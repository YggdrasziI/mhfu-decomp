/* unit_09B677B8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B677B8_game_task.
 */
#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern F2 D_09BFB700_game_task;
extern f32 D_09BFB708_game_task;
extern F2 D_09BFB710_game_task;
extern f32 D_09BFB718_game_task;
extern F2 D_09BFB720_game_task;
extern f32 D_09BFB728_game_task;
extern F2 D_09BFB730_game_task;
extern f32 D_09BFB738_game_task;
extern F2 D_09BFB740_game_task;
extern f32 D_09BFB748_game_task;
extern F2 D_09BFB750_game_task;
extern f32 D_09BFB758_game_task;
extern F2 D_09BFB760_game_task;
extern f32 D_09BFB768_game_task;
extern F2 D_09BFB770_game_task;
extern f32 D_09BFB778_game_task;
extern F2 D_09BFB780_game_task;
extern f32 D_09BFB788_game_task;
extern F2 D_09BFB790_game_task;
extern f32 D_09BFB798_game_task;
extern s32 __ptmf_test(f32 *);

#define SET_PMF(name, d0, d8)                        \
    static inline void name(char *o) {               \
        F3 pmf;                                      \
                                                     \
        pmf.a = d0.a;                                \
        pmf.b = d0.b;                                \
        pmf.c = d8;                                  \
        if (__ptmf_test((f32 *)&pmf) != 0) {         \
            *(PMF *)(o + 0x78) = *(PMF *)&pmf;       \
        }                                            \
    }

SET_PMF(set_pmf_700, D_09BFB700_game_task, D_09BFB708_game_task)
SET_PMF(set_pmf_710, D_09BFB710_game_task, D_09BFB718_game_task)
SET_PMF(set_pmf_720, D_09BFB720_game_task, D_09BFB728_game_task)
SET_PMF(set_pmf_730, D_09BFB730_game_task, D_09BFB738_game_task)
SET_PMF(set_pmf_740, D_09BFB740_game_task, D_09BFB748_game_task)
SET_PMF(set_pmf_750, D_09BFB750_game_task, D_09BFB758_game_task)
SET_PMF(set_pmf_760, D_09BFB760_game_task, D_09BFB768_game_task)
SET_PMF(set_pmf_770, D_09BFB770_game_task, D_09BFB778_game_task)
SET_PMF(set_pmf_780, D_09BFB780_game_task, D_09BFB788_game_task)
SET_PMF(set_pmf_790, D_09BFB790_game_task, D_09BFB798_game_task)

void Unk09C18FD0_502C::func_09B677B8_game_task(u8 kind, u8 b, u8 c, u8 d) {
    if (kind != 0xFF) {
        switch (kind) {
        case 0:
            set_pmf_700((char *)this);
            break;
        case 1:
            set_pmf_710((char *)this);
            break;
        case 2:
            set_pmf_720((char *)this);
            break;
        case 3:
            set_pmf_730((char *)this);
            break;
        case 4:
            set_pmf_740((char *)this);
            break;
        case 5:
            set_pmf_750((char *)this);
            break;
        case 9:
            set_pmf_760((char *)this);
            break;
        case 6:
            set_pmf_770((char *)this);
            break;
        case 7:
            set_pmf_780((char *)this);
            break;
        case 8:
            set_pmf_790((char *)this);
            break;
        }
        this->unk88 = kind;
    }
    if (b != 0xFF) {
        this->unk89 = b;
    }
    if (c != 0xFF) {
        this->unk8A = c;
    }
    if (d != 0xFF) {
        this->unk8B = d;
    }
}

}

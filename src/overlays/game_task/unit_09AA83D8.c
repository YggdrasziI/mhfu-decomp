/* unit_09AA83D8: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA83D8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern s32 func_08865C88(UnkObj_A *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09BAACB0_game_task(Unk09A652A0 *, s32);
extern void func_09BA6530_game_task(Unk09A652A0 *, s32);
extern void func_09BB0778_game_task(Unk09A652A0 *, s32);
extern void func_09BADF78_game_task(char *);
extern void func_09BB6A20_game_task(Unk09A652A0 *);
extern void func_09BA4050_game_task(Unk09A652A0 *);
extern s32 func_09AA5EB0_game_task(UnkObj_A *);
extern void func_09A8B478_game_task(char *);

#define W(p, o) (*(s32 *)((p) + (o)))
#define UW(p, o) (*(u32 *)((p) + (o)))
#define H(p, o) (*(s16 *)((p) + (o)))
#define B(p, o) (*(u8 *)((p) + (o)))
#define TST(p, o, m) ((s32)((UW(p, o) & (m)) != 0))

void func_09AA83D8_game_task(Unk09A652A0 *p, s32 arg1) {
    u32 flags = UW((char *)p, 0x480);
    s32 done;

    if (!(flags & 0x200)) {
        return;
    }
    if (TST((char *)p, 0x410, 8) == 0) {
        switch (p->unk1120) {
        case 3:
            done = 0;
            break;
        case 2:
            if (func_08865C88((UnkObj_A *)p, 0x2001600) != 0) {
                return;
            }
            break;
        default:
            if ((flags & 0x3000) == 0x3000) {
                break;
            }
            return;
        }
    } else {
        done = 0;
    }
    if (arg1 == 0) {
        vec_copy((Vec *)((char *)p + 0x200), (Vec *)((char *)p + 0x650));
        H((char *)p, 0x320) = p->unk1F4;
        p->unk670 = 0;
        W((char *)p, 0x660) = 0;
        W((char *)p, 0x664) = 0;
        W((char *)p, 0x668) = 0;
    }
    done = 0;
    if (arg1 == 0) {
        switch (p->unk1E8) {
        case 0:
            func_09A67778_game_task((UnkObj_A *)p, 2, 3, 0);
            break;
        case 3:
        case 4:
        case 9:
            func_09A67778_game_task((UnkObj_A *)p, 2, 0x17, 0);
            break;
        case 6:
            if (TST((char *)p, 0x410, 0x10) == 0) {
                func_09BAACB0_game_task(p, 0);
            }
            break;
        case 2:
            func_09BA6530_game_task(p, 1);
            break;
        case 8:
            func_09BB0778_game_task(p, 1);
            break;
        case 7:
            func_09BADF78_game_task((char *)p);
            break;
        case 10:
            if (p->unk1120 == 3 || (UW((char *)p, 0x480) & 0x3000) == 0x3000) {
                func_09BB6A20_game_task(p);
            }
            break;
        case 1:
        case 5:
            if (p->unk1120 == 3 || (UW((char *)p, 0x480) & 0x3000) == 0x3000) {
                func_09BA4050_game_task(p);
            }
            break;
        }
    } else {
        switch (p->unk1E8) {
        case 0:
        case 3:
        case 4:
        case 9:
            func_09A67778_game_task((UnkObj_A *)p, 2, 3, 0);
            break;
        case 2:
            func_09BA6530_game_task(p, 0);
            break;
        case 8:
            func_09BB0778_game_task(p, 0);
            break;
        case 6:
            if (TST((char *)p, 0x410, 0x10) == 0) {
                func_09BAACB0_game_task(p, 0);
            } else {
                func_09BAACB0_game_task(p, 1);
            }
            break;
        default:
            done = 1;
            break;
        }
    }
    if ((u8)done == 0 && func_09AA5EB0_game_task((UnkObj_A *)p)) {
        func_09A8B478_game_task((char *)p);
    }
}

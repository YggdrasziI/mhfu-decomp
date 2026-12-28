/* unit_0887370C: 0x0887370C-0x08873838 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 pad0[0x50];
    s32 unk50;
    u8 pad54[0x56C - 0x54];
    u32 flags[1];
} Obj;

extern Unk089CC438 *D_089CC438;

static inline u8 func_test(Obj *o, s32 bit) {
    return (o->flags[bit / 32] & (1 << (bit % 32))) != 0;
}

typedef struct Group {
    s32 unk0;
    s32 unk4;
    s32 unk8; /* 0 at the end of the list */
    s32 unkC; /* offset of the entries (Unk08A62C7C_768_0) */
} Group;

void func_0887370C(Obj *arg0, char **arg1, u16 *arg2) {
    Unk08A62C7C_768_0 *q;
    Group *p;

    while (1) {
        p = (Group *)*arg1;
        if (p == 0) {
            return;
        }
        if (D_089CC438->unk6AF12 == 0) {
            p = (Group *)*arg1;
        } else {
            p = (Group *)(*arg1 + arg0->unk50);
        }
        while (1) {
            if (p->unk8 == 0) {
                break;
            }
            if (p->unkC != 0) {
                q = (Unk08A62C7C_768_0 *)((char *)p->unkC + arg0->unk50);
                while (1) {
                    if (q->unk0 == -1) {
                        break;
                    }
                    if (!func_test(arg0, q->unk2C)) {
                        arg2[q->unk0] += q->unk4;
                        arg0->flags[q->unk2C / 32] |= 1 << (q->unk2C % 32);
                    }
                    q++;
                }
            }
            p++;
        }
        arg1++;
    }
}

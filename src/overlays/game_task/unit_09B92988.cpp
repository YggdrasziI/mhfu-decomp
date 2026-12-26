/* unit_09B92988: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92988_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_draw.h"
#pragma exceptions off
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Node {
    s32 x0;
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    char pos[0x10]; /* 0x20 */
} Node;

typedef struct PartA {  /* 0x60 bytes, array at +0xF0 */
    char pad0[0x44];
    Node *node;     /* 0x44 */
    char pad48[0x12];
    u8 b5A;         /* 0x5A */
    char pad5B[5];
} PartA;

typedef struct PartB {  /* 0xA0 bytes, array at +0xE0 */
    char pad0[0x30];
    Node *node;     /* 0x30 */
    char pad34[0x6C];
} PartB;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s16 D_09C0A8A8_game_task[];
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern void func_09B671B0_game_task(Unk09C18FD0_502C *, s32);

void Unk089BD83C::func_09B92988_game_task(s32 arg1) {
    s32 n = D_09C0A8A8_game_task[this->unkD];
    PartB *b;
    s32 i;
    PartA *a;
    s32 j;

    switch (this->unkD) {
    default:
        a = (PartA *)((char *)this + 0xF0);
        for (i = 0; i < n; i++, a++) {
            if (a->node != 0 && (s32)((a->node->flags & 4) != 0) == 0) {
                if (a->b5A == 0) {
                    func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)a->node, a->node->pos, 0);
                } else {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)a->node, a->node->pos, 0);
                }
                if ((u8)arg1 == 0) {
                    a->node->flags |= 4;
                }
            }
        }
        break;
    case 0xF:
    case 0x10:
        b = (PartB *)((char *)this + 0xE0);
        for (j = 0; j < n; j++, b++) {
            if (b->node != 0 && (s32)((b->node->flags & 4) != 0) == 0) {
                func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)b->node, b->node->pos, 0);
                if ((u8)arg1 == 0) {
                    b->node->flags |= 4;
                }
            }
        }
        break;
    }
    func_09B671B0_game_task(this, arg1);
}

}

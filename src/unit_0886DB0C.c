/* unit_0886DB0C: 0x0886DB0C-0x0886DC68 (ULES01213)
 *
 * Bounds (hypothesis): 1 function before code still in assembly.
 *
 * Optimized for speed: divisions by a constant are multiplications.
 */
#include "unk_result.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62CB4 *D_08A62CB4;

extern s32 func_08851144(Unk089CC438 *arg0);
extern void func_0886A4CC(Unk08A62C7C *, s32, Unk08A62C7C_768_0 *);
extern s32 func_0886D524(Unk08A62C7C *);
extern void func_0886D5E4(Unk08A62C7C *arg0, Unk08A62C7C_768_0 *arg1, s32 *arg2);
extern u8 func_0886D644(Unk08A62C7C *arg0, s16 arg1);
extern s32 func_08874124(Unk08A62CB4 *, s32);

void func_0886DB0C(Unk08A62C7C *arg0, Unk08A62C7C_71C *arg1, s32 *arg2) {
    while (1) {
        Unk08A62C7C_768_0 *p;
        s32 i;

        if (arg1->unk8 == 0) {
            break;
        }
        if (arg1->unkC != 0) {
            i = 0;
            p = (Unk08A62C7C_768_0 *)(arg1->unkC + arg0->unk50);
            while (1) {
                if (p->unk0 == -1) {
                    break;
                }
                func_0886D5E4(arg0, p, arg2);
                func_0886A4CC(arg0, i, p);
                i++;
                if ((u8) func_0886D644(arg0, p->unk0) == 1) {
                    if (func_08851144(D_089CC438) != 0 || func_08874124(D_08A62CB4, D_089CC438->unk6AF12) != 1) {
                        p->unk30 = 100;
                    } else {
                        p->unk30 = arg0->unk4C->unk38 * (u16) func_0886D524(arg0) / 100;
                    }
                } else {
                    p->unk30 = 100;
                }
                p++;
            }
        }
        arg1++;
    }
}
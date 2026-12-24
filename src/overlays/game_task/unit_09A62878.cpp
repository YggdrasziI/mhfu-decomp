/* unit_09A62878: 0x09A62878-0x09A62C10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62878_game_task.
 *
 * func_088901E0 is declared with one argument although its definition takes
 * two: the original sets no $a1 before this call (it holds a leftover of an
 * earlier call or of the switch), and every two-argument form adds code.
 */
#include "unk_files.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"

/* func_09A62878_game_task: step machine on the word at +0x44, each step
 * falls through to the next; returns 1 when all steps are done.
 * C++ for the virtual call through D_089CC434.
 */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V38_0 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38_0;

extern "C" {

extern V38_0 *D_089CC434;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern s32 func_088DDF10(Unk09A4F0D0 *, s32);
extern s32 func_088DBEE0(Unk09A4F0C4 *);
extern void func_088DBE28(Unk09A4F0C4 *);
extern s32 func_08873488(Unk08A62C7C *);
extern void func_088DC1C8(Unk09A4F0C4 *);
extern s32 func_088DC16C(Unk09A4F0C4 *);
extern void func_088DB990(Unk09A4F0C4 *);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DC774(Unk09A4F0C4 *);
extern s32 func_088DCA10(Unk09A4F0C4 *, s32);
extern u8 func_09A62F50_game_task(char *);
extern s32 func_0883F0CC(Unk089CBBEC *);
extern u16 func_08871444(Unk08A62C7C *);
extern void func_08890144(Unk08A631A0 *, s32, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
extern void func_08870D40(Unk08A62C7C *);
extern s32 func_0887142C(Unk08A62C7C *);
extern void func_08871DCC(Unk08A62C7C *);
extern u8 func_08881970(Unk08A62D8C *);

s32 func_09A62878_game_task(char *p)
{
    s32 i;
    u16 k;

    switch (*(s32 *)(p + 0x44)) {
    case 0:
        func_088DDBD8(D_09A4F0D0, 7, 0x51, 0);
        (*(s32 *)(p + 0x44))++;
    case 1:
        if (func_088DDF10(D_09A4F0D0, 7) != 0) {
            goto fail;
        }
        *(s32 *)&D_09A4F0C4->unk40 = (D_09A4F0D0->unk0[7].unk0 & 2) ? D_09A4F0D0->unk0[7].unk4 : 0;
        (*(s32 *)(p + 0x44))++;
    case 2:
        if ((u8)func_088DBEE0(D_09A4F0C4) == 0) {
            goto fail;
        }
        func_088DBE28(D_09A4F0C4);
        if (func_08873488(D_08A62C7C) != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
                func_088DC1C8(D_09A4F0C4);
            }
        }
        (*(s32 *)(p + 0x44))++;
    case 3:
        if (D_089CC434->vfunc_38() != 0) {
            goto fail;
        }
        (*(s32 *)(p + 0x44))++;
    case 4:
        if ((u8)func_088DC16C(D_09A4F0C4) == 0) {
            goto fail;
        }
        func_088DB990(D_09A4F0C4);
        D_08A62C7C->unk70C = 0;
        for (i = 0; i < 4; i++) {
            if (func_088DCEBC(D_09A4F0C4, i) != 0) {
                (D_08A62C7C->unk70C)++;
            }
        }
        if (func_08873488(D_08A62C7C) != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0) {
                func_088DC774(D_09A4F0C4);
            }
        }
        (*(s32 *)(p + 0x44))++;
    case 5:
        if (func_08873488(D_08A62C7C) != 0) {
            if ((u8)func_088DCA10(D_09A4F0C4, 1) == 0) {
                goto fail;
            }
        }
        (*(s32 *)(p + 0x44))++;
    case 6:
        if ((u8)func_09A62F50_game_task(p) == 0) {
            goto fail;
        }
        (*(s32 *)(p + 0x44))++;
    case 7:
        if ((u8)func_0883F0CC(D_089CBBEC) == 0) {
            goto fail;
        }
        k = (u16)func_08871444(D_08A62C7C);
        if (k != 0xFFFF) {
            func_08890144(D_08A631A0, k, 3);
            (*(s32 *)(p + 0x44))++;
        } else {
            *(s32 *)(p + 0x44) = 9;
            goto fail;
        }
    case 8:
        if (func_088901E0(D_08A631A0) != 0) {
            goto fail;
        }
        func_088901F8(D_08A631A0, func_08871444(D_08A62C7C), 3);
        (*(s32 *)(p + 0x44))++;
    case 9:
        func_08870D40(D_08A62C7C);
        (*(s32 *)(p + 0x44))++;
    case 10:
        if (func_0887142C(D_08A62C7C) != 0) {
            goto fail;
        }
        (*(s32 *)(p + 0x44))++;
    case 11:
        func_08871DCC(D_08A62C7C);
        (*(s32 *)(p + 0x44))++;
    case 12:
        if (func_08881970(D_08A62D8C)) {
            goto fail;
        }
        (*(s32 *)(p + 0x44))++;
    }
    return 1;
fail:
    return 0;
}

}

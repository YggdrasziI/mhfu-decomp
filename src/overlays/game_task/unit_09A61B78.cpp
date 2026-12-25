/* unit_09A61B78: 0x09A61B78-0x09A62300, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A61B78_game_task.
 *
 * func_088AB1A0 is declared with one argument although its definition takes
 * four: the original sets only $a0 before this call, and every four-argument
 * form adds code.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_save.h"

/* func_09A61B78_game_task: C++ for the virtual call at vtable +0x38. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

typedef struct V38 { virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24(); virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34(); virtual s32 vfunc_38(); } V38;

extern "C" {

extern V38 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBBE0 *D_089CBBE0;
extern char *D_089CC01C;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A0B540 *D_09A0B540;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F0D0 *D_09A4F0D0;
extern s32 D_09C121B0_game_task;
extern s32 D_09CFB798;
extern s32 D_09CFB898;
extern s32 D_09CFBBC8;
extern s32 D_09CFBBF0;
extern Unk09D19760 *D_09D19760;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08832548(Unk089CBBEC *, s32);
extern void func_09C1ADE0(s32);
extern void func_09C1F6B8(s32);
extern void func_09C28BE8(s32);
extern void func_08855428(Unk089CC438 *);
extern void func_08898748(Unk09A0B540 *, s32);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C7064(Unk09A4F060 *);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088C3290(Unk09A4F060 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C2BF00(Unk09D19760 *);
extern void func_09A63090_game_task(char *);
extern s32 func_08873488(Unk08A62C7C *);
extern void func_088DC1E0(Unk09A4F0C4 *);
extern void func_088DC8DC(Unk09A4F0C4 *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_088DB4D4(Unk09A4F0C4 *);
extern void func_08866CB8(Unk08A62C5C *);
extern void func_08866864(Unk08A62C5C *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBE80(Unk09A4F0C4 *);
extern void func_09AB2FF0_game_task(s32);
extern void func_088DE458(Unk09A4F0D0 *);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern void func_08867260(Unk08A62C5C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_088AB1A0(Unk09A1DAEC *);
extern void func_088DD91C(Unk09A4F0D0 *);
extern void func_08812264(Unk089CBBE0 *, u8);
extern void func_09C19340(s32);
extern void func_0884FAC4(char *, s32);
extern s32 func_0884FE80(Unk089CC438 *, u16);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_08850618(Unk089CC438 *, s32);
extern void func_088505E0(Unk089CC438 *, s32);
extern void func_08850648(Unk089CC438 *, s32);
extern void func_09C1AE30(s32);
extern void func_0884FAFC(Unk089CC438 *, s32);
extern void func_0884D754(void *, s16, s8, s32);
extern void func_088BA760(Unk09A44C60 *, s32, s32);
extern s32 func_088BA870(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern s32 func_088BBE58(Unk09A44C60 *);

static inline void enter(void) {
    Unk089CBBEC *g = D_089CBBEC;

    ((char *)g)[0x534] = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8(g);
}

void func_09A61B78_game_task(char *arg0) {
    s32 i;
    u16 h;
    s32 r;

    enter();
    func_08832548(D_089CBBEC, 9);
    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        if (D_089CC434->vfunc_38() == 0) {
            (*(s32 *)(arg0 + 0x34))++;
        }
        break;
    case 1:
        if (*(u8 *)(arg0 + 0x5D) == 0 && D_089CC438->unk2E != 7) {
            func_09C1ADE0(D_09CFB898);
            func_09C1F6B8(D_09CFBBC8);
            func_09C28BE8(D_09CFBBF0);
            func_08855428(D_089CC438);
        }
        if (D_089CBBEC->unk538 != 0) {
            func_08898748(D_09A0B540, 9);
        }
        func_088C349C(D_09A4F060);
        func_088C7064(D_09A4F060);
        func_088C6A90(D_09A4F060);
        func_088C3290(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        func_09C2BF00(D_09D19760);
        {
            Unk09A4F0D0 *t = D_09A4F0D0;

            func_088DDF50(t, 0xD);
            func_088DDF50(t, 0xE);
            func_088DDF50(t, 0xF);
        }
        func_09A63090_game_task(arg0);
        if (func_08873488(D_08A62C7C) != 0 && (s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 && *(u8 *)(arg0 + 0x5D) == 0) {
            func_088DC1E0(D_09A4F0C4);
            func_088DC8DC(D_09A4F0C4);
        }
        func_088DDF50(D_09A4F0D0, 7);
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        if (D_08A62C5C->unk800A4 == 0) {
            func_088DB4D4(D_09A4F0C4);
            func_08866CB8(D_08A62C5C);
            func_08866864(D_08A62C5C);
        } else {
            for (i = 0; i < 4; i++) {
                if (i != D_089CC438->unk28) {
                    func_088DB534(D_09A4F0C4, (u8)i);
                }
            }
        }
        func_088DBE80(D_09A4F0C4);
        func_09AB2FF0_game_task(D_09C121B0_game_task);
        func_088DE458(D_09A4F0D0);
        func_088DBB5C(D_09A4F0C4);
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0 || D_09A1DAEC->unk170 != 0) {
            u8 n = D_089CC438->unk28;
            if (n != 0) {
                func_08867260(D_08A62C5C, 0, n);
            }
        }
        func_08882F58(D_08A62D8C, 0);
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            Unk09A1DAEC *q = D_09A1DAEC;
            if (q->unk170 == 0) {
                func_088AB1A0(q);
            }
        }
        func_088DD91C(D_09A4F0D0);
        func_08812264(D_089CBBE0, 0x2B);
        h = D_089CC438->unk4A0.unk18;
        func_09C19340(D_09CFB798);
        {
            Unk089CC438 *p = D_089CC438;
            u16 n = p->unk4A0.unk18;

            if (n != h) {
                if (n == 2 || n == 3 || n == 4 || n == 5 || n == 6 || n == 7 || n == 8 || n == 0xA || n == 0xB || n == 0xD) {
                    func_0884FAC4((char *)p, 0xCB);
                }
            }
        }
        if ((u8)func_0884FE80(D_089CC438, 0x2BD9) == 1 && (u8)func_0884FB38(D_089CC438, 0x60) == 0) {
            func_0884FAC4((char *)D_089CC438, 0x60);
            *(s32 *)(arg0 + 0x38) = 1;
            if ((u8)func_08850618(D_089CC438, 0x39) == 0) {
                func_088505E0(D_089CC438, 0x39);
                func_08850648(D_089CC438, 0x39);
                func_0884FAC4((char *)D_089CC438, 0xCC);
            }
        } else {
            *(s32 *)(arg0 + 0x38) = 0;
        }
        func_09C1AE30(D_09CFB898);
        func_0884FAFC(D_089CC438, 0x1AB);
        func_0884FAFC(D_089CC438, 0x1AC);
        func_0884D754(D_089CC01C, 1, 0, 0);
        func_088BA760(D_09A44C60, 1, 0);
        if (D_09A44C60->unk97C == -1) {
            *(s32 *)(arg0 + 0x34) = 2;
        } else {
            *(s32 *)(arg0 + 0x34) = 3;
        }
        break;
    case 2:
        enter();
        r = func_088BA870(D_09A44C60);
        if (r == 1 || r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)(arg0 + 0x34) = 4;
            func_0884D754(D_089CC01C, 1, 0, 1);
        }
        break;
    case 3:
        enter();
        r = func_088BBE58(D_09A44C60);
        if (r == 1) {
            *(s32 *)(arg0 + 0x58) = 20;
            *(s32 *)(arg0 + 0x34) = 5;
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)(arg0 + 0x34) = 4;
            func_0884D754(D_089CC01C, 1, 0, 1);
        }
        break;
    case 4:
        D_089CC438->unk6AF14 &= ~0x200;
        *(u8 *)((char *)D_089CC434 + 0x2FBDC) = 1;
        if ((s32)((D_089CC438->unk6AF14 & 4) != 0) == 0) {
            if (*(s32 *)(arg0 + 0x38) == 1) {
                arg0[0x11] = 1;
                *(s32 *)(arg0 + 0x18) = 0xE;
            } else {
                arg0[0x11] = 1;
                *(s32 *)(arg0 + 0x18) = 0xA;
            }
        } else {
            arg0[0x11] = 1;
            *(s32 *)(arg0 + 0x18) = 0xD;
        }
        break;
    case 5:
        if (--*(s32 *)(arg0 + 0x58) <= 0) {
            func_088BA860(D_09A44C60);
            *(s32 *)(arg0 + 0x34) = 4;
            func_0884D754(D_089CC01C, 1, 0, 1);
        }
        func_088BBE58(D_09A44C60);
        break;
    }
}

}

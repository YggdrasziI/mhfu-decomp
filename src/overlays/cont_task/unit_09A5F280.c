/* unit_09A5F280: 0x09A5F280-0x09A5F8B0, overlay cont_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F280_cont_task.
 */
#include "unk_game.h"
#include "unk_demo.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_save.h"
#include "unk_lobby_parts.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC01C *D_089CC01C;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A44C60 *D_09A44C60;
extern Unk09C1B720 *D_09C1B720;
extern s32 D_09A5FA80_cont_task[];
extern F2 D_09A5FC00_cont_task;
extern f32 D_09A5FC08_cont_task;

extern s32 __ptmf_test(f32 *);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0884B284(Unk089CBFFC *);
extern void func_08860A04(Unk08A62C58 *, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_088664F8(Unk08A62C5C *);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern void func_088DAFC8(Unk09A4F0C4 *);
extern void func_088BA760(Unk09A44C60 *, s32, char *);
extern s32 func_088BC7F0(Unk09A44C60 *);
extern void func_088BA860(Unk09A44C60 *);
extern void func_088C13E8(Unk09A44C60 *);
extern void func_09C19228(Unk09C1B720 *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_08880760(Unk08A62D8C *, s32);
extern void func_08856C34(Unk089CC438 *);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern void func_0884FAC4(Unk089CC438 *, s32);
extern void func_088577E0(Unk089CC438 *);
extern u16 func_08850724(Unk089CC438 *, u8, u16, s16);
extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_08850910(Unk089CC438 *);
extern void func_088607F8(Unk08A62C58 *);
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);

static inline s32 busy(void) {
    s32 st = D_089CC01C->unk1C;
    if (st == 0 || st == 3) {
        return 0;
    }
    return 1;
}

void func_09A5F280_cont_task(Unk09B22D70_12B10 *arg0) {
    char *g;
    s32 r;
    F3 sp14;

    D_089CC438->unk1C += 1;
    g = (char *)D_089CBBEC;
    *(u8 *)(g + 0x534) = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    switch (*(s32 *)&arg0->unk1C) {
    case 0:
        D_089CC438->unk6AF14 |= 0x20;
        func_0884B284(D_089CBFFC);
        func_08860A04(D_08A62C58, 0);
        func_0884D790(D_089CC01C, 0x10, 0);
        func_08883A80(D_08A62D8C, 1, 0, 0, 0, 0, 0, 0);
        *(s32 *)&arg0->unk1C += 1;
        break;
    case 1:
        if (busy()) {
            break;
        }
        func_088664F8(D_08A62C5C);
        func_08866C04(D_08A62C5C, 0x86000, 0x57000);
        func_0886691C(D_08A62C5C, D_09A5FA80_cont_task);
        func_088DAFC8(D_09A4F0C4);
        func_088BA760(D_09A44C60, 0, 0);
        *(s32 *)&arg0->unk1C += 1;
        *(s32 *)&arg0->unk20[0] = 0;
        break;
    case 2:
        r = func_088BC7F0(D_09A44C60);
        if (r == 1) {
            *(s32 *)&arg0->unk1C += 1;
            func_0884D790(D_089CC01C, 0x10, 1);
        } else if (r == 2) {
            func_088BA860(D_09A44C60);
            *(s32 *)&arg0->unk1C += 3;
            func_0884D790(D_089CC01C, 0x10, 1);
            func_08883A80(D_08A62D8C, 1, 2, 0, 0, 0, 0, 0);
        }
        break;
    case 3:
        if (busy() == 0) {
            func_088C13E8(D_09A44C60);
            func_088BA860(D_09A44C60);
            *(s32 *)&arg0->unk1C += 1;
        } else {
            func_088BC7F0(D_09A44C60);
        }
        break;
    case 4:
        func_09C19228(D_09C1B720);
        D_089CC438->unk6AF18 = -1;
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
        func_08856C34(D_089CC438);
        g = (char *)D_089CC438;
        if (!func_0884FB38((Unk089CC438 *)g, 0xCA) && (*(u32 *)(g + 0x6ADF8) & 0x1000000)) {
            func_0884FC0C((Unk089CC438 *)g, 0xBB8);
            func_0884FAC4((Unk089CC438 *)g, 0xCA);
        }
        func_088577E0(D_089CC438);
        D_089CC438->unk6AF14 &= ~0x20;
        if (!func_0884FB38(D_089CC438, 2)) {
        if (func_0884FB38(D_089CC438, 0x63)) {
            arg0->unk11 = 1;
            *(s32 *)&arg0->unk18 = 10;
        } else {
            func_08850868(D_089CC438, (s16)func_08850724(D_089CC438, 2, 0xF2, 0));
            func_08850868(D_089CC438, (s16)func_08850724(D_089CC438, 3, 0xED, 0));
            func_08850868(D_089CC438, (s16)func_08850724(D_089CC438, 4, 0xEC, 0));
            func_08850868(D_089CC438, (s16)func_08850724(D_089CC438, 0, 0xEB, 0));
            func_08850910(D_089CC438);
            *(s32 *)&arg0->unk1C = 0;
            sp14.a = D_09A5FC00_cont_task.a;
            sp14.b = D_09A5FC00_cont_task.b;
            sp14.c = D_09A5FC08_cont_task;
            if (__ptmf_test((f32 *)&sp14) != 0) {
                *(F3 *)((char *)arg0 + 0x4) = sp14;
            }
        }
        } else {
            arg0->unk11 = 1;
            *(s32 *)&arg0->unk18 = 10;
        }
        return;
    case 5:
        if (busy() == 0) {
            *(s32 *)&arg0->unk1C += 1;
        }
        break;
    case 6:
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        func_088C13E8(D_09A44C60);
        D_089CC438->unk6AF14 &= ~0x20;
        arg0->unk11 = 1;
        *(s32 *)&arg0->unk18 = 3;
        return;
    }
    func_088607F8(D_08A62C58);
    func_09C19440(D_09C1B720, 2);
    func_09C19838(D_09C1B720);
    func_09C19B10(D_09C1B720, 2);
}

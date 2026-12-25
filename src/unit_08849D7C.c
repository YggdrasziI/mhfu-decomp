/* unit_08849D7C: 0x08849D7C-0x0884A66C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Matches except for the names of the jump table and of the two initialised
 * locals (jtbl_08931220, 6 words; D_0893B760 and D_0893B770, s16[7] each),
 * which this unit owns once it is linked.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_08849D7C (ULES01213), piece text_08849D7C, 0x08849D7C-0x0884A66C.
 *
 * Optimized for speed (loop guards, loop shapes).
 * Colouring: one counter for the three loops and the final x position, one
 * y for cases 1 and 2, the call result of func_09A63198 passed inline and
 * the second loop indexed by i * 4 (no separate offset local). Case 0: the
 * byte at +0x781 is read into an `s8` local and used as `(u8) b`, which puts
 * it in a2 and keeps the 0x70 argument in the jal delay slot.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089B558C;
extern u16 D_089B5592;
extern u16 D_089B5590;
extern u16 D_089B558E;
extern u16 D_089B5588;
extern u16 D_089B558A;
extern u16 D_089B5578[];
extern u16 D_089AC710[];
extern char D_0893B650[];
extern char D_0893B64C[];
extern char D_0893B780[];

extern char *func_09A63198(Unk09A44C5C *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0881A8F8(Unk089CBBEC *, s16, s32, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851528(Unk089CC438 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_0884A66C(Unk089CBBEC *, u16, u16);
extern s32 func_08872D74(Unk08A62C7C *, s32);
extern s32 func_08872DC4(Unk08A62C7C *, s32);
extern s16 func_08872DD4(Unk08A62C7C *, s32);
extern s32 func_08872DE4(Unk08A62C7C *, s32);
extern s16 func_0886C768(Unk08A62C7C *, s32, s32);
extern s32 func_0886E578(char *, s32, u16);
extern int sprintf(char *, char *, ...);
extern s32 func_0886F78C(Unk08A62C7C *);
extern char *func_088298E4(Unk089CBBEC *);
extern void func_0881A8E0(Unk089CBBEC *, s16, s16, s32);

void func_08849D7C(Unk089CBBEC *arg0) {
    s32 idx = D_08A631A0->unkF7A574;
    s16 xs[7] = {0, 0, 0, 0, 0, 15, 0};
    char buf[16];
    Unk08A62C7C *g0;
    u16 x3;
    Unk08A62C7C *g1;
    s32 i1;
    s32 v2;
    u8 a0;
    s32 row;
    u16 k0;
    s16 y;
    u8 a1;
    s32 n2;

    func_088915B0(D_08A631A8, 0xFC, 0xE0, 5, D_0893B650, func_09A63198(D_09A44C5C, D_089B558C));
    func_08890E38(D_08A631A8, func_0884FA5C(D_089CC438, 0) == 1 ? 10 : 0);
    func_0881A8F8(arg0, xs[idx] + 0x142, 0xE0, 0);
    func_088915B0(D_08A631A8, 0xFC, 0x60, 5, D_0893B650,
                  func_09A63198(D_09A44C5C, D_089B5578[arg0->unk584]));
    func_08890E38(D_08A631A8, 0);
    row = 7;
    switch (arg0->unk584) {
    case 0:
        if (arg0->unk5E6 & 1) {
            s32 v0;
            k0 = *(s8 *)((char *)D_08A62C7C + 0x77C);
            func_08891474(D_08A631A8, 0xFC, 0x70, func_09A63198(D_09A44C5C, D_089B5592), func_0885151C(D_089CC438, D_089AC710[k0]));
            g0 = D_08A62C7C;
            if (*(s8 *)((char *)g0 + 0x7B2) == 0) {
                func_08890DFC(D_08A631A8, 0x188, 0x70);
                g0 = D_08A62C7C;
                func_0884A66C(arg0, (u16)(*(u16 *)((char *)(*(u8 *)(*(char **)((char *)g0 + 0x720) + 0x1E8) * 2) + (s32)g0 + 0x29C) +
                                          *(u16 *)((char *)(*(u8 *)(*(char **)((char *)g0 + 0x720) + 0x1E8) * 2) + (s32)g0 + 0x350)), 0);
            } else {
                v0 = *(s8 *)((char *)g0 + 0x7A8);
                if (k0 == v0) {
                    func_08890DFC(D_08A631A8, 0x188, 0x70);
                    g0 = D_08A62C7C;
                    func_0884A66C(arg0, (u16)(*(u16 *)((char *)(*(u8 *)(*(char **)((char *)g0 + 0x720) + 0x1E8) * 2) + (s32)g0 + 0x29C) +
                                              *(u16 *)((char *)(*(u8 *)(*(char **)((char *)g0 + 0x720) + 0x1E8) * 2) + (s32)g0 + 0x350)), 0);
                } else {
                    {
                        s8 b = *(u8 *)((char *)g0 + 0x781);
                        a0 = (u8)b - *(s8 *)(*(char **)((char *)g0 + 0x768) + 4);
                    }
                    func_08890DFC(D_08A631A8, 0x188, 0x70);
                    func_0884A66C(arg0, a0, 0);
                    func_08891474(D_08A631A8, 0xFC, 0x80, func_09A63198(D_09A44C5C, D_089B5592), func_0885151C(D_089CC438, D_089AC710[v0]));
                    g0 = D_08A62C7C;
                    a0 = *(u8 *)((char *)g0 + 0x7AD);
                    a0 = (s32)a0 - *(s8 *)(*(char **)((char *)g0 + 0x794) + 4);
                    func_08890DFC(D_08A631A8, 0x188, 0x80);
                    func_0884A66C(arg0, a0, 0);
                }
            }
            break;
        }
    case 1: {
        y = 0x70;
        if (!(arg0->unk5E6 & 4)) {
            for (i1 = 0; i1 < 2; i1++) {
                u16 k1;
                u8 b1;
                if (arg0->unk5E6 & 2) {
                    if (func_08872D74(D_08A62C7C, i1) != 3) {
                        continue;
                    }
                    g1 = D_08A62C7C;
                    a1 = 1;
                    b1 = *(u8 *)((char *)g1 + func_08872DC4(g1, i1) * 2 + 0x29C);
                } else {
                    if (func_08872D74(D_08A62C7C, i1) != 2) {
                        continue;
                    }
                    a1 = func_08872DD4(D_08A62C7C, i1);
                    b1 = a1 - func_08872DE4(D_08A62C7C, i1);
                }
                k1 = func_08872DC4(D_08A62C7C, i1);
                func_08891474(D_08A631A8, 0xFC, y, func_09A63198(D_09A44C5C, D_089B5592), func_0885151C(D_089CC438, D_089AC710[k1]));
                func_08890DFC(D_08A631A8, 0x188, y);
                func_0884A66C(arg0, b1, a1);
                y += 0x10;
            }
        } else {
            Unk08A62C7C *g2;
            n2 = *(s8 *)((char *)D_08A62C7C + 0x786);
            for (i1 = 0; i1 < n2; i1++) {
                g2 = D_08A62C7C;
                v2 = *(u8 *)((char *)g2 + i1 + 0x781);
                if (v2 == 0) {
                    continue;
                }
                a0 = v2 - *(s8 *)(g2->unk768[0].unk0[i1] + 4);
                k0 = *(s8 *)((char *)g2 + i1 + 0x77C);
                func_08891474(D_08A631A8, 0xFC, y, func_09A63198(D_09A44C5C, D_089B5592), func_0885151C(D_089CC438, D_089AC710[k0]));
                func_08890DFC(D_08A631A8, 0x188, y);
                func_0884A66C(arg0, a0, (u8)v2);
                y += 0x10;
            }
            if (n2 >= 4) {
                row = 8;
            }
        }
        break;
    }
    case 2: {
        s32 n3;
        y = 0x70;
        for (i1 = 0; i1 < 2; i1++) {
            if (func_08872D74(D_08A62C7C, i1) == 1) {
                n3 = (u16)func_08872DC4(D_08A62C7C, i1);
                func_08891474(D_08A631A8, 0xFC, y, func_09A63198(D_09A44C5C, D_089B5592), func_08851528(D_089CC438, n3));
                func_08890DFC(D_08A631A8, 0x181, y);
                x3 = (u16)func_0886C768(D_08A62C7C, n3, 0);
                func_0884A66C(arg0, x3, (u16)func_0886E578((char *)D_08A62C7C, n3, i1));
                y += 0x10;
            }
        }
        break;
    }
    case 3:
    case 4:
        sprintf(buf, D_0893B64C, (10 - D_089CC438->unk38F) * 10);
        func_08891474(D_08A631A8, 0x150, 0x60, func_09A63198(D_09A44C5C, D_089B5590), buf);
        func_08891474(D_08A631A8, 0xFC, 0x70, D_0893B650, func_09A63198(D_09A44C5C, D_089B558E));
        break;
    case 5: {
        v2 = func_0886F78C(D_08A62C7C);
        if (v2 > 999999) {
            v2 = 999999;
        }
        func_08891474(D_08A631A8, 0x15E, 0x70, D_0893B780, v2, 2000);
        break;
    }
    }
    {
        s16 xs2[7] = {0, 0, 0, 0, 0, 15, 0};
        s32 y1;
        s32 y2;

        func_08890E38(D_08A631A8, 5);
        y1 = row * 16 + 0x40;
        func_08891474(D_08A631A8, 0xFC, y1, D_0893B650, func_09A63198(D_09A44C5C, D_089B5588));
        y2 = (row + 1) * 16 + 0x40;
        func_08891474(D_08A631A8, 0xFC, y2, D_0893B650, func_09A63198(D_09A44C5C, D_089B558A));
        func_08890E38(D_08A631A8, 0);
        i1 = xs2[idx] + 0x142;
        func_0881A8E0(arg0, i1, y1, *(s32 *)(func_088298E4(arg0) + 8));
        func_0881A8E0(arg0, i1, y2, *(s32 *)((char *)D_08A62C7C + 0x14));
    }
}

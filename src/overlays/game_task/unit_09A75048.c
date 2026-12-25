/* unit_09A75048: 0x09A75048-0x09A757E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A75048_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09A75048_game_task: for each group of the model at +0x50, sets byte 3
 * of the 16-byte entries (table at +0x58) of its indices to the byte at
 * +0x230; sets or clears flag 0x400 of the word at +0x614 from the state at
 * +0x324; stores two words from func_0885821C in an entry of group
 * func_09A730E0_game_task; copies a 4-byte colour of D_0899C9B8 into the
 * entries of group 0; hides three of the entries 1-4 by the byte at +0x1602
 * and sets entries 5-8 of group 0 by the byte at +0x11EE. */

#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern u8 D_0899C9B8[];

extern u8 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);
extern void func_0885821C(float *, Unk089CC438 *, int);
extern char *func_08857C38(Unk089CC438 *);
extern s16 func_09A730E0_game_task(char *);
extern s32 func_09A757E8_game_task(Unk09A652A0 *);
extern void func_09A758C8_game_task(char *, s16, s16, u8);

void func_09A75048_game_task(Unk09A652A0 *a0) {
    s32 j;
    s32 n;
    u8 *p;
    s32 i;
    s16 id;
    u8 sel;
    u8 *e;
    s32 f0;
    s32 f1;
    u8 *col;
    s8 k;
    u16 st;

    for (j = 0; j < *(u16 *)(((char *)a0->unk50) + 0x1C); j++) {
        n = (u8)func_08862748(((char *)a0->unk50), j);
        p = func_08862768(((char *)a0->unk50), j, 0);
        for (i = 0; i < n; i++) {
            e = ((u8 *)a0->unk58) + *p * 16;
            e[3] = a0->unk230;
            p++;
        }
    }

    st = a0->unk324;
    if (st == 0x446 || st == 0x455 || st == 0x456 || (u32)(st - 0x45D) < 2) {
        a0->unk614 &= ~0x400;
    } else if (a0->unk299 == 0xE && a0->unk120C == 3 && st == 0x40A) {
        a0->unk614 &= ~0x400;
    } else {
        a0->unk614 |= 0x400;
    }

    id = (s16)func_09A730E0_game_task((char *)a0);
    sel = func_09A757E8_game_task(a0);
    p = func_08862768(((char *)a0->unk50), id, 0);
    e = ((u8 *)a0->unk58) + p[1] * 16;
    func_0885821C((float *)&f0, D_089CC438, sel);
    *(s32 *)(e + 0) = f0;
    func_0885821C((float *)&f1, D_089CC438, sel);
    *(s32 *)(e + 4) = f1;
    k = func_08857C38(D_089CC438)[2];

    n = (u8)func_08862748(((char *)a0->unk50), 0);
    p = func_08862768(((char *)a0->unk50), 0, 0);
    for (i = 0; i < n; i++) {
        col = &D_0899C9B8[(u8)k * 4];
        e = ((u8 *)a0->unk58) + p[i] * 16;
        e[8] = col[0];
        e[0] = col[1];
        e[1] = col[2];
        e[2] = col[3];
        e[3] = 0xFF;
    }

    switch (*(u8 *)((char *)a0 + 0x1602)) {
    case 0:
    default:
        func_09A758C8_game_task((char *)a0, 0, 2, 0);
        func_09A758C8_game_task((char *)a0, 0, 3, 0);
        func_09A758C8_game_task((char *)a0, 0, 4, 0);
        break;
    case 1:
        func_09A758C8_game_task((char *)a0, 0, 1, 0);
        func_09A758C8_game_task((char *)a0, 0, 3, 0);
        func_09A758C8_game_task((char *)a0, 0, 4, 0);
        break;
    case 2:
        func_09A758C8_game_task((char *)a0, 0, 1, 0);
        func_09A758C8_game_task((char *)a0, 0, 2, 0);
        func_09A758C8_game_task((char *)a0, 0, 4, 0);
        break;
    case 3:
        func_09A758C8_game_task((char *)a0, 0, 1, 0);
        func_09A758C8_game_task((char *)a0, 0, 2, 0);
        func_09A758C8_game_task((char *)a0, 0, 3, 0);
        break;
    }

    p = func_08862768(((char *)a0->unk50), 0, 0);
    switch (*(s8 *)((char *)a0 + 0x11EE)) {
    case 0:
        *(u8 *)(((char *)a0->unk58) + p[5] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[6] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[7] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[8] * 16 + 3) = 0xFF;
        break;
    case 1:
        *(u8 *)(((char *)a0->unk58) + p[5] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[6] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[7] * 16 + 3) = 0xFF;
        *(u8 *)(((char *)a0->unk58) + p[8] * 16 + 3) = 0;
        break;
    case 2:
        *(u8 *)(((char *)a0->unk58) + p[5] * 16 + 3) = 0;
        *(u8 *)(((char *)a0->unk58) + p[6] * 16 + 3) = 0xFF;
        *(u8 *)(((char *)a0->unk58) + p[7] * 16 + 3) = 0xFF;
        *(u8 *)(((char *)a0->unk58) + p[8] * 16 + 3) = 0xFF;
        break;
    }
}

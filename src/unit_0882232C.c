/* unit_0882232C: 0x0882232C-0x08822594 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly
 * (text_08821BD4 and text_08822594).
 *
 * Optimized for speed. The loop is written as a guarded do-while: the second
 * sign-extended copy of x ($s7) is made inside the guard, after the blez.
 * `w = c = 3` makes the colour a sign-extended copy of the compare constant
 * register ($a0).
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_equip.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC97E;
extern u16 D_089AC954[];
extern u16 D_089AC9DC[];
extern s8 D_08978E38[][4];
extern char D_08938478;
extern char D_089385EC;

extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_08821890(Unk089CBBEC *, void *);
extern void func_08821A10(Unk089CBBEC *, Unk088CE05C *, Unk089CC438_4C0 *);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern int sprintf(char *, char *, ...);
extern int strcpy(char *, char *);
extern void func_08892148(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_08821924(Unk089CBBEC *, Unk088CE05C *);

void func_0882232C(Unk089CBBEC *arg0, u8 *arg1, Unk088CE05C *arg2, Unk089CC438_4C0 *arg3, u16 arg4, u16 y) {
    char text[8];
    char name[8];
    s32 n;
    s32 i;
    s8 c;
    s8 w;
    char *label;
    s16 x = arg4;
    s16 x2;

    func_088915B0(D_08A631A8, x, y, 5, &D_08938478, func_0885151C(D_089CC438, D_089AC97E));
    n = 3;
    func_08821890((Unk089CBBEC *)arg0, arg2);
    func_08821A10(arg0, arg2, arg3);
    if (arg1[0xB] == 4) {
        n++;
    } else if (arg1[0xB] == 2) {
        if (func_088D6A1C((UnkObj_A *)arg2, 0xAA) == 0) {
            n--;
        }
    } else if (func_088D6A1C((UnkObj_A *)arg2, 0xAA) == 1) {
        n++;
    }
    y += 0x10;
    i = 0;
    if (n > 0) {
        x2 = x;
        do {
            if (i == 3 && arg1[0xB] != 4) {
                w = c = 3;
            } else if (i == 2 && arg1[0xB] == 2) {
                w = c = 3;
            } else {
                w = 6;
                c = 0;
            }
            sprintf(text, &D_089385EC, i + 1);
            strcpy(name, text);
            label = func_0885151C(D_089CC438, D_089AC954[i == 0 ? 0x16 : 0x17]);
            func_08892148(D_08A631A8, x2, y, w, label, name, (s8) c, func_0885151C(D_089CC438, D_089AC9DC[D_08978E38[*(u8 *)(arg1 + 0x10)][i]]));
            i++;
            y += 0x10;
        } while (i < n);
    }
    func_08821924(arg0, arg2);
}
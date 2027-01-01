/* unit_0882FB38: 0x0882FB38-0x0882FC50 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Draws the decorations of a box laid out by func_0882FA24 (hypothesis):
 * when count > 0 a right-aligned "index+1/count" counter (D_08938540 is
 * "%d/%d", D_08938478 is "%s"), then one of two frame styles chosen by flag.
 * - The text width call sits inside the x expression: with the result in a
 *   local first, the font global is loaded before the sum instead of after.
 * - count is passed to the sprintf-like call (the andi a3, a3 in place).
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A8 *D_08A631A8;
extern char D_08938540;
extern char D_08938478;

extern int sprintf(char *, char *, ...);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882E604(Unk089CBBEC *, u16, u16, u16, u8, u8, u8, u8);

void func_0882FB38(Unk089CBBEC *arg0, Unk0882F580_1 *box, u16 index, u16 count, s32 colour, s32 flag)
{
    char buf[0x20];
    s32 px;

    if (count > 0) {
        sprintf(buf, &D_08938540, index + 1, count);
        px = box->unk0 + box->unk4 - 0x15 - (box->unk8 >> 1) * func_08890E48(D_08A631A8, buf);
        func_088915B0(D_08A631A8, px, box->unk26, (s8)colour, &D_08938478, buf);
    }
    if ((s8)flag == 0) {
        func_0882E6F0(arg0, box->unk0, box->unk26, box->unk4 - 0xE, 0xF0);
    } else {
        func_0882E604(arg0, box->unk0, box->unk26, box->unk4 - 0xE, 0x20, 0x70, 0x20, 0xA0);
    }
}

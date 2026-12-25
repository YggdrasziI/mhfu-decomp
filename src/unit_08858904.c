/* unit_08858904: 0x08858904-0x08858BD8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Pushes a 0x88-byte record onto a 10-entry history at 0x67D98 (oldest
 * dropped). Each field is copied by its own structure assignment: the
 * one-float wrapper gives the full-address `lwc1 0(reg)` copy, the s8
 * array wrappers give the compiler's own count-down copy loops (2 bytes,
 * then 1 byte per pass).
 */

#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern u8 func_08858BD8(Unk089CC438 *, Unk089CC438_4A58_640 *);

void func_08858904(Unk089CC438 *arg0, Unk089CC438_4A58_640 *arg1) {
    u8 i;

    if (*(s32 *)&arg0->unk4A0.unk672B8.unk640[0].unk0 == *(s32 *)&arg1->unk0) {
        if (func_08858BD8(arg0, arg1) == 0) {
            return;
        }
    }
    for (i = 9; i > 0; i--) {
        arg0->unk4A0.unk672B8.unk640[i].unk0 = arg0->unk4A0.unk672B8.unk640[i - 1].unk0;
        arg0->unk4A0.unk672B8.unk640[i].unk4 = arg0->unk4A0.unk672B8.unk640[i - 1].unk4;
        arg0->unk4A0.unk672B8.unk640[i].unk6 = arg0->unk4A0.unk672B8.unk640[i - 1].unk6;
        arg0->unk4A0.unk672B8.unk640[i].unk8 = arg0->unk4A0.unk672B8.unk640[i - 1].unk8;
        arg0->unk4A0.unk672B8.unk640[i].unkC = arg0->unk4A0.unk672B8.unk640[i - 1].unkC;
        arg0->unk4A0.unk672B8.unk640[i].unk18 = arg0->unk4A0.unk672B8.unk640[i - 1].unk18;
        arg0->unk4A0.unk672B8.unk640[i].unk24 = arg0->unk4A0.unk672B8.unk640[i - 1].unk24;
        arg0->unk4A0.unk672B8.unk640[i].unk5A = arg0->unk4A0.unk672B8.unk640[i - 1].unk5A;
    }
    arg0->unk4A0.unk672B8.unk640[0].unk0 = arg1->unk0;
    arg0->unk4A0.unk672B8.unk640[0].unk4 = arg1->unk4;
    arg0->unk4A0.unk672B8.unk640[0].unk6 = arg1->unk6;
    arg0->unk4A0.unk672B8.unk640[0].unk8 = arg1->unk8;
    arg0->unk4A0.unk672B8.unk640[0].unkC = arg1->unkC;
    arg0->unk4A0.unk672B8.unk640[0].unk18 = arg1->unk18;
    arg0->unk4A0.unk672B8.unk640[0].unk24 = arg1->unk24;
    arg0->unk4A0.unk672B8.unk640[0].unk5A = arg1->unk5A;
}

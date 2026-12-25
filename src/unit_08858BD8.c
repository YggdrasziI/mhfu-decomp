/* unit_08858BD8: 0x08858BD8-0x08858E48 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_game.h"

#pragma optimize_for_size off
/* func_08858BD8: 0x08858BD8-0x08858E48 (ULES01213)
 *
 * Needs the speed setting (pragma above). The word at +0 of an entry is
 * compared as an integer but copied as a float (lwc1/swc1): a union, copied
 * as a whole. The 54- and 43-byte blocks are copied by struct assignment
 * (byte-wise count-down loops).
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    s16 unk4;
    u16 unk6;
} Key;

u8 func_08858BD8(Unk089CC438 *arg0, Key *arg1) {
    u32 i;

    if (arg1->unk4 > 4) {
        return 1;
    }
    for (i = 0; i < 10; i++) {
        if (arg0->unk4A0.unk672B8.unk640[i].unk0.unk0 != arg1->unk0) {
            return 1;
        }
        if (arg0->unk4A0.unk672B8.unk640[i].unk4 < 5 && arg0->unk4A0.unk672B8.unk640[i].unk4 != 3 &&
            arg0->unk4A0.unk672B8.unk640[i].unk6 == arg1->unk6) {
            if (arg1->unk4 < arg0->unk4A0.unk672B8.unk640[i].unk4) {
                return 0;
            }
            break;
        }
    }
    if (i >= 10) {
        return 1;
    }
    if (arg0->unk4A0.unk672B8.unk640[i].unk4 == 4) {
        return 1;
    }
    for (; i < 9; i++) {
        arg0->unk4A0.unk672B8.unk640[i].unk0 = arg0->unk4A0.unk672B8.unk640[i + 1].unk0;
        arg0->unk4A0.unk672B8.unk640[i].unk4 = arg0->unk4A0.unk672B8.unk640[i + 1].unk4;
        arg0->unk4A0.unk672B8.unk640[i].unk6 = arg0->unk4A0.unk672B8.unk640[i + 1].unk6;
        arg0->unk4A0.unk672B8.unk640[i].unk8 = arg0->unk4A0.unk672B8.unk640[i + 1].unk8;
        arg0->unk4A0.unk672B8.unk640[i].unkC = arg0->unk4A0.unk672B8.unk640[i + 1].unkC;
        arg0->unk4A0.unk672B8.unk640[i].unk18 = arg0->unk4A0.unk672B8.unk640[i + 1].unk18;
        arg0->unk4A0.unk672B8.unk640[i].unk24 = arg0->unk4A0.unk672B8.unk640[i + 1].unk24;
        arg0->unk4A0.unk672B8.unk640[i].unk5A = arg0->unk4A0.unk672B8.unk640[i + 1].unk5A;
    }
    return 1;
}

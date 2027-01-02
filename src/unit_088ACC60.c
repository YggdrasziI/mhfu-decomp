/* unit_088ACC60: 0x088ACC60-0x088ACD38 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088ACC54 and
 * unit_088ACD38.
 *
 * Reset of the state block at 0x09A1DB60 (mode at +4, -1 at +0xC), with
 * the 9 or 8 bytes the caller passes copied when the mode is 1.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern void memset(void *, s32, s32);
extern int memcpy(void *, void *, s32);
extern Unk09A1DB60 D_09A1DB60;
extern Unk09A1DAF0 D_09A1DAF0;
extern char D_09A1DB00[];

void func_088ACC60(u8 mode, void *src) {
    memset(&D_09A1DB60, 0, sizeof(Unk09A1DB60));
    D_09A1DB60.unk4 = mode;
    D_09A1DB60.unkC = -1;
    switch (D_09A1DB60.unk4) {
    case 1:
        memcpy(D_09A1DAF0.unk4, src, 9);
        break;
    }
    D_09A1DB60.unk0 = 0;
}

void func_088ACCE8(void *src) {
    D_09A1DB60.unk0 = 1;
    D_09A1DB60.unk1 = 0;
    switch (D_09A1DB60.unk4) {
    case 1:
        memcpy(D_09A1DB00, src, 8);
        break;
    }
}

/* unit_088DE458: 0x088DE458-0x088DE4BC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088DE3D4, still in assembly
 * (text_088DE3D4), and unit_088DE4BC.
 *
 * Releases (func_088DDF50) every requested or loaded entry among entries
 * 9-12 of the resource table (unit_088DD8A8).
 *
 * Optimized for speed, as unit_088DD8A8.
 */

#include "unk_files.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern void func_088DDF50(Unk09A4F0D0 *, s32);

void func_088DE458(Unk09A4F0D0 *arg0) {
    Unk09A4F0D0_0 *e = &arg0->unk0[9];
    s32 i;

    for (i = 0; i < 4; i++, e++) {
        if (e->unk0 & 3) {
            func_088DDF50(arg0, i + 9);
        }
    }
}

}

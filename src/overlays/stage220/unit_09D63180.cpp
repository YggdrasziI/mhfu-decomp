/* unit_09D63180: module stage220 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63180_stage220.
 * Same code as func_0884FC94 (src/unit_0884FC94.c) with other symbols.
 */
#include "unk_areas.h"

typedef int s32;

extern "C" {

extern char D_09D63350_stage220;

char *Unk089C97E8::func_09D63180_stage220(s32 arg1) {
    return ((char **)&D_09D63350_stage220)[(arg1 & 0xFF)];
}

}

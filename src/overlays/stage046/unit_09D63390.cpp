/* unit_09D63390: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63390_stage046.
 * Same code as func_0884FC94 (src/unit_0884FC94.c) with other symbols.
 */
#include "unk_areas.h"

typedef int s32;

extern "C" {

extern char D_09D63BD0_stage046;

char *Unk089C17D0::func_09D63390_stage046(s32 arg1) {
    return ((char **)&D_09D63BD0_stage046)[(arg1 & 0xFF)];
}

}

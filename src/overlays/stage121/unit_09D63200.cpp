/* unit_09D63200: module stage121 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63200_stage121.
 * Same code as func_0884FC94 (src/unit_0884FC94.c) with other symbols.
 */
#include "unk_areas.h"

typedef int s32;

extern "C" {

extern char D_09D633D0_stage121;

char *Unk089C4EE4::func_09D63200_stage121(s32 arg1) {
    return ((char **)&D_09D633D0_stage121)[(arg1 & 0xFF)];
}

}

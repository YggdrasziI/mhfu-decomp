/* unit_09C19228: 0x09C19228-0x09C19270, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19228_demo_sub.
 */
#include "unk_heap.h"

/* func_09C19228_demo_sub: if bit 0 of the byte at +0 is set, calls
 * func_08898748(D_09A0B540, 6); then clears the byte at +0 and the word at +4. */

typedef int s32;
typedef unsigned char u8;

extern Unk09A0B540 *D_09A0B540;
extern void func_08898748(Unk09A0B540 *, s32);

void func_09C19228_demo_sub(char *p)
{
    if (*(u8 *)p & 1) {
        func_08898748(D_09A0B540, 6);
    }
    *(u8 *)p = 0;
    *(s32 *)(p + 4) = 0;
}

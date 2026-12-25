/* unit_088DACA4: 0x088DACA4-0x088DACF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_088DACF8(char *);

u8 func_088DACA4(char *arg0) {
    if ((func_088DACF8(arg0) & 0xFF) == 1) {
        return 1;
    }
    return (func_08865CB8((UnkObj_A *)arg0, 0, 0x48) & 0xFF) == 1;
}

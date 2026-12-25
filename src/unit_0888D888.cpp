/* unit_0888D888: 0x0888D888-0x0888D958 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_088DACA4(char *);
u8 func_0888D888(void);
}

u8 func_0888D888(void) {
    Unk088CE05C *p = D_089CBBE4->unkA84;
    u8 v;

    if (func_08865CB8(p, 0, 0x65) == 1 || func_08865CB8(p, 0, 0x66) == 1) {
        return 1;
    }
    if (func_088DACA4((char *)p) == 1) {
        return 2;
    }
    if (func_08865CB8(p, 8, 0xF) == 1) {
        return 3;
    }
    v = p->unk1E8;
    if (v == 1 || v == 5) {
        return 0;
    }
    return 0xFF;
}

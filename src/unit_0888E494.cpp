/* unit_0888E494: 0x0888E494-0x0888E5B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern u8 func_088DA324(UnkObj_A *, UnkObj_A *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u8 func_09A6ED48(UnkObj_A *);
s32 func_0888E494(char *arg0);
}

s32 func_0888E494(char *arg0) {
    char *s0 = arg0 + 0xA0;
    Unk088CE05C *s1 = (Unk088CE05C *)D_089CBBE4->unkA84;

    if (func_088DA324(s1, s1) == 1 && *(u8 *)(s0 + 0x8C) != 0) {
        return 1;
    }
    if (func_0884FA5C(D_089CC438, 1) == 1 || s1->unk552 != 0) {
        return 0;
    }
    if (func_09A6ED48(s1) == 1) {
        return 1;
    }
    if (s1->unk1E8 == 10) {
        if ((*(u16 *)(s0 + 0x86) & 0x200) && (*(s32 *)((char *)s1 + 0x480) & 0x200)) {
            /* The flag is materialised (sltu) before it is tested. */
            u8 flag = (s1->unk410 & 8) != 0;
            if (flag && s1->unk298 != 2 && s1->unk298 != 6) {
                return 1;
            }
        }
    }
    return 0;
}

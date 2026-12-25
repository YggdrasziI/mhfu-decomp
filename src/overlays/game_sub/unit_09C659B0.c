/* unit_09C659B0: 0x09C659B0-0x09C65C4C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C659B0_game_sub.
 * Owns the jump table jtbl_09CF9C08_game_sub (6 words) in its .rodata.
 */
#include "unk_draw.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern u8 func_08865BAC(UnkObj_A *);

void func_09C659B0_game_sub(char *a0) {
    char *obj;
    char **list;
    s32 i;
    char *e;

    obj = *(char **)(a0 + 0xC);
    if ((u8)func_08865BAC((UnkObj_A *)obj) == 0) {
        return;
    }
    list = (char **)(a0 + 0x70);
    switch (*(u8 *)(a0 + 0x24)) {
    case 0:
        switch (*(u8 *)(a0 + 0x29)) {
        case 0:
            break;
        case 1:
            if (*(s16 *)(a0 + 0x38) < 10) {
                e = *(char **)(a0 + 0x44);
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
            }
            break;
        case 2:
            if (*(s16 *)(a0 + 0x38) < 12) {
                e = *(char **)(a0 + 0x44);
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
            }
            break;
        }
        break;
    case 1:
        if ((s32)((*(u32 *)(obj + 0x638) & 0x20) != 0) != 0) {
            e = *(char **)(a0 + 0x44);
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
        }
        break;
    case 2:
        if ((s32)((*(u32 *)(obj + 4) & 4) != 0) == 1) {
            break;
        }
        for (i = 0; i < 3; i++, list++) {
            e = list[20];
            if (e != 0) {
                if (i != 2 || *(u8 *)(a0 + 0x2B) != 0) {
                    func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
                }
            }
        }
        break;
    case 3:
        switch (*(u8 *)(a0 + 0x2B)) {
        case 3:
            e = *(char **)(a0 + 0x44);
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
            break;
        default:
            e = *(char **)(a0 + 0x44);
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
            break;
        }
        break;
    case 4:
        if ((s32)(*(s8 *)(*(char **)(a0 + 0xC) + 0x7E3) != 0) != 0) {
            break;
        }
        if (*(u8 *)(*(char **)(a0 + 0xC) + 0x230) < 0xFF) {
            e = *(char **)(a0 + 0x44);
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)e, e + 0x10, 0);
        } else {
            e = *(char **)(a0 + 0x44);
            func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
        }
        break;
    case 5:
        for (i = 0; i < 3; i++, list++) {
            e = list[20];
            if (e != 0) {
                func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)e, e + 0x10, 0);
            }
        }
        break;
    }
}

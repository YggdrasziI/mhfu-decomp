/* unit_09AAA720: 0x09AAA720-0x09AAAA40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAA720_game_task.
 * `#pragma opt_propagation off`: without it the early `return ret` is
 * folded to the constant -1 and two saved registers swap (98.97 %).
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AAA720_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62C7C;
extern char *D_08A62C50;
extern char *D_08A62D90;
extern u16 D_089ACA8E;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern u16 func_09AAAA40_game_task(UnkObj_A *);
extern u16 func_0886CFA0(char *, UnkObj_A *);
extern void func_08858F1C(Unk089CC438 *, u16);
extern u8 func_08830728(char *, s8, s16, s16);
extern void func_08885E3C(char *, s16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(char *, char *);
extern s16 func_08831FF8(char *, UnkObj_A *, u16, s32, u8, s32);
extern s32 func_0885B21C(char *, u16);
extern u16 *func_08856884(Unk089CC438 *, s32);
extern u8 *func_0885C580(char *, s32);
extern u16 func_088D81FC(char *, u16, u8);

#pragma opt_propagation off
s32 func_09AAA720_game_task(UnkObj_A *self, u16 arg1) {
    s32 ret;
    u16 k;
    u16 m;
    u16 id;

    ret = -1;
    if (!((s32)(self->unk1E6 == D_089CC438->unk28) != 0)) {
        return ret;
    }
    if (func_0884FA5C(D_089CC438, 1) == 1) {
        return ret;
    }
    m = arg1;
    switch (m) {
    case 0:
        id = func_09AAAA40_game_task(self);
        break;
    case 1:
    case 3:
        id = func_0886CFA0(D_08A62C7C, self);
        func_08858F1C(D_089CC438, id);
        break;
    default:
        return ret;
    }
    k = id;
    if (k == 0 || k == 0xFFFE || k == 0xFFFF) {
        if (k != 0xFFFE) {
            switch (m) {
            case 0:
                func_08830728(D_089CBBEC, 0, 0, 0);
                break;
            case 1:
                func_08830728(D_089CBBEC, 0, 0xE, 0);
                break;
            case 3:
                func_08830728(D_089CBBEC, 0, 0, 0);
                break;
            default:
                return -1;
            }
        } else {
            if (self->unk1E6 == D_089CC438->unk28) {
                func_08885E3C(D_08A62D90, 0x18F9);
            }
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8E));
        }
    } else {
        if (k == 0x372) {
            func_08830728(D_089CBBEC, 1, 0x12, (s16)id);
        }
        ret = func_08831FF8(D_089CBBEC, self, id, self->unk64A, 3, 1);
        switch (ret) {
        case 0:
        case 1:
        case 2:
            if (func_0885B21C(D_08A62C50, id) != -1) {
                ((char *)self)[0x1D7] = 1;
                if (k == 0x371) {
                    func_08830728(D_089CBBEC, 1, 0x13, (s16)id);
                }
            }
            if (*func_08856884(D_089CC438, *(u16 *)&self->pad63C[12]) != 0) {
                if (!(func_0885C580(D_08A62C50, *(u16 *)&self->pad63C[12])[1] & 1)) {
                    *(u16 *)&self->pad63C[12] = func_088D81FC((char *)self, *(u16 *)&self->pad63C[12], 0);
                }
            }
            break;
        case 5:
            if (func_0885B21C(D_08A62C50, id) != -1) {
                ret = 2;
            }
            break;
        }
    }
    return ret;
}

/* unit_09ADF5B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADF5B8_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_types_boot.h"

#pragma exceptions off

typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern "C" {

extern Unk08A62C50 *D_08A62C50;

extern char *func_0885B5B8(Unk08A62C50 *, s16, s16, s32, s32, s32);
extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);

/* Looks up the recipe of two items and the item it gives. */
u8 Unk09B22D70_A888::func_09ADF5B8_lobby_task(u16 a, u16 b) {
    char *r = func_0885B5B8(D_08A62C50, a, b, 0, 1, 0);

    this->unk90 = r;
    if (r == 0) {
        return 0;
    }
    if (func_0885B718(D_08A62C50, (Unk089A47D0 *)r, 0, 1) == 1) {
        this->unk96 = *(s16 *)(this->unk90 + 2);
        this->unk98 = 0;
    } else {
        this->unk96 = -1;
        this->unk98 = 1;
    }
    return 1;
}

}

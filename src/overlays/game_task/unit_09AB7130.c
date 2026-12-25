/* unit_09AB7130: 0x09AB7130-0x09AB7390, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7130_game_task.
 */
#include "unk_objects.h"

/* func_09AB7130_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern s32 func_09AC9640_game_task(UnkObj_A *self, u8 flag);
extern s32 func_09AC3348_game_task(Unk09AC46B0 *self);
extern s32 func_09AC3328_game_task(Unk09AC46B0 *self);
extern s32 func_09ABDA88_game_task(Unk09AC46B0 *self, u8 arg1);
extern s32 func_09ABDA58_game_task(Unk09AC46B0 *self, u8 arg1);
extern s32 func_09AC3368_game_task(Unk09AC46B0 *self, u8 arg1);
extern s32 func_09AC3398_game_task(Unk09AC46B0 *self, u8 arg1);
extern s32 func_09AC33C8_game_task(Unk09AC46B0 *self, u8 arg1);

s32 func_09AB7130_game_task(Unk09AC46B0 *self) {
    s32 ret;
    s32 f;

    f = self->unk4BB;
    if (f == 0) {
        return 0;
    }
    ret = 0;
    if ((u8)f & 0x40) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x40) == 0) {
            ret = func_09AC3348_game_task(self);
            self->unk4BB = 0;
            self->unk4C1 = 0x40;
        }
    }
    if (self->unk4BB & 0x80) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x80) == 0 && ret == 0) {
            ret = func_09AC3328_game_task(self);
            self->unk4BB = 0;
            self->unk4C1 = 0x80;
        }
    }
    if (self->unk4BB & 0x20) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x20) == 0) {
            *(s32 *)&self->unk4D0 = func_09ABDA88_game_task(self, 0);
            if (ret == 0) {
                ret = *(s32 *)&self->unk4D0;
            }
            self->unk4BB &= 0xCE;
            self->unk4C1 |= 0x20;
        }
    }
    if (self->unk4BB & 0x10) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x10) == 0) {
            *(s32 *)&self->unk4D4 = func_09ABDA58_game_task(self, 0);
            if (ret == 0) {
                ret = *(s32 *)&self->unk4D4;
            }
            self->unk4BB &= 0xEF;
            self->unk4C1 |= 0x10;
        }
    }
    if (self->unk4BB & 0x8) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x8) == 0) {
            self->unk4DC = func_09AC3368_game_task(self, 0);
            if (ret == 0) {
                ret = self->unk4DC;
            }
            self->unk4BB &= 0xF7;
            self->unk4C1 |= 0x8;
        }
    }
    if (self->unk4BB & 0x4) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x4) == 0) {
            self->unk4E4 = func_09AC3398_game_task(self, 0);
            if (ret == 0) {
                ret = self->unk4E4;
            }
            self->unk4BB &= 0xC8;
            self->unk4C1 |= 0x4;
        }
    }
    if (self->unk4BB & 0x2) {
        if (func_09AC9640_game_task((UnkObj_A *)self, 0x2) == 0) {
            self->unk4E0 = func_09AC33C8_game_task(self, 0);
            if (ret == 0) {
                ret = self->unk4E0;
            }
            self->unk4BB &= 0xCC;
            self->unk4C1 |= 0x2;
        }
    }
    return ret;
}

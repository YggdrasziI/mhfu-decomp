/* unit_09A6F6B0: 0x09A6F6B0-0x09A6F9A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6F6B0_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_088DAC58(UnkObj_A *);

s32 func_09A6F6B0_game_task(Unk09A652A0 *o) {
    s32 ret;
    if ((s32)((o->unk410 & 8) != 0) == 1) {
        if (o->unk1E8 == 1 || o->unk1E8 == 5) {
            if ((s32)((o->unk614 & 0x8000) != 0) == 1) {
                if ((u8)func_08865CB8((UnkObj_A *)o, 0, 0) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 4) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 5) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 1) != 0) return 1;
                ret = (u8)func_08865CB8((UnkObj_A *)o, 1, 2) != 0; return ret;
            }
        } else if (o->unk1E8 == 10) {
            if ((*(u32 *)&o->unk480 & 0x200) && (s32)((o->unk111C & 8) != 0) == 0 && o->unk298 != 6) {
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 1) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 9) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0xB) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0xF) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0x13) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 5) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 7) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0xE) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 8) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0xA) != 0) return 1;
                if ((u8)func_08865CB8((UnkObj_A *)o, 1, 0x12) != 0) return 1;
                ret = -((u8)func_088DAC58((UnkObj_A *)o) == 1); return ret;
            }
        }
    }
    return -1;
}

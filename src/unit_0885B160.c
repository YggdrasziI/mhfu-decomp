/* unit_0885B160: 0x0885B160-0x0885B21C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_088568AC(Unk089CC438 *, u16);
extern u16 func_0885BD0C(Unk08A62C50 *, u16);
extern u8 func_088D6A1C(UnkObj_A *, u8);

u8 func_0885B160(Unk08A62C50 *arg0, UnkObj_A *arg1, Unk089A47D0 *arg2, s32 arg3) {
    if ((arg2 != 0) && !(arg2->unk7 & 1)) {
        return 1;
    }
    if ((func_088D6A1C(arg1, 0xA0) & 0xFF) == 1) {
        return 1;
    }
    if (func_088568AC(D_089CC438, 6) != 0) {
        return 1;
    }
    if (((arg3 & 0xFF) == 1) && ((func_0885BD0C(arg0, 6) & 0xFFFF) != 0xFFFF)) {
        return 1;
    }
    return 0;
}

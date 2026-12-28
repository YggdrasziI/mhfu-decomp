/* unit_08828784: 0x08828784-0x08828884 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern char *func_0885B5B8(Unk08A62C50 *, s16, s16, s32, s32, s32);
extern u8 func_0885B718(Unk08A62C50 *, Unk089A47D0 *, s32, s32);

s32 func_08828784(Unk089CBBEC *arg0, u8 arg1, u8 arg2) {
    s16 id;
    char *r;

    if (arg1 == 0xFF) {
        return 0;
    }
    if (arg2 == arg1) {
        return 0;
    }
    if (func_08856884(D_089CC438, arg1)->unk2 == 0) {
        return 0;
    }
    id = func_08856884(D_089CC438, arg2)->unk0;
    r = func_0885B5B8(D_08A62C50, id, func_08856884(D_089CC438, arg1)->unk0, 0, 0, 0);
    *(char **)&arg0->unk5A8 = r;
    if (r == 0) {
        return 0;
    }
    if (func_0885B718(D_08A62C50, (Unk089A47D0 *)r, 0, 0)) {
        arg0->unk5B4 = (((Unk089CC438_390 *)arg0->unk5A8))->unk2;
    } else {
        arg0->unk5B4 = -1;
    }
    return 1;
}

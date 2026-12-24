/* unit_09C55BA8: 0x09C55BA8-0x09C55C64, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55BA8_game_sub.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

/* game_sub.ovl 0x09C55BA8 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(float, char *, s32);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

s32 func_09C55BA8_game_sub(char *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;

    var_s0 = 0;
    if (*(u8 *)(arg0 + 0x46A) == 0 && *(u16 *)(arg0 + 0x1E6) == D_089CC438->unk28 &&
        func_08864348((float)arg1, arg0 + 0x80, 0)) {
        var_s0 = func_08883B54(D_08A62D8C, 1, arg2, 0, func_08866284((UnkObj_A *)arg0), 0, arg0 + 0x200, 1,
                               *(s32 *)(arg0 + 0x40C), 0, 0);
    }
    return var_s0;
}

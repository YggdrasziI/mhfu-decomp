/* unit_09C557E8: 0x09C557E8-0x09C5582C, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C557E8_game_sub.
 */
#include "unk_objects.h"

/* func_09C557E8_game_sub: passes a field-derived value and a getter result to func_08885494. */
typedef signed int s32;
typedef unsigned short u16;

extern s32 D_08A62D8C;
extern s32 func_08866284(UnkObj_A *);
extern void func_08885494(s32, s32, s32, s32, s32);

void func_09C557E8_game_sub(void *p) {
    s32 v = *(u16 *)((char *)p + 0x1E6) + 2;
    func_08885494(D_08A62D8C, v, func_08866284((UnkObj_A *)p), 10, 0);
}

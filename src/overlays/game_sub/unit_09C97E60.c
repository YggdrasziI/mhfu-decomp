/* unit_09C97E60: 0x09C97E60-0x09C97E70, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C97E60_game_sub.
 */

/* func_09C97E60_game_sub: forwards its arguments to func_09C97E70_game_sub
 * with a scale of 1.0f. */

#include "unk_objects.h"

typedef float f32;
typedef unsigned char u8;

void func_09C97E70_game_sub(void *arg0, u8 arg1, f32 arg2);

void func_09C97E60_game_sub(UnkObj_A *arg0, u8 arg1) {
    func_09C97E70_game_sub(arg0, arg1, 1.0f);
}

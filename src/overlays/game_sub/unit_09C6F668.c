/* unit_09C6F668: 0x09C6F668-0x09C6F720, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C6F668_game_sub.
 */
#include "unk_objects.h"

/* func_09C6F668_game_sub: if func_08865BAC accepts the entity, fills a stack
 * buffer with func_088D2B90 (count 3), stores the float at entity + 0x2CC in
 * its second word and passes it to func_09C6F5E8_game_sub; for kind 0x13 it
 * also calls func_09C7F420_game_sub (0.3f, halfword at + 0x1F4, 10, 0) and
 * func_09C6F5E8_game_sub again with kind 0xE and 0.9f. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_08865BAC(UnkObj_A *);
extern void func_088D2B90(UnkObj_A *, f32 *, s16);
extern void func_09C6F5E8_game_sub(void *, s32, f32);
extern void func_09C7F420_game_sub(void *, s32, s32, s32, f32);

void func_09C6F668_game_sub(char *ent, s32 kind, f32 f)
{
    f32 buf[4];

    if ((u8)func_08865BAC((UnkObj_A *)ent) != 0) {
        func_088D2B90((UnkObj_A *)ent, buf, 3);
        buf[1] = *(f32 *)(ent + 0x2CC);
        func_09C6F5E8_game_sub(buf, kind, f);
        if ((u8)kind == 0x13) {
            func_09C7F420_game_sub(buf, *(u16 *)(ent + 0x1F4), 10, 0, 0.3f);
            func_09C6F5E8_game_sub(buf, 0xE, 0.9f);
        }
    }
}

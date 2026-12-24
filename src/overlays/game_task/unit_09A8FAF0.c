/* unit_09A8FAF0: 0x09A8FAF0-0x09A8FE98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8FAF0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

extern char *D_08A631A0;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08864408(char *, s32, float);
extern u16 func_088900C4(char *, s32);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A908D8_game_task(char *);
extern void func_09A908F0_game_task(char *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A90C20_game_task(char *);

void func_09A8FAF0_game_task(char *p, s32 arg1) {
    *(u8 *)(p + 0x1D6) += 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D7) = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 1);
        *(u32 *)(p + 0x410) &= ~8;
        *(s16 *)(p + 0x458) = 0;
        *(s16 *)(p + 0x446) = 0;
        func_09A908D8_game_task(p);
        func_09A908F0_game_task(p);
        if (arg1 == 0) {
            func_088D5C74((UnkObj_A *)p, 0xE0, 4, 0);
            *(s32 *)(p + 0x3F4) = 0;
            *(u8 *)(p + 0x1D6) = 0;
            func_09C60CA0(p, 5, 0, 2, 0, 0.75f);
            *(s16 *)(p + 0x113C) = 0x96;
            if (func_088D6A1C((UnkObj_A *)p, 1) == 1) {
                *(s16 *)(p + 0x113C) /= 2;
            } else if (func_088D6A1C((UnkObj_A *)p, 3) == 1) {
                *(s16 *)(p + 0x113C) *= 2;
            }
            *(s16 *)(p + 0x35E) = 2;
        } else {
            *(u8 *)(p + 0x1D5) = 2;
            if (*(s16 *)(p + 0x113C) <= 0) {
                *(s16 *)(p + 0x113C) = 0;
            }
            func_088D5C74((UnkObj_A *)p, 0xD2, 2, 0x96);
            return;
        }
        break;
    case 1:
        *(s16 *)(p + 0x35E) = 2;
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74((UnkObj_A *)p, 0xD2, 2, 0x96);
            *(s16 *)(p + 0x35E) = 0;
        }
        if (*(u8 *)(p + 0x1D5) < 3 && !(*(u8 *)(p + 0x1D6) & 0x1F)) {
            func_09C60CA0(p, 5, 0, 2, 0, 0.75f);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x1D7) > 0) {
            *(u8 *)(p + 0x1D7) -= 1;
        }
        if (*(u32 *)(p + 0x484) & 0xF0F300) {
            if (*(u8 *)(p + 0x1D7) == 0) {
                *(u8 *)(p + 0x1D7) = 3;
                *(s16 *)(p + 0x113C) -= 1;
            }
        }
        if (--*(s16 *)(p + 0x113C) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_088D5C74((UnkObj_A *)p, 0xCF, 0, 0);
            *(s16 *)(p + 0x35E) = 2;
            break;
        }
        if (*(u16 *)(p + 0x324) == 0xD2 && func_08864408(p + 0x80, 0, 170.0f) != 0 &&
            !(func_088900C4(D_08A631A0, 1) & 0x3F)) {
            func_088D5C74((UnkObj_A *)p, 0xDF, 0, 0);
        } else if (!(*(u16 *)(p + 0xBC) & 1) && *(u16 *)(p + 0x324) == 0xDF) {
            func_088D5C74((UnkObj_A *)p, 0xD2, 4, 0xAA);
        }
        if (*(u8 *)(p + 0x1D5) < 3 && !(*(u8 *)(p + 0x1D6) & 0x1F)) {
            func_09C60CA0(p, 5, 0, 2, 0, 0.75f);
        }
        break;
    case 3:
    default:
        *(s16 *)(p + 0x35E) = 2;
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 4, 0);
            func_09A90C20_game_task(p);
        }
        break;
    }
}

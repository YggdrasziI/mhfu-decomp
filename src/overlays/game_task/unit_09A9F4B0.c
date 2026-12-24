/* unit_09A9F4B0: 0x09A9F4B0-0x09A9F7E8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F4B0_game_task.
 */
#include "unk_parts.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A1DAEC *D_09A1DAEC;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_09AAD280_game_task(UnkObj_A *);
extern u8 func_0884FA5C(u8 *, s32);
extern s32 func_08872E2C(Unk08A62C7C *, s32);
extern void func_088AB6D0(Unk09A1DAEC *, s32, void *);
extern s32 func_09A70068_game_task(char *);
extern void func_08872DF4(Unk08A62C7C *, s32, s32);
extern void func_09AA9F68_game_task(char *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

#define FLAG() ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0)

void func_09A9F4B0_game_task(char *p) {
    u8 msg[8];

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        (*(u8 *)(p + 0x1D5))++;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_088D5C74((UnkObj_A *)p, 0x19A, 0, 0x3C);
        func_09AAD280_game_task((UnkObj_A *)p);
        *(s16 *)(p + 0x5EC) = 0;
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) != 1) {
            return;
        }
        if (*(u16 *)(p + 0x694) == 0x4EC) {
            if (FLAG()) {
                if ((u8)func_0884FA5C(D_089CC438, 1) != 0) {
                    break;
                }
                if ((u8)func_08872E2C(D_08A62C7C, 0) != 0) {
                    break;
                }
                func_088AB6D0(D_09A1DAEC, 7, msg);
                *(s16 *)(p + 0x5EC) = 0x708;
                *(u8 *)(p + 0x5EE) = *(u8 *)(D_089CC438 + 0x420);
            } else if ((u8)func_09A70068_game_task(p) == 1) {
                func_08872DF4(D_08A62C7C, 0, 0x7F);
            }
        } else {
            func_09AA9F68_game_task(p);
        }
        break;
    case 1:
        if (FLAG() && *(u16 *)(p + 0x694) == 0x4EC) {
            (*(u16 *)(p + 0x5EC))--;
        }
        if (*(u16 *)(p + 0xBC) & 1) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        if (FLAG() && *(u16 *)(p + 0x694) == 0x4EC) {
            if (*(s16 *)(p + 0x5EC) > 0 && (s32)((*(u8 *)(p + 0x5EE) * 140 + D_089CC438)[0x30] != 0) != 0) {
                break;
            }
            (*(u8 *)(p + 0x1D5))++;
            func_088D5C74((UnkObj_A *)p, 0x195, -4, 0xCE);
        } else {
            (*(u8 *)(p + 0x1D5))++;
            func_088D5C74((UnkObj_A *)p, 0x195, -4, 0xCE);
        }
        break;
    case 2:
        if ((*(s16 *)(p + 0x5EC) = *(u16 *)(p + 0x5EC) - 1) > 0 && (s32)((*(u8 *)(p + 0x5EE) * 140 + D_089CC438)[0x30] != 0) != 0) {
            break;
        }
        (*(u8 *)(p + 0x1D5))++;
        func_088D5C74((UnkObj_A *)p, 0x195, -4, 0xCE);
        break;
    case 3:
    default:
        if (*(u16 *)(p + 0xBC) & 1) {
            break;
        }
        func_09A677F8_game_task((UnkObj_A *)p, 0, 10, 0);
        break;
    }
}

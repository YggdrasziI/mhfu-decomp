/* unit_09AB1B20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1B20_lobby_task.
 */
#include "unk_village.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern void func_08865ADC(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C1BF90(Unk09CFB898 *);

/* Steps the state +0x1D5 through three animations. */
void func_09AB1B20_lobby_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk3F4 = 0;
        func_08865ADC(o, 1, 0, 0);
        func_088D5C74(o, 0x648, -4, 0);
        o->unk1D5 += 1;
        break;
    case 1:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_088D5C74(o, 0x642, 4, 0);
            o->unk1D5 += 1;
        }
        break;
    case 2:
        if ((o->unk80.unk10[0].unk2C & 1) == 0) {
            func_09C1BF90(D_09CFB898_game_sub);
            func_088D5C74(o, 0x649, 4, 0);
            o->unk1D5 += 1;
        }
        break;
    case 3:
        break;
    }
}

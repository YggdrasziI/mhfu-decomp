/* unit_09AC4FC8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4FC8_lobby_task.
 */
#include "unk_village.h"
#include "unk_player.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_classes.h"
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFBBF0 *D_09CFBBF0_game_sub;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AC4FC8_lobby_task(Unk089BB034 *obj) {
    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (D_09CFBBF0_game_sub->unk8 == 2) {
        obj->unk230 = 0;
        obj->unk4 |= 4;
        D_09CFBBF0_game_sub->unk8 = 3;
        obj->unk1D5 = 2;
    }
    switch (obj->unk1D5) {
    case 0:
        obj->unk4EF = obj->unk299;
        obj->unk4EE = 0;
        func_09ABD108_lobby_task(obj, 0x444, 4, 0, 0);
        obj->unk200.x = 15310.0f;
        obj->unk200.y = -18.0f;
        obj->unk200.z = 2216.0f;
        obj->unk1F4 = 0xD1C8;
        obj->unk2CC = obj->unk200.y;
        D_09CFBBF0_game_sub->unk4 = 1;
        (obj->unk1D5)++;
        break;
    case 1:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            D_09CFBBF0_game_sub->unk8 = 1;
            (obj->unk1D5)++;
        }
        break;
    case 2:
        obj->unk230 = 0;
        obj->unk4 |= 4;
        D_09CFBBF0_game_sub->unk4 = 0;
        break;
    }
}

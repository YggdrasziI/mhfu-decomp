/* unit_09A65018: 0x09A65018-0x09A650D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A65018_game_task.
 */
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_area_tables.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09CE4C78 D_09CE4C78[];

void func_09A65018_game_task(Unk08A62D90 *arg0, u16 arg1) {
    Unk09CE4C78 *p;
    char *d;
    s32 flag;

    arg0->unk1C[1] = 0xFFFF;
    arg0->unk1C[0] = 0xFFFF;
    p = (Unk09CE4C78 *)(s32)D_09CE4C78;
    if (p->area != 0xFFFF) {
        d = (char *)arg0;
        do {
            if (p->area == arg1) {
                *(u16 *)(d + 0x1C) = p->unk4;
                d += 2;
            }
            p++;
        } while (p->area != 0xFFFF);
    }
    if (!(arg0->unk14 & 1)) {
        switch (arg1) {
        case 0x10:
        case 0x97:
            flag = (s32)D_08A62C7C;
            if (D_089CC438->unk480 != 0) {
                flag = 0;
            } else {
                flag = *(s8 *)(*(char **)((char *)flag + 0x4C) + 0x45);
            }
            if (flag == 0) {
                arg0->unk1C[1] = 0xFFFF;
            }
            break;
        }
    }
}

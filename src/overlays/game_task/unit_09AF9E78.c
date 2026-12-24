/* unit_09AF9E78: 0x09AF9E78-0x09AF9F38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF9E78_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AF9E78_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u8 D_089B5440[][6];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09AF9E78_game_task(UnkObj_A *arg0, s32 arg1) {
    char *s;
    UnkObj_A *p;
    s = (char *)arg0 + 0x7A0;

    p = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    ((char *)p)[0x552] = 10;
    *(s16 *)((char *)arg0 + 0x46E) = 0;
    *(s16 *)((char *)arg0 + 0x470) = arg1;
    arg0->unk472 = 0;
    s[0x27] = 1;
    switch (D_089B5440[*(u16 *)((char *)arg0 + 0x470)][0]) {
    case 1:
    case 4:
    case 5:
        *(s16 *)(s + 0x28) = 30;
        break;
    default:
        *(s16 *)(s + 0x28) = 0;
        break;
    }
}

/* unit_09AAC910: 0x09AAC910-0x09AAC998, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC910_game_task.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09AAC910_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern void func_09AACC58_game_task(char *);
extern void func_09A6A638_game_task(Unk09A652A0 *, s16);
extern s16 func_09AACCF8_game_task(char *, s16);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_09AAC7A0_game_task(char *);

void func_09AAC910_game_task(Unk09A652A0 *p)
{
    func_09AACC58_game_task((char *)p);
    func_09A6A638_game_task((Unk09A652A0 *)(char *)p, 0x4B);
    p->unk622 = func_09AACCF8_game_task((char *)p, 0x1518);
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        func_08830728(D_089CBBEC, 0, 0x18, 0);
    }
    func_09AAC7A0_game_task((char *)p);
}

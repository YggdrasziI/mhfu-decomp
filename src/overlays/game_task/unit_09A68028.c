/* unit_09A68028: 0x09A68028-0x09A68118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68028_game_task.
 */
#include "unk_equip.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);

void func_09A68028_game_task(Unk088CE05C *arg0) {
    u8 i;
    u16 id;

    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) != 0) {
        arg0->unk648 = 0;
        i = 0;
        do {
            id = func_08856884(D_089CC438, (u8)i)->unk0;
            if (id != 0) {
                if ((D_0899D198[id].unk1 == 1) & (func_08856884(D_089CC438, (u8)i)->unk2 > 0)) {
                    *(s16 *)&arg0->unk648 = (u8)i;
                    return;
                }
            }
            i++;
        } while (i < 24);
    }
}

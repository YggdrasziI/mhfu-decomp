/* unit_09A68028: 0x09A68028-0x09A68118, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68028_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u8 pad0;
    u8 kind;
    u8 pad[0x16];
} Item18;

typedef struct {
    u16 id;
    s16 qty;
} Pair;

extern Unk089CC438 *D_089CC438;
extern Item18 D_0899D198[];
extern Pair *func_08856884(Unk089CC438 *, s32);

void func_09A68028_game_task(Unk088CE05C *arg0) {
    u8 i;
    u16 id;

    if ((s32)(arg0->unk1E6 == D_089CC438->unk28) != 0) {
        arg0->unk648 = 0;
        i = 0;
        do {
            id = func_08856884(D_089CC438, (u8)i)->id;
            if (id != 0) {
                if ((D_0899D198[id].kind == 1) & (func_08856884(D_089CC438, (u8)i)->qty > 0)) {
                    *(s16 *)&arg0->unk648 = (u8)i;
                    return;
                }
            }
            i++;
        } while (i < 24);
    }
}

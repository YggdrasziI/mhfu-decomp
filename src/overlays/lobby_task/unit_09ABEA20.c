/* unit_09ABEA20: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABEA20_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09CFB898 *D_09CFB898_game_sub;
extern s32 func_09C1C108(Unk09CFB898 *);

u8 func_09ABEA20_lobby_task(Unk089BB034 *o) {
    if (o->unk4F8 == 0 && func_09C1C108(D_09CFB898_game_sub) != 7) {
        return 1;
    }
    return 0;
}

/* unit_09A87AF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A87AF8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_village.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09CFB798 *D_09CFB798_game_sub;

extern s8 func_09A87680_lobby_task(Unk09B23820 *);
extern u8 func_09A8E150_lobby_task(Unk09B23820 *);
extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u8 func_09C1AC10(Unk09CFB798 *);

s8 func_09A87AF8_lobby_task(Unk09B23820 *arg0, s8 arg1) {
    s8 rank = func_09A87680_lobby_task(arg0);
    s8 max = func_09A8E150_lobby_task(arg0) == 1 ? 9 : 11;

    if (arg1 <= rank) {
        return 0;
    }
    if (arg1 == max) {
        if (arg0->unk69 == 2) {
            if ((u8)func_09C19580(D_09CFB798_game_sub, 0x24) == 1) {
                return 1;
            }
        } else if (arg0->unk69 == 3) {
            if ((u8)func_09C19580(D_09CFB798_game_sub, 0x2B) == 1) {
                return 1;
            }
        } else if (arg0->unk69 == 0) {
            if ((u8)func_09C1AC10(D_09CFB798_game_sub) == 1) {
                return 1;
            }
        }
        if (arg0->unk8CA != 0) {
            return 0;
        }
    } else if (func_09A8E150_lobby_task(arg0) == 0 && arg1 == max + 1) {
        return 0;
    }
    return 1;
}

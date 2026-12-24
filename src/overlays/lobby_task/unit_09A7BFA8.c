/* unit_09A7BFA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BFA8_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;

static inline u8 online(void) {
    return (D_08A631A0->unkF7A57C & 1) != 0;
}

static inline u8 kind(void) {
    u8 k = D_09A0B544->unk12D5;

    return ((k == 3) | (k == 4) | (k == 5)) != 0;
}

u8 func_09A7BFA8_lobby_task(Unk09B22D70 *o) {
    u8 ret;

    if (online() == 1) {
        if (kind() == 1) {
            ret = 1;
        } else {
            ret = 0;
        }
    } else {
        ret = o->unk12D91 != 0;
    }
    return ret;
}

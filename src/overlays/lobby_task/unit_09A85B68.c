/* unit_09A85B68: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85B68_lobby_task.
 */
#include "unk_shop.h"
#include "unk_ui.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CBBEC *D_089CBBEC;
extern s32 func_08823C84(Unk089CBBEC *);

static inline s32 busy(void) {
    return func_08823C84(D_089CBBEC) != 0;
}

s32 func_09A85B68_lobby_task(Unk09B23698 *arg0) {
    return busy() ^ 1;
}

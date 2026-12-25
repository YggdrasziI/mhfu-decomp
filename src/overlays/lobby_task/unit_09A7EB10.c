/* unit_09A7EB10: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EB10_lobby_task.
 */

#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

u8 func_09A7EB10_lobby_task(Unk09B23698 *arg0) {
    if (--arg0->unk18 == 0) {
        arg0->unk3C = 0;
        arg0->unk18 = 6;
        return 1;
    }
    return 0;
}

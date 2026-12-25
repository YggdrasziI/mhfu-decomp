/* unit_09A81080: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81080_lobby_task.
 */
#include "unk_shop.h"

/* Draws the lower window of the current kind of goods. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_09A82E08_lobby_task(Unk09B23698 *);
extern void func_09A837E0_lobby_task(Unk09B23698 *);
extern void func_09A83BD8_lobby_task(Unk09B23698 *);
extern void func_09A843D8_lobby_task(Unk09B23698 *);
extern void func_09A84D08_lobby_task(Unk09B23698 *);

void func_09A81080_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk23) {
    case 0:
        func_09A82E08_lobby_task(arg0);
        break;
    case 1:
        func_09A837E0_lobby_task(arg0);
        break;
    case 2:
        func_09A83BD8_lobby_task(arg0);
        break;
    case 3:
        if (arg0->unk25 == 0) {
            func_09A843D8_lobby_task(arg0);
        } else {
            func_09A84D08_lobby_task(arg0);
        }
        break;
    }
}

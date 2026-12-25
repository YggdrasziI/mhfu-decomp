/* unit_09B0E8C8: 0x09B0E8C8-0x09B0E930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E8C8_game_task.
 */
#include "unk_objects.h"

/* func_09B0E8C8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AD8278_game_task(char *p);
extern void func_09AD8248_game_task(char *p);
extern void func_09B0E930_game_task(Unk09AC46B0 *p);

void func_09B0E8C8_game_task(Unk09AC46B0 *p) {
    if (*(u16 *)&p->unk790[12] != 0) {
        *(u16 *)&p->unk790[12] -= 1;
    }
    ((char *)p)[0x4B4] = 5;
    func_09AD8278_game_task((char *)p);
    func_09AD8248_game_task((char *)p);
    func_09B0E930_game_task(p);
    if (p->unk4B7 != 0) {
        func_09B0E930_game_task(p);
        ((char *)p)[0x4B7] = 0;
    }
}

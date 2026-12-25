/* unit_09B0E8C8: 0x09B0E8C8-0x09B0E930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E8C8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0E8C8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B0E930_game_task(Unk09AC46B0 *p);
}

void Unk089BC758::func_09B0E8C8_game_task() {
    if (this->unk790.unkC != 0) {
        this->unk790.unkC -= 1;
    }
    ((char *)this)[0x4B4] = 5;
    func_09AD8278_game_task(this);
    func_09AD8248_game_task(this);
    func_09B0E930_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B0E930_game_task(this);
        ((char *)this)[0x4B7] = 0;
    }
}

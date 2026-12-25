/* unit_09B60FD0: func_09B60FD0_game_task, overlay game_task.ovl (ULES01213)
 * Stores 99 in the s16 at +0x35E and +0x2BA, clears the byte at +0x7FB and
 * calls func_09B61028_game_task; calls it again and clears the byte at
 * +0x4B7 when that byte is set, then calls func_09B617D8_game_task.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;

extern "C" {
extern void func_09B61028_game_task(Unk09AC46B0 *);
extern void func_09B617D8_game_task(Unk09AC46B0 *);
}

void Unk089BD130::func_09B60FD0_game_task() {
    this->unk35E = 99;
    this->unk2BA = 99;
    this->unk790.unk6B = 0;
    func_09B61028_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B61028_game_task(this);
        this->unk4B7 = 0;
    }
    func_09B617D8_game_task(this);
}

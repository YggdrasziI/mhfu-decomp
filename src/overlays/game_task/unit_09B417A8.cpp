/* unit_09B417A8: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B417A8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

extern "C" {
extern void func_09AD76E8_game_task(Unk09AC46B0 *p, u16 n);
}

/* func_09B417A8_game_task: when the kind byte at +0x1E8 is 0x33 or 0x54 and
 * the slot index is 4, calls func_09AD76E8_game_task(p, 2) if the slot count
 * at +0x582 is positive and bit 1 of the flag byte at +0x3B0 is set. */
void Unk089BCC44::func_09B417A8_game_task(s8 i) {
    u8 k = this->unk1E8;
    if (k == 0x33 || k == 0x54) {
        switch (i) {
        case 4:
            if (((u8 *)((char *)this + 0x582))[i * 8] > 0 && (((u8 *)((char *)this + 0x3B0))[i] & 2)) {
                func_09AD76E8_game_task(this, 2);
            }
            break;
        }
    }
}

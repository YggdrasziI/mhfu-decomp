/* unit_08865D54: 0x08865D54-0x08865D84 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_records.h"

/* func_08865D54: copy a u16 from a 0x1D0-byte table entry. */

typedef unsigned char u8;
typedef unsigned short u16;

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_08865D54(Unk09AC46B0 *arg0) {
    arg0->unk27C = D_09BB89B0_game_task[arg0->unk1E8].unk54;
}

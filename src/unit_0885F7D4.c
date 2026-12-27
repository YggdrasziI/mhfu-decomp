/* unit_0885F7D4: 0x0885F7D4-0x0885F82C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_empty.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    u16 id;
    char pad[8];
} E10;

extern E10 D_08979758[];

s32 func_0885F7D4(Unk08A62C54 *arg0, Unk089CC438_4C0 *arg1) {
    E10 *e;
    s32 i;

    if (arg1->unk1 == 5) {
        i = 0;
        e = D_08979758;
        for (; e->id != 0xFFFF; i++) {
            if (e->id == arg1->unk2) {
                return i;
            }
            e++;
        }
    }
    return -1;
}

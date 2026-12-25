/* unit_0883B498: 0x0883B498-0x0883B53C (ULES01213)
 *
 * Searches the 6-byte keys of the D_09A0B544 table (count at 0xEE3,
 * 200-byte records at 0x57C) for the key of entry a1 of D_09A0FDC4.
 */
#include "unk_task.h"
#include "unk_net.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern s32 memcmp(void *, void *, s32);
extern Unk09A0B544 *D_09A0B544;
extern Unk09A0FDC4 *D_09A0FDC4;

s32 func_0883B498(Unk089CBBEC *a0, s32 idx) {
    s32 i;
    char *key;

    key = (char *)&D_09A0FDC4->unk50[idx];

    for (i = 0; i < D_09A0B544->unkEE3; i++) {
        if (memcmp(key, (char *)&D_09A0B544->unk57C[(u8)i], 6) == 0) {
            return i;
        }
    }
    return -1;
}

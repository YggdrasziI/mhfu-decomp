/* unit_0883B3D4: 0x0883B3D4-0x0883B498 (ULES01213)
 *
 * Finds the n-th entry (stride 0xC8 at +0x57C of D_09A0B544) whose 6-byte key
 * matches the key returned by func_0889C518.
 */
#include "unk_net.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk09A0B544 *D_09A0B544;
extern char *func_0889C518(Unk09A0B544 *);
extern s32 memcmp(void *, void *, s32);

char *func_0883B3D4(Unk089CBBEC *arg0, s32 n) {
    s32 found;
    s32 i;
    char *e;

    found = 0;
    for (i = 0; i < D_09A0B544->unkEE3; i++) {
        e = (char *)&D_09A0B544->unk57C[(u8)i];
        if (memcmp(func_0889C518(D_09A0B544), e, 6) != 0) {
            if (found == n) {
                return e;
            }
            found++;
        }
    }
    return 0;
}

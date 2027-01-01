/* unit_088A7DC0: 0x088A7DC0-0x088A7E44 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_peer.h"

extern char D_09A0FDC8;
extern char D_09A0FDD8;
extern char D_09A0FED8;
extern int memset(void *, s32, s32);

void func_088A7DC0(void) {
    memset(&D_09A11EE4, 0, sizeof(D_09A11EE4));
    memset(&D_09A11ED8, 0, sizeof(D_09A11ED8));
    D_09A11EE4.cap = 0x2000;
    D_09A11EE4.buf = &D_09A0FED8;
    D_09A11ED8.cap = 0xFF;
    D_09A11ED8.buf = &D_09A0FDD8;
    memset(&D_09A0FDC8, 0xFF, 0x10);
}

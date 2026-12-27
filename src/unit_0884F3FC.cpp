/* unit_0884F3FC: 0x0884F3FC-0x0884F440 (ULES01213)
 *
 * Bounds (hypothesis): 1 comparison of a 20-byte entry, between unrelated code.
 */

#include "unk_queue.h"

typedef unsigned short u16;

extern "C" {
extern int memcmp(void *a, void *b, int n);
extern char D_08979804[][20];
extern char D_089CC420[];
}

int Unk089BAAA8::func_0884F3FC(u16 i) {
    return memcmp(D_08979804[i], D_089CC420, 0x14) != 0;
}

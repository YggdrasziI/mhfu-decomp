/* unit_08826F80: 0x08826F80-0x08826FCC (ULES01213)
 *
 * Bounds (hypothesis): 1 count of used slots, divided, between unrelated code.
 */
#include "unk_ui.h"

typedef unsigned char u8;

u8 func_08826F80(Unk089CBBEC *p, int n) {
    Unk089CBBEC_684 *e = p->unk684;
    int i = 0;

    do {
        if (e->unk2 == 0) {
            break;
        }
        i++;
        e++;
    } while (i < 0x36);
    if (i == 0) {
        return 1;
    }
    return (i - 1) / n + 1;
}

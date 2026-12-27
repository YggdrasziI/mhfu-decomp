/* unit_08821828: 0x08821828-0x08821890 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef signed char s8;
typedef int s32;

s32 func_08821828(Unk089CBBEC *arg0, Unk08821828_1 *key, Unk08821828_1 *tbl) {
    s32 i;
    s32 r;

    i = 9;
    do {
        if (tbl->unk0 == 0) {
            break;
        }
        if (key->unk0 == tbl->unk0) {
            if (key->unk1 > tbl->unk1) {
                r = 1;
            } else {
                r = -(key->unk1 < tbl->unk1);
            }
            goto end;
        }
        i--;
        tbl++;
    } while (i > 0);
    if (key->unk1 > 0) {
        r = 1;
    } else {
        r = -(key->unk1 < 0);
    }
end:
    return r;
}

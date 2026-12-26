/* unit_09D1ECB0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1ECB0_em54.
 * Returns the first entry of a 0xFF-terminated id list that func_088DE060
 * finds, -1 if none.
 */
#include "unk_lists.h"
#include "unk_files.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern "C" {

extern Unk09A4F0D0 *D_09A4F0D0;
extern u8 D_09D37670_em54[];
extern s8 func_088DE060(Unk09A4F0D0 *, s32);

s16 Unk089BEC5C::func_09D1ECB0_em54() {
    u8 *p;
    s8 r;

    for (p = D_09D37670_em54; *p != 0xFF; p++) {
        r = func_088DE060(D_09A4F0D0, *p);
        if (r != -1) {
            return r;
        }
    }
    return -1;
}

}

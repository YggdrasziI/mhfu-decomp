/* unit_088B1BF8: 0x088B1BF8-0x088B1C28 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B1BC4 and unit_088B1C28.
 *
 * Sets D_09A2851C.unk354 to 1 when D_09A2851C.unk35C is non-zero, 0 otherwise, then
 * calls func_088B7078(arg0, 0, 0).
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef int s32;

extern Unk09A2851C D_09A2851C;

extern void func_088B7078(Unk088B48A4_0 *, s32, unsigned short);

void func_088B1BF8(Unk088B48A4_0 *arg0) {
    if (D_09A2851C.unk35C == 0) {
        D_09A2851C.unk354 = 0;
    } else {
        D_09A2851C.unk354 = 1;
    }
    func_088B7078(arg0, 0, 0);
}

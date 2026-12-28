#include "unk_types_boot.h"
/* unit_088B7958: 0x088B7958-0x088B7978 (ULES01213)
 *
 * Bounds (hypothesis): one function between unrelated code.
 */

typedef unsigned char u8;
typedef unsigned short u16;

extern u16 D_09A29182;
extern Unk09A2851C D_09A2851C;

void func_088B7958(void) {
    D_09A29182 = 900;
    D_09A2851C.unkC6A = 0;
    D_09A2851C.unkC9C = 0;
}

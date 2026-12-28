#include "unk_types_boot.h"
/* unit_088AF978: 0x088AF978-0x088AFA2C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef unsigned char u8;
typedef int s32;

extern Unk09A1FDE0 D_09A1FDE0;
extern int memset(void *, s32, s32);
extern s32 func_088B0514(void *, void *);
extern void func_088B7BD8(void *);

s32 func_088AF978(char *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (func_088B0514(&D_09A1FDE0.unkB8[i], arg0) == 0) {
            memset(&D_09A1FDE0.unkB8[i], 0, sizeof(D_09A1FDE0.unkB8[i]));
            break;
        }
    }
    if (D_09A1FDE0.unk0 != 2) {
        func_088B7BD8(arg0);
    }
    return 0;
}

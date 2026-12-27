/* unit_088B2BC0: 0x088B2BC0-0x088B2C20 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern char D_09A29684;
extern char D_09A29688;
extern s8 D_09A299A9;
extern int memset(void *, s32, s32);
extern void func_088B2704(void *);

void func_088B2BC0(Unk088B48A4_0 *arg0) {
    char sp1C[0x14];

    arg0->unk22 = (u8) (arg0->unk22 + 1);
    arg0->unk14 = 3;
    D_09A299A9 = 0;
    memset(&D_09A29684, 0, 4);
    memset(&D_09A29688, 0, 0x320);
    func_088B2704(sp1C);
}

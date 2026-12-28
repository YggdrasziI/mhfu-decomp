/* unit_088592A8: 0x088592A8-0x088592E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern char *func_08812610(Unk089CBBE0 *, s32);
extern int sceDisplaySetFrameBuf(void *, s32, s32, s32);

void func_088592A8(Unk08A62C40 *arg0) {
    sceDisplaySetFrameBuf(func_08812610(D_089CBBE0, arg0->unk4 != 0), 0x200, 1, 1);
}

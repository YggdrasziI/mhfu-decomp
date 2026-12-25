/* unit_08830850: 0x08830850-0x0883095C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_empty.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_08830850 (ULES01213) */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE8 *D_089CBBE8;

extern s32 func_088169FC(Unk089CBBE8 *, char *);
extern char *func_08859B44(void *, s32, s32);
extern void memcpy(void *, void *, s32);

u8 func_08830850(Unk089CBBEC *arg0, char *arg1) {
    s32 n;
    char *buf;
    s32 idx;

    if (arg0->unk10F8 >= 0x13) {
        return 0xFFU;
    }
    n = func_088169FC(D_089CBBE8, arg1) + 1;
    buf = func_08859B44((char *)arg0 + 0x500, n, 0x10);
    if (buf == 0) {
        return 0xFFU;
    }
    D_089CC438->unk380 = (u8) ((D_089CC438->unk380 + 1) & 0x7F);
    idx = (s8) ((s32) (arg0->unk10F9 + arg0->unk10F8) % 20);
    arg0->unkE28[idx].unk1B = D_089CC438->unk380;
    arg0->unkE28[idx].unk1A = 0xFE;
    memcpy(buf, arg1, n);
    arg0->unkE28[idx].unk20 = buf;
    arg0->unk10F8 = (s8) (arg0->unk10F8 + 1);
    return D_089CC438->unk380;
}

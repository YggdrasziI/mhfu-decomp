/* unit_0888A330: 0x0888A330-0x0888A388 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CBBE4 *D_089CBBE4;

extern s32 func_0888A49C(void *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r *, char *);
extern s32 func_0888A538(void *, Unk089CBBE4_A98 *, Unk089CBBE4_A90_20_r *, char *);

s32 func_0888A330(char *arg0, char *arg1, u8 arg2) {
    Unk089CBBE4 *p = D_089CBBE4;
    Unk089CBBE4_A90 *v = p->unkA90;

    if (v == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return func_0888A49C(arg0, (Unk089CBBE4_A98 *)&p->unkA98, (Unk089CBBE4_A90_20_r *)&v->unk20, arg1);
    }
    return func_0888A538(arg0, (Unk089CBBE4_A98 *)&p->unkA98, (Unk089CBBE4_A90_20_r *)&v->unk20, arg1);
}

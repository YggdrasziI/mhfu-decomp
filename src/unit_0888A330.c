/* unit_0888A330: 0x0888A330-0x0888A388 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;

extern Unk089CBBE4 *D_089CBBE4;

extern s32 func_0888A49C(void *, char *, char *, void *);
extern s32 func_0888A538(void *, char *, char *, void *);

s32 func_0888A330(char *arg0, char *arg1, u8 arg2) {
    Unk089CBBE4 *p = D_089CBBE4;
    char *v = ((char *)p->unkA90);

    if (v == 0) {
        return 0;
    }
    if (arg2 == 0) {
        return func_0888A49C(arg0, (char *)p + 0xA98, v + 0x20, arg1);
    }
    return func_0888A538(arg0, (char *)p + 0xA98, v + 0x20, arg1);
}

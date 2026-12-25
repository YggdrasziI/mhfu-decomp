/* unit_08859174: 0x08859174-0x08859188 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"

typedef int s32;

extern s32 func_08804678(s32, char *, void *);
extern char func_08859188;

void func_08859174(Unk08A62C40 *arg0) {
    func_08804678(0, &func_08859188, 0);
}

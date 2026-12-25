/* unit_09A98288: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A98288_download_task.
 */
#include "unk_demo.h"

typedef int s32;

extern Unk09C1B720 *D_09C1B720;
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);

void func_09A98288_download_task(char *arg0) {
    func_09C19440(D_09C1B720, 2);
    func_09C19838(D_09C1B720);
    func_09C19B10(D_09C1B720, 7);
}

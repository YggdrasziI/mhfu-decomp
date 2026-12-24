/* unit_088DD838: 0x088DD838-0x088DD868 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_files.h"

typedef signed char s8;

extern void func_088DD8A8(Unk09A4F0D0 *);

void func_088DD838(Unk09A4F0D0 *arg0) {
    func_088DD8A8(arg0);
    arg0->unk216 = 0;
    arg0->unk215 = 1;
}

/* unit_088DDF50: 0x088DDF50-0x088DDF94 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_files.h"

typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern void func_088987D4(Unk09A0B540 *, char *);
extern void func_088DD7C4(Unk09A4F0D0_0 *);

void func_088DDF50(Unk09A4F0D0 *arg0, s32 arg1) {
    Unk09A4F0D0_0 *temp_s0;

    temp_s0 = &arg0->unk0[arg1];
    func_088987D4(D_09A0B540, temp_s0->unk4);
    func_088DD7C4(temp_s0);
}

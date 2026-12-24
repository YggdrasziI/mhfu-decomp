/* unit_08876574: 0x08876574-0x088765C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_result.h"
#include "unk_sound.h"

typedef signed char s8;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern void func_08882C24(Unk08A62D8C *, s32, s32, s32);

void func_08876574(Unk08A62CB4 *arg0) {
    func_08882C24(D_08A62D8C, 0, 4, 0x46);
    arg0->unkC1 = 1;
    arg0->unkC2 = 0;
    arg0->unkC3 = 4;
}

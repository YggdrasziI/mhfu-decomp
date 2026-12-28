/* unit_0883AB8C: 0x0883AB8C-0x0883ABE0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"
#include "unk_ui.h"

typedef int s32;

extern Unk09A0B544 *D_09A0B544;
extern char *func_0889D7E8(Unk09A0B544 *, Unk09A0B544_57C *);
extern char *func_0889D848(Unk09A0B544 *, void *);

s32 func_0883AB8C(Unk089CBBEC *arg0, char *arg1) {
    char *temp_s0;
    char *temp_v0;
    s32 var_v1;

    temp_s0 = func_0889D7E8(D_09A0B544, (Unk09A0B544_57C *)arg1);
    temp_v0 = func_0889D848(D_09A0B544, arg1);
    var_v1 = temp_s0 != 0;
    if (var_v1 == 0) {
        var_v1 = temp_v0 != 0;
    }
    return var_v1;
}

/* unit_088C493C: 0x088C493C-0x088C4ABC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef int s32;

extern char D_089BAB34;
extern char D_089BACBC;
extern char D_089BE430;
extern int memset(void *, s32, s32);
extern void *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, void *);
extern void func_088C7130(Unk09A4F060 *, void *);
extern int func_09CC4190(void *, s32, void *, s32, s32, s32, s32);

void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    char *temp_v1;
    char *temp_v1_2;
    char *var_s0;
    char *tmp;
    char *var_v0;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x70, 0x10);
    if (tmp != 0) {
        memset(tmp, 0, 0x70);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BE430;
            *(s8 *)(tmp + 0x18) = 0x13;
        }
        if (tmp == 0) {
            func_08859C40((char *)&arg0->unkA28C, tmp);
        }
            var_s0 = tmp;
    } else {
        var_s0 = 0;
    }
    func_088C7130(arg0, var_s0);
    if (arg7 == 0) {
        temp_v1 = (char *)arg0->unk0;
        *(char **)(var_s0 + 0x2C) = temp_v1 + 0x50;
        var_v0 = temp_v1 + 0x70;
        *(char **)(var_s0 + 0x30) = var_v0;
    } else if (arg7 == 1) {
        temp_v1_2 = (char *)arg0->unk0;
        *(char **)(var_s0 + 0x2C) = temp_v1_2 + 0x1D0;
        var_v0 = temp_v1_2 + 0x70;
        *(char **)(var_s0 + 0x30) = var_v0;
    }
    func_09CC4190(var_s0, arg1, arg2, arg3, arg4, arg5, arg6);
}

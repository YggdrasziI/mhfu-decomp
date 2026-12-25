/* unit_088C3A64: 0x088C3A64-0x088C3C54 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef int s32;

extern char D_089BAB34;
extern char D_089BACBC;
extern char D_089BE270;
extern char D_089BE290;
extern int memset(void *, s32, s32);
extern void *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void func_088C7130(Unk09A4F060 *, char *);
extern int func_09CBC6E8(void *, void *);
extern int func_09CBD118(void *, void *);

void func_088C3A64(Unk09A4F060 *arg0, char *arg1) {
    s32 temp_v1;
    char *var_s0;
    char *tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x60, 0x10);
    if (tmp != 0) {
        memset(tmp, 0, 0x60);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BE270;
            *(s8 *)(tmp + 0x18) = 5;
        }
        if (tmp == 0) {
            func_08859C40((char *)&arg0->unkA28C, tmp);
        }
            var_s0 = tmp;
    } else {
        var_s0 = 0;
    }
    func_088C7130(arg0, var_s0);
    temp_v1 = (s32)arg0->unk0;
    *(s32 *)(var_s0 + 0x2C) = (s32) (temp_v1 + 0x1D0);
    *(s32 *)(var_s0 + 0x30) = (s32) (temp_v1 + 0x70);
    func_09CBC6E8(var_s0, arg1);
}

void func_088C3B5C(Unk09A4F060 *arg0, char *arg1) {
    s32 temp_v1;
    char *var_s0;
    char *tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x60, 0x10);
    if (tmp != 0) {
        memset(tmp, 0, 0x60);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BE290;
            *(s8 *)(tmp + 0x18) = 6;
        }
        if (tmp == 0) {
            func_08859C40((char *)&arg0->unkA28C, tmp);
        }
            var_s0 = tmp;
    } else {
        var_s0 = 0;
    }
    func_088C7130(arg0, var_s0);
    temp_v1 = (s32)arg0->unk0;
    *(s32 *)(var_s0 + 0x2C) = (s32) (temp_v1 + 0x1D0);
    *(s32 *)(var_s0 + 0x30) = (s32) (temp_v1 + 0x70);
    func_09CBD118(var_s0, arg1);
}

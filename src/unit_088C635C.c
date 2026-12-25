/* unit_088C635C: 0x088C635C-0x088C671C (ULES01213)
 *
 * Bounds (hypothesis): 4 small functions between code still in assembly.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef int s32;

extern char D_089BAB34;
extern char D_089BACBC;
extern char D_089BB28C;
extern char D_089BE610;
extern char D_089BE630;
extern char D_089C90FC;
extern int memset(void *, s32, s32);
extern s32 func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, s32);
extern void func_088C7130(Unk09A4F060 *, s32);
extern int func_09B009B0(s32, void *);
extern int func_09CCCDE0(s32);
extern int func_09CCD380(s32, void *);
extern int func_09D63590(s32);

void func_088C635C(Unk09A4F060 *arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_s0;
    s32 tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0xA0, 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, 0xA0);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BB28C;
            *(s8 *)(tmp + 0x18) = 0x2B;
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
    func_09B009B0(var_s0, arg1);
}

void func_088C6454(Unk09A4F060 *arg0) {
    s32 temp_v1;
    s32 var_s0;
    s32 tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x50, 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, 0x50);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BE610;
            *(s8 *)(tmp + 0x18) = 0x2C;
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
    func_09CCCDE0(var_s0);
}

void func_088C653C(Unk09A4F060 *arg0, char *arg1) {
    s32 temp_v1;
    s32 var_s0;
    s32 tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x50, 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, 0x50);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089BE630;
            *(s8 *)(tmp + 0x18) = 0x2D;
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
    func_09CCD380(var_s0, arg1);
}

void func_088C6634(Unk09A4F060 *arg0) {
    s32 temp_v1;
    s32 var_s0;
    s32 tmp;

    tmp = func_08859B44((char *)&arg0->unkA28C, 0x50, 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, 0x50);
        if (tmp != 0) {
            *(char **)tmp = &D_089BAB34;
            *(char **)tmp = &D_089BACBC;
            *(s32 *)(tmp + 0x14) = 0;
            *(s32 *)(tmp + 0x10) = 0;
            *(s32 *)(tmp + 0x2C) = 0;
            *(s32 *)(tmp + 0x30) = 0;
            *(char **)tmp = &D_089C90FC;
            *(s8 *)(tmp + 0x18) = 0x2E;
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
    func_09D63590(var_s0);
}

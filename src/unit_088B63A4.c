/* unit_088B63A4: 0x088B63A4-0x088B650C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk088AFE78_r *func_088AFE78(void);
extern void func_088AFFE8(Unk088AFE78_r *, u8);
extern void func_088B0010(Unk088AFE78_r *, s32);
extern void func_088B0044(Unk088AFE78_r *, s32);
extern void func_088B00DC(Unk088AFE78_r *, char *, s32);
extern void func_088B0240(Unk088AFE78_r *, char *);
extern char *func_088B0318(char *, char *);
extern char *func_088B03BC(char *, void *);
extern char *func_088B03CC(u16 *, void *);
extern char *func_088B03E4(char *, void *);
extern u8 *func_088B040C(char *, u16, void *);

void func_088B63A4(Unk088B3A3C_0 *arg0) {
    Unk088AFE78_r *temp_v0;
    s32 var_s0;

    temp_v0 = func_088AFE78();
    func_088B0240(temp_v0, (char *) arg0);
    func_088B00DC(temp_v0, (char *) &arg0->unk8, arg0->unk8.unk42);
    func_088B0044(temp_v0, arg0->unk50);
    func_088AFFE8(temp_v0, arg0->unk54);
    func_088AFFE8(temp_v0, arg0->unk56);
    func_088AFFE8(temp_v0, arg0->unk55);
    func_088B0010(temp_v0, arg0->unk58);
    var_s0 = 0;
    do {
        func_088AFFE8(temp_v0, (u8) arg0->unk5C.unk0[var_s0]);
        var_s0 += 1;
    } while (var_s0 < 8);
}

void func_088B6458(Unk088B3A3C_0 *arg0, char *arg1) {
    u16 sp1E;
    char *temp_v0;
    char *temp_v0_2;
    char *var_a1;
    s32 var_s0;

    temp_v0 = func_088B0318((char *) arg0, arg1);
    func_088B03CC(&sp1E, temp_v0);
    arg0->unk8.unk42 = sp1E;
    var_a1 = func_088B03CC(&arg0->unk58, func_088B03BC((char *) &arg0->unk55, func_088B03BC((char *) &arg0->unk56, func_088B03BC((char *) &arg0->unk54, func_088B03E4((char *) &arg0->unk50, func_088B040C(((char *) &arg0->unk8), 0x42, temp_v0))))));
    var_s0 = 0;
    do {
        temp_v0_2 = func_088B03BC((char *) &arg0->unk5C.unk0[var_s0], var_a1);
        var_s0 += 1;
        var_a1 = temp_v0_2;
    } while (var_s0 < 8);
}

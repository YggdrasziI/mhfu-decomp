/* unit_088B0240: 0x088B0240-0x088B0318 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern void func_088B0010(Unk088AFE78_r *, s32);
extern void func_088B0084(Unk088AFE78_r *, void *, s32);

void func_088B0240(Unk088AFE78_r *arg0, char *arg1) {
    func_088B0010(arg0, 8);
    func_088B0084(arg0, arg1, 8);
}

void func_088B0284(Unk088AFE78_r *arg0, char *arg1) {
    func_088B0010(arg0, (s32) *(u16 *)(arg1 + 0x12));
    func_088B0084(arg0, arg1, (s32) *(u16 *)(arg1 + 0x12));
}

void func_088B02C8(Unk088AFE78_r *arg0, char *arg1) {
    u16 temp_s0;

    temp_s0 = *(u16 *)(arg1 + 0xA0);
    func_088B0010(arg0, (s32) temp_s0);
    func_088B0084(arg0, arg1, (s32) temp_s0);
}

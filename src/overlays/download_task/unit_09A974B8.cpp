/* unit_09A974B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A974B8_download_task.
 */
#include "unk_task.h"

typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern s32 func_08906D08(void);
extern s32 func_08906E44(s32, char *, s32);
extern void func_089073F4(s32, s32, s32);
extern void func_089076B8(f32, f32);
extern void func_08907774(void);
extern s32 func_0890782C(s32, s32);
extern s32 func_08907898(s32);
extern void func_08907908(s32, s32, s32, s32);
extern void func_0890797C(s32, s32);
extern void func_089079D0(s32);
extern void func_08907A28(s32);
extern void func_08907B54(s32);
extern void func_08907B64(s32);
extern void func_08907B9C(s32, s32, s32, s32);
extern void func_08907C44(s32, s32);
extern void func_08907C70(s32, s32);
extern void func_08907CAC(u32);
extern void func_08907CEC(u32);
extern void func_08907D18(s32);
extern void func_08907D40(s32);
extern void func_08907DA4(s32, s32);
extern void func_08907DD0(s32, s32);
extern void func_08907E10(s32, s32);
extern void func_08907F44(s32, s32, s32);
extern void func_08907F80(s32);
extern void func_08907FA4(s32, s32, s32, s32);
extern void func_08907FE0(s32, s32, s32, s32, s32);
}

/* First display list: buffers, viewport and default drawing state. */
void Unk089BACA8::func_09A974B8_download_task() {
    func_08906D08();
    func_08906E44(0, (char *)this->unk38, 0x50000);
    func_089073F4(1, 0, 0x200);
    func_08907908(0x1E0, 0x110, 0x44000, 0x200);
    func_0890797C(0x88000, 0x200);
    func_08907C70(0x710, 0x778);
    func_08907B9C(0x800, 0x800, 0x1E0, 0x110);
    func_08907C44(0xC350, 0x2710);
    func_08907FE0(0, 2, 3, 0, 0);
    func_089079D0(4);
    func_08907FA4(0, 0, 0x1E0, 0x110);
    func_089079D0(2);
    func_08907F44(6, 0, 0xFF);
    func_089079D0(0);
    func_08907F80(7);
    func_089079D0(1);
    func_08907D18(1);
    func_08907D40(1);
    func_089079D0(6);
    func_08907A28(10);
    func_08907CAC(0xFF404040);
    func_08907CEC(0xFFFFFFFF);
    func_08907DA4(7, 1);
    func_08907DD0(0, 1);
    func_08907E10(0, 0);
    func_089076B8(2.0f, 1.0f);
    func_08907B64(0);
    func_08907B54(0);
    func_08907774();
    func_0890782C(0, 0);
    func_08907898(1);
}

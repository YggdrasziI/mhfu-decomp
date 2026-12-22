/* unit_09AC4850: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4850_game_task.
 */
#include "unk_game.h"

/* func_09AC4850_game_task: per-frame update of an object driven by its state
 * byte at 0x1D4 (0..3). VObj is a placeholder class (virtual call at vtable
 * offset 0x80). Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    u32 flags;
};

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09AC58D0_game_task(VObj *);
void func_09AC59A8_game_task(VObj *);
void func_09AC5B30_game_task(VObj *);
void func_09AC68B0_game_task(VObj *);
void func_09AC6A10_game_task(VObj *);
void func_08865BD0(VObj *);
void func_09AC51A0_game_task(VObj *);
void func_09AD62C8_game_task(VObj *);
s32 func_09AD7CE8_game_task(VObj *);
}

#define U8(o) (*(u8 *)((char *)p + (o)))
#define U16(o) (*(u16 *)((char *)p + (o)))
#define U32(o) (*(u32 *)((char *)p + (o)))

extern "C" void func_09AC4850_game_task(VObj *p) {
    func_09AC58D0_game_task(p);
    switch (U8(0x1D4)) {
    case 0:
        func_09AC59A8_game_task(p);
        p->vfunc_80();
        func_08865BD0(p);
        func_09AC51A0_game_task(p);
        func_09AD62C8_game_task(p);
        return;
    case 1:
        if ((u8)func_09AD7CE8_game_task(p) == 0) {
            p->flags |= 4;
            return;
        }
        func_09AC5B30_game_task(p);
        break;
    case 2:
        if ((u8)func_09AD7CE8_game_task(p) == 0) {
            p->flags |= 4;
            return;
        }
        func_09AC68B0_game_task(p);
        break;
    case 3:
        func_09AC6A10_game_task(p);
    default:
        return;
    }
    p->vfunc_80();
    p->flags |= 4;
    if (U16(0x29A) == D_089CC438->unk6AF0E && (bool)(U32(0x638) & 0x8000) != 0) {
        p->flags &= ~4;
    }
    func_08865BD0(p);
    func_09AC51A0_game_task(p);
    func_09AD62C8_game_task(p);
}

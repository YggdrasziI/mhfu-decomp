/* unit_09AC4850: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09AC4850_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AC4850_game_task: per-frame update of an object driven by its state
 * byte at 0x1D4 (0..3). VObj is a placeholder class (virtual call at vtable
 * offset 0x80). Names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09AC58D0_game_task(Unk09AC46B0 *);
void func_09AC59A8_game_task(Unk09AC46B0 *);
void func_09AC5B30_game_task(Unk09AC46B0 *);
void func_09AC68B0_game_task(Unk09AC46B0 *);
void func_09AC6A10_game_task(Unk09AC46B0 *);
void func_08865BD0(Unk09AC46B0 *);
void func_09AC51A0_game_task(Unk09AC46B0 *);
void func_09AD62C8_game_task(Unk09AC46B0 *);
s32 func_09AD7CE8_game_task(Unk09AC46B0 *);
}

#define U8(o) (*(u8 *)((char *)p + (o)))
#define U16(o) (*(u16 *)((char *)p + (o)))
#define U32(o) (*(u32 *)((char *)p + (o)))

extern "C" void func_09AC4850_game_task(Unk09AC46B0 *p) {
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
            p->unk4 |= 4;
            return;
        }
        func_09AC5B30_game_task(p);
        break;
    case 2:
        if ((u8)func_09AD7CE8_game_task(p) == 0) {
            p->unk4 |= 4;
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
    p->unk4 |= 4;
    if (U16(0x29A) == D_089CC438->unk6AF0E && (bool)(U32(0x638) & 0x8000) != 0) {
        p->unk4 &= ~4;
    }
    func_08865BD0(p);
    func_09AC51A0_game_task(p);
    func_09AD62C8_game_task(p);
}

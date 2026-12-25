/* unit_09A6FE20: 0x09A6FE20-0x09A6FEE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6FE20_game_task.
 */
#include "unk_parts.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09A1DAEC *D_09A1DAEC;

u16 func_09A6FEE0_game_task(UnkObj_A *, f32 *, u16 *, u8 *, u8);
void func_088D64E0(UnkObj_A *, s32);
void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_088AB6D0(Unk09A1DAEC *, u8, void *);
void func_09A6FE20_game_task(Unk09A652A0 *p, u8 a1);
}

void func_09A6FE20_game_task(Unk09A652A0 *p, u8 a1) {
    u8 msg[8];
    f32 pos[5];
    u16 h;
    u8 b;

    if ((unsigned int)(func_09A6FEE0_game_task(p, pos, &h, &b, a1) - 0x1F) < 2) {
        p->unk650 = pos[0];
        p->unk654 = pos[1];
        p->unk658 = pos[2];
        *(u16 *)((char *)p + 0x320) = h;
        func_088D64E0(p, 0x14);
        p->unk322 = b;
        func_09A67778_game_task(p, 0, 0x36, 0x20);
    } else {
        msg[1] = a1;
        func_088AB6D0(D_09A1DAEC, 5, msg);
        *(u16 *)((char *)p + 0x5EC) = 0;
    }
}

/* unit_09AD8638: 0x09AD8638-0x09AD86F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD8638_game_task.
 */
#include "unk_objects.h"

/* func_09AD8638_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern void func_09AD4F18_game_task(UnkObj_A *p);
extern void func_09AD4F08_game_task(UnkObj_A *p);
extern void func_09ACF688_game_task(UnkObj_A *p);
extern void func_09ACF548_game_task(UnkObj_A *p, s32 n);
extern void func_09ACF570_game_task(UnkObj_A *p, s32 n);
extern void func_09ACF598_game_task(UnkObj_A *p, s32 n);
void func_09AD8638_game_task(Unk09AC46B0 *p);
}

void func_09AD8638_game_task(Unk09AC46B0 *p) {
    f32 s;
    p->unk274 = 100;
    s = (f32)p->unk274 / 100.0f;
    p->unk220.x = p->unk270 * s;
    p->unk220.y = p->unk270 * s;
    p->unk220.z = p->unk270 * s;
    func_09AD4F18_game_task(p);
    func_09AD4F08_game_task(p);
    func_09ACF688_game_task(p);
    func_09ACF548_game_task(p, p->unk4A0);
    func_09ACF570_game_task(p, p->unk4A4);
    func_09ACF598_game_task(p, p->unk4A8);
}

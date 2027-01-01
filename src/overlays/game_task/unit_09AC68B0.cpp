/* unit_09AC68B0: 0x09AC68B0-0x09AC6A10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC68B0_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk09D1A060 *D_09D1A060_game_sub;

extern void func_08865934(UnkObj_A *);
extern void func_08865A2C(Unk09AC46B0 *);
extern void func_09AD7C88_game_task(Unk09AC46B0 *);
extern void func_09AD51E0_game_task(Unk09AC46B0 *);
extern void func_09AD2960_game_task(Unk09AC46B0 *);
extern void func_09AD2DC0_game_task(Unk09AC46B0 *);
extern void func_09AC5200_game_task(Unk09AC46B0 *);
extern void func_09C416E0(UnkObj_A *, s32);
extern void func_09C3ED98(Unk09D1A060 *, UnkObj_A *, char *, char *, char *, char *);
extern void func_09ACD4B0_game_task(Unk09AC46B0 *);
void func_09AC68B0_game_task(Unk09AC46B0 *o);
}

/* func_09AC68B0_game_task (game_task.ovl, ULES01213)
 *
 * Per-frame update of the object `o` (hypothesis): copies the position
 * at 0x200 to 0x210, counts down two byte timers, scales four floats by
 * the factor at 0x4B0 and places the object on the ground.
 */
void func_09AC68B0_game_task(Unk09AC46B0 *o) {
    func_08865934(o);
    func_08865A2C(o);
    func_09AD7C88_game_task(o);
    o->unk210.x = o->unk200.x;
    o->unk210.y = o->unk200.y;
    o->unk210.z = o->unk200.z;
    if (o->unk57A != 0) {
        (o->unk57A)--;
    }
    if (o->unk512 != 0) {
        (o->unk512)--;
    }
    o->unk1D4 = 3;
    o->unk638 &= ~0x8000;
    o->unk1F0 = *(u16 *)&o->unk1F0;
    o->unk1F4 = *(u16 *)&o->unk1F4;
    o->unk1F8 = *(u16 *)&o->unk1F8;
    func_09AD51E0_game_task(o);
    func_09AD2960_game_task(o);
    func_09AD2DC0_game_task(o);
    o->unk80.unk10[0].unk4 = 2.0f * o->unk4B0;
    o->unk80.unk10[1].unk4 = 2.0f * o->unk4B0;
    o->unk80.unk10[2].unk4 = 2.0f * o->unk4B0;
    o->unk80.unk10[3].unk4 = 2.0f * o->unk4B0;
    func_09AC5200_game_task(o);
    func_09C416E0(o, 0);
    func_09C3ED98(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)&o->unk290, (char *)&o->unk2CC, (char *)&o->unk2A0);
    if (o->unk280 != 2 && o->unk280 != 4) {
        o->unk200.y = o->unk2CC;
    }
    func_09ACD4B0_game_task(o);
}

/* unit_09B5FC80: 0x09B5FC80-0x09B5FED0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5FC80_game_task.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09B5FC80_game_task: calls func_09AD8708_game_task(obj, 1), then
 * steps the byte state at +0x1D5 (states 0-4); state 0 calls
 * func_09AC5228_game_task(obj, 0x47, 0x1E, 0x24) and sets the timer at
 * +0x414 to 0x708, state 1 waits for bit 0 of the half at +0xBC to clear,
 * state 2 calls func_09ACD390_game_task(obj, 11, {0, -20, 0}, 1.0f) and
 * counts the timer down, state 3 fades the byte at +0x230 with the timer,
 * state 4 calls the virtual method at vtable +0x88 with (5, 2, 4) once the
 * byte at +0x6DB is set (third argument 4 lives in a3 from the state
 * compare). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk089CC438 *D_089CC438;
void func_09AD8708_game_task(Unk09AC46B0 *o, s32 b);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
void func_09ACC480_game_task(Unk09AC46B0 *o);
void func_09AD86F8_game_task(Unk09AC46B0 *o);
void func_0886AD58(Unk08A62C7C *a0, Unk09AC46B0 *o);
u8 func_0886A3AC(Unk08A62C7C *a0, Unk09AC46B0 *o);
void func_09ACD390_game_task(Unk09AC46B0 *o, s32 a1, Vec *v, f32 f);
s32 func_0888553C(Unk08A62D8C *a0, s32 a1, u16 a2, s32 a3, u16 a4);
void func_09ACB610_game_task(Unk09AC46B0 *o, s32 a1, s32 a2, s32 a3);

void func_09B5FC80_game_task(Unk09AC46B0 *obj) {
    Vec v;

    func_09AD8708_game_task(obj, 1);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5++;
        func_09AC5228_game_task(obj, 0x47, 0x1E, 0x24);
        obj->unk414 = 0x708;
        func_09ACC480_game_task(obj);
        func_09AD86F8_game_task(obj);
        obj->unk280 = 0;
        break;
    case 1:
        if (!((bool)(obj->unk80.unk10[0].unk2C & 1) != 0)) {
            obj->unk1D5++;
            func_0886AD58(D_08A62C7C, obj);
            *(s32 *)&obj->unk4B0 = 0;
        }
        break;
    case 2:
        v.y = -20.0f;
        v.x = 0.0f;
        v.z = 0.0f;
        v.w = 0.0f;
        func_09ACD390_game_task(obj, 11, &v, 1.0f);
        if (D_089CC438->unk1C % 135 == 0) {
            func_09ACB610_game_task(obj, func_0888553C(D_08A62D8C, 1, 4, 2, 4), 0, 0);
        }
        if (func_0886A3AC(D_08A62C7C, obj)) {
            if (--obj->unk414 <= 0) {
                obj->unk1D5++;
                obj->unk414 = 60;
            }
        }
        break;
    case 3:
        if (obj->unk414 > 0) {
            obj->unk414--;
        }
        if (obj->unk414 <= 0) {
            obj->unk638 &= ~0x8000;
            obj->unk230 = 0;
            obj->unk1D5++;
        } else {
            obj->unk230 = (u32)(255.0f * ((f32)obj->unk414 / 60.0f));
        }
        break;
    case 4:
        if (obj->unk6DB) {
            obj->unk1D5++;
            obj->vfunc_88(5, 2, 4);
        }
        break;
    }
}
}

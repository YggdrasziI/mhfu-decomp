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

extern Unk09D1A060 *D_09D1A060;

extern void func_08865934(UnkObj_A *);
extern void func_08865A2C(char *);
extern void func_09AD7C88_game_task(char *);
extern void func_09AD51E0_game_task(char *);
extern void func_09AD2960_game_task(char *);
extern void func_09AD2DC0_game_task(char *);
extern void func_09AC5200_game_task(char *);
extern void func_09C416E0(UnkObj_A *, s32);
extern void func_09C3ED98(Unk09D1A060 *, UnkObj_A *, char *, char *, char *, char *);
extern void func_09ACD4B0_game_task(char *);

/* func_09AC68B0_game_task (game_task.ovl, ULES01213)
 *
 * Per-frame update of the object `o` (hypothesis): copies the position
 * at 0x200 to 0x210, counts down two byte timers, scales four floats by
 * the factor at 0x4B0 and places the object on the ground.
 */
void func_09AC68B0_game_task(char *o) {
    func_08865934((UnkObj_A *)o);
    func_08865A2C(o);
    func_09AD7C88_game_task(o);
    *(f32 *)(o + 0x210) = *(f32 *)(o + 0x200);
    *(f32 *)(o + 0x214) = *(f32 *)(o + 0x204);
    *(f32 *)(o + 0x218) = *(f32 *)(o + 0x208);
    if (*(s8 *)(o + 0x57A) != 0) {
        (*(s8 *)(o + 0x57A))--;
    }
    if (*(s8 *)(o + 0x512) != 0) {
        (*(s8 *)(o + 0x512))--;
    }
    *(u8 *)(o + 0x1D4) = 3;
    *(s32 *)(o + 0x638) &= ~0x8000;
    *(s32 *)(o + 0x1F0) = *(u16 *)(o + 0x1F0);
    *(s32 *)(o + 0x1F4) = *(u16 *)(o + 0x1F4);
    *(s32 *)(o + 0x1F8) = *(u16 *)(o + 0x1F8);
    func_09AD51E0_game_task(o);
    func_09AD2960_game_task(o);
    func_09AD2DC0_game_task(o);
    *(f32 *)(o + 0x94) = 2.0f * *(f32 *)(o + 0x4B0);
    *(f32 *)(o + 0xD4) = 2.0f * *(f32 *)(o + 0x4B0);
    *(f32 *)(o + 0x114) = 2.0f * *(f32 *)(o + 0x4B0);
    *(f32 *)(o + 0x154) = 2.0f * *(f32 *)(o + 0x4B0);
    func_09AC5200_game_task(o);
    func_09C416E0((UnkObj_A *)o, 0);
    func_09C3ED98(D_09D1A060, (UnkObj_A *)o, o + 0x200, o + 0x290, o + 0x2CC, o + 0x2A0);
    if (*(u8 *)(o + 0x280) != 2 && *(u8 *)(o + 0x280) != 4) {
        *(f32 *)(o + 0x204) = *(f32 *)(o + 0x2CC);
    }
    func_09ACD4B0_game_task(o);
}

/* unit_09A9ECD8: 0x09A9ECD8-0x09A9EEF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9ECD8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern s32 func_09AA8CB0_game_task(UnkObj_A *, s32 *, f32, f32, f32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_09AA99B0_game_task(UnkObj_A *, s16);
extern void func_09AA9BA8_game_task(UnkObj_A *);
extern void func_09AA9810_game_task(UnkObj_A *, s32);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09A9ECD8_game_task(UnkObj_A *o, s32 kind)
{
    s32 tmp;

    o->unk2BA = 2;
    if (kind == 0) {
        W((char *)o, 0x94) = 0x3FCCCCCD;
        W((char *)o, 0xD4) = 0x3FCCCCCD;
    } else {
        W((char *)o, 0x94) = 0x40200000;
        W((char *)o, 0xD4) = 0x40200000;
    }
    if (o->unk1D5 == 0) {
        o->unk1D5++;
        func_09A6F4C0_game_task((UnkObj_A *)(char *)o, 2, 0, 0);
        o->unk29C = 0;
        if (o->unk324 != 0x22) {
            if (o->unk324 == 0x23) {
                if (func_08864408(40.0f, &o->unk80, 0)) {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x22, 0, 0x5A);
                } else {
                    func_088D5C74((UnkObj_A *)(char *)o, 0x22, 0, 0x2E);
                }
            } else {
                func_088D5C74((UnkObj_A *)(char *)o, 0x22, 4, 0);
            }
        }
    } else if (func_08864348(46.0f, &o->unk80, 0) != 0 || func_08864348(90.0f, &o->unk80, 0) != 0) {
        if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
            if (func_09AA99B0_game_task((UnkObj_A *)(char *)o, 1) == 0) {
                func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x27, 0);
            } else if (kind == 1) {
                func_09AA9BA8_game_task((UnkObj_A *)(char *)o);
            }
        }
    }
    if (o->unk55A <= 0) {
        func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x30, 0);
        return;
    }
    if (func_09AA8CB0_game_task((UnkObj_A *)(char *)o, &tmp, 55.0f, 180.0f, 30.0f) != 0) {
        UH((char *)o, 0x320) = o->unk1F4;
        func_09A67778_game_task((UnkObj_A *)(char *)o, 0, 0x1B, 0xC);
    }
    func_09AA9810_game_task((UnkObj_A *)(char *)o, 1);
}

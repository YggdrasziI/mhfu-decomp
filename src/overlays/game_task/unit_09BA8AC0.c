/* unit_09BA8AC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8AC0_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(o, k) (*(u8 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08812F90(Unk089CBBE4 *, s32, UnkObj_A *);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);

static inline s32 in_range(Unk09A652A0 *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, &p->unk80, 0) != 0 && (u8)func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

static inline u8 flag1(Unk09A652A0 *p) {
    return (p->unk614 & 1) != 0;
}

void func_09BA8AC0_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        func_088D5C74((UnkObj_A *)p, 0x580, 4, 0);
        func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        break;
    case 1:
    default:
        if (p->unk1D6 != 0) {
            if ((u8)func_08864408(32.0f, &p->unk80, 0) != 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 10, 12);
            }
        } else if ((u8)in_range(p, 14.0f, 50.0f) != 0 && p->unk1D6 == 0 && flag1(p) == 0) {
            if ((u32)(p->unk1120 - 1) < 3) {
                p->unk1D6 = 1;
            }
        }
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
        }
        break;
    }
}

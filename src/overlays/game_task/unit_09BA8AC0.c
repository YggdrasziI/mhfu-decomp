/* unit_09BA8AC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA8AC0_game_task.
 */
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

extern char *D_089CBBE4;
extern void func_08812F90(char *, s32, UnkObj_A *);
extern u8 func_08864408(f32, char *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);

static inline s32 in_range(char *p, f32 lo, f32 hi) {
    if ((u8)func_08864408(lo, p + 0x80, 0) != 0 && (u8)func_08864408(hi, p + 0x80, 0) == 0) {
        return 1;
    }
    return 0;
}

static inline u8 flag1(char *p) {
    return (W(p, 0x614) & 1) != 0;
}

void func_09BA8AC0_game_task(char *p) {
    switch (B(p, 0x1D5)) {
    case 0:
        B(p, 0x1D5)++;
        func_088D5C74((UnkObj_A *)p, 0x580, 4, 0);
        func_08812F90(D_089CBBE4, 0, (UnkObj_A *)p);
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        break;
    case 1:
    default:
        if (B(p, 0x1D6) != 0) {
            if ((u8)func_08864408(32.0f, p + 0x80, 0) != 0) {
                func_09A67778_game_task((UnkObj_A *)p, 1, 10, 12);
            }
        } else if ((u8)in_range(p, 14.0f, 50.0f) != 0 && B(p, 0x1D6) == 0 && flag1(p) == 0) {
            if ((u32)(W(p, 0x1120) - 1) < 3) {
                B(p, 0x1D6) = 1;
            }
        }
        if ((UH(p, 0xBC) & 1) == 0) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
        }
        break;
    }
}

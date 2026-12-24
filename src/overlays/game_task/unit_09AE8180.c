/* unit_09AE8180: 0x09AE8180-0x09AE83C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8180_game_task.
 * Owns the jump table jtbl_09C0D480_game_task (8 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;

extern void func_09AD0FA8_game_task(UnkObj_A *arg0);
extern void func_09AC73B0_game_task(UnkObj_A *e, s32 i);
extern void func_09AE84D8_game_task(UnkObj_A *p, s32 a, u8 b);
extern void func_09AE86A0_game_task(UnkObj_A *p, s32 a, u8 b);
extern void func_09AE8788_game_task(UnkObj_A *p, s32 a, u8 b);
extern void func_09AE8A20_game_task(char *p, s32 a, u8 b);
extern void func_09ACC728_game_task(UnkObj_A *p);
extern void func_09ACC7B8_game_task(UnkObj_A *p);
extern void func_09AD0918_game_task(UnkObj_A *p);
extern void func_09ACC8A0_game_task(UnkObj_A *p);
extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ADA340_game_task(UnkObj_A *p);
extern void func_09AC8690_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

/* func_09AE8180_game_task (game_task.ovl, ULES01213) */
void func_09AE8180_game_task(char *p, s32 a1, s32 a2, u8 a3) {
    if (*(u8 *)(p + 0x6DB) != 0) {
        func_09AD0FA8_game_task((UnkObj_A *)p);
    } else if (a3 == 3 || a3 == 4) {
        return;
    }
    func_09AC73B0_game_task((UnkObj_A *)p, 0);
    switch ((u16)a1) {
    case 0:
        func_09AE84D8_game_task((UnkObj_A *)p, a2, a3);
        break;
    case 1:
        func_09AE86A0_game_task((UnkObj_A *)p, a2, a3);
        break;
    case 2:
        func_09AE8788_game_task((UnkObj_A *)p, a2, a3);
        break;
    case 3:
        func_09AE8A20_game_task(p, a2, a3);
        break;
    case 4:
        switch ((u16)a2) {
        case 7:
        case 0xB:
            func_09ACC728_game_task((UnkObj_A *)p);
            break;
        case 0x13:
            func_09ACC7B8_game_task((UnkObj_A *)p);
            break;
        case 0x15:
            func_09AD0918_game_task((UnkObj_A *)p);
            break;
        case 0x16:
        case 0x17:
            func_09ACC8A0_game_task((UnkObj_A *)p);
            break;
        }
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 5:
        if ((u16)a2 == 4) {
            if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
                func_09ADA340_game_task((UnkObj_A *)p);
            }
        }
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 7:
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    case 6:
        *(f32 *)(p + 0x4B0) = 1.0f;
        func_09AC8690_game_task((UnkObj_A *)p, a1, a2, a3);
        break;
    }
}

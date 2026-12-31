/* unit_09C38988: 0x09C38988-0x09C38A58, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C38988_game_sub.
 */
#include "unk_objects.h"
#include "unk_monsters.h"

/*
 * game_sub.ovl: func_09C38988_game_sub.
 * Fills a 5-float record by the mode byte at 0x1E9: a copy of one of two
 * global records (0 and 2) or a lookup through func_09AB1420 (1).
 * The records are copied whole (C++ assignment, non-const, f32 a[4] + one
 * float), which gives the four loads then four stores of the original.
 */
typedef unsigned char u8;
typedef float f32;

typedef struct Rec5 {
    f32 a[4];
    f32 c;
} Rec5;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
extern Rec5 D_09CD37B0_game_sub;
extern Rec5 D_09CD37D0_game_sub;
void func_09AB1420(Unk09C121B0 *base, u8 id, int a, Rec5 *out);

void func_09C38988_game_sub(UnkObj_A *p, int a, Rec5 *out)
{
    switch ((u8)(char)p->unk1E9) {
    case 0:
        *out = D_09CD37B0_game_sub;
        break;
    case 1:
        func_09AB1420(D_09C121B0_game_task, (u8)(char)p->unk1E8, a, out);
        break;
    case 2:
        *out = D_09CD37D0_game_sub;
        break;
    }
}
}

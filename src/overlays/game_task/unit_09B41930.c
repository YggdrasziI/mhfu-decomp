/* unit_09B41930: 0x09B41930-0x09B41AB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B41930_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B41930_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern u8 func_09B31D38_game_task(UnkObj_A *p);
extern void func_09C9BAF0(char *p, s32 b, f32 f);

#define H(o) (*(u16 *)(p + (o)))
#define F(o) (*(f32 *)(p + (o)))
#define G_H1C (D_089CC438->unk1C)

void func_09B41930_game_task(char *p, s16 id) {
    switch (id) {
    case 0x3E9:
    case 0x3EB:
    case 0x3ED:
    case 0x3EE:
    case 0x3EF:
    case 0x3F0:
    case 0x3F1:
    case 0x412:
    case 0x413:
    case 0x414:
    case 0x41B:
    case 0x41C:
    case 0x41D:
    case 0x41E:
    case 0x426:
    case 0x43F:
        if ((s32)((*(u32 *)(p + 0x638) & 0x20) != 0) != 0) {
            if (func_09B31D38_game_task((UnkObj_A *)p) == 1) {
                if ((G_H1C & 0xF) == H(0x1E6) * 2) {
                    func_09C9BAF0(p, 0x27, 1.0f);
                }
            } else {
                if (G_H1C % 0x2D == H(0x1E6) * 2) {
                    func_09C9BAF0(p, 7, F(0x220));
                }
            }
        }
        break;
    }
}

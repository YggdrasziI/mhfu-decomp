/* unit_09AAC870: 0x09AAC870-0x09AAC910, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAC870_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;

extern void func_09AACC58_game_task(char *);
extern s16 func_09AACCF8_game_task(char *, s16);
extern void func_09A6FB78_game_task(Unk09A652A0 *);
extern void func_09C60CA0(char *, s32, s32, s32, Vec *, f32);
extern void func_09AAC790_game_task(char *);

/* func_09AAC870_game_task: when the object belongs to the local player
 * (+0x1E6 equals the byte +0x28 of D_089CC438), sets the byte +0x3D8 and the
 * halfword +0x3DA unless +0x110E is set, then calls func_09C60CA0 with 4.0. */
void func_09AAC870_game_task(Unk09A652A0 *p) {
    func_09AACC58_game_task((char *)p);
    if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
        if (p->unk110E == 0) {
            p->unk3D8 = 0x28;
            p->unk3DA = func_09AACCF8_game_task((char *)p, 0x1518);
        } else {
            func_09A6FB78_game_task((Unk09A652A0 *)(char *)p);
        }
    }
    func_09C60CA0((char *)p, 0, 3, 10, 0, 4.0f);
    func_09AAC790_game_task((char *)p);
}

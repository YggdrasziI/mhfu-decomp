/* unit_09A70160: 0x09A70160-0x09A70210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70160_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;

extern void func_088D8740(UnkObj_A *, char *, u16);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(Unk09D1A060 *, UnkObj_A *, char *, char *, f32 *, char *, s32 *);

void func_09A70160_game_task(UnkObj_A *o) {
    f32 h;

    o->unk2CC = o->unk200.y;
    func_088D8740(o, (char *)&o->unk200, *(u16 *)&o->unk1F4);
    if ((u8)func_08857C2C(D_089CC438) == 1) {
        if (func_09C3E598(D_09D1A060_game_sub, o, (char *)&o->unk200, (char *)((char *)&o->unk290), &h, (char *)&o->unk2A0, 0) == 1) {
            if (o->unk200.y - h < 300.0f) {
                o->unk2CC = h;
                o->unk200.y = h;
            }
        }
    }
}

}

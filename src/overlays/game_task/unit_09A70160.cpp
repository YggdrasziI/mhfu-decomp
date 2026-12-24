/* unit_09A70160: 0x09A70160-0x09A70210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70160_game_task.
 */
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct Obj {
    char pad0[0x1F4];
    u16 h1F4;
    char pad1[0xA];
    f32 f200;
    f32 f204;
    char pad2[0x88];
    char c290[0x10];
    char c2A0[0x2C];
    f32 f2CC;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern char *D_09D1A060;

extern void func_088D8740(Obj *, char *, u16);
extern u8 func_08857C2C(Unk089CC438 *);
extern s32 func_09C3E598(char *, Obj *, char *, char *, f32 *, char *, s32);

void func_09A70160_game_task(Obj *o) {
    f32 h;

    o->f2CC = o->f204;
    func_088D8740(o, (char *)&o->f200, o->h1F4);
    if ((u8)func_08857C2C(D_089CC438) == 1) {
        if (func_09C3E598(D_09D1A060, o, (char *)&o->f200, o->c290, &h, o->c2A0, 0) == 1) {
            if (o->f204 - h < 300.0f) {
                o->f2CC = h;
                o->f204 = h;
            }
        }
    }
}

}

/* unit_09A91428: 0x09A91428-0x09A91550, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91428_game_task.
 */
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_09AA9128_game_task(UnkObj_A *);
extern void func_08865A9C(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09C6B460(char *, s32);
extern void func_08813CC8(Unk089CBBE4 *);

void func_09A91428_game_task(Unk09A652A0 *p) {
    p->unk35E = 10;
    p->unk2BA = 10;
    func_09AA9128_game_task((UnkObj_A *)p);
    p->unk614 &= ~2;
    p->unk614 &= ~0x200;
    p->unk552 = 0;
    func_08865A9C((UnkObj_A *)p, 0x80000);
    p->unk204 = p->unk2CC;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        func_08865A9C((UnkObj_A *)p, 2);
        func_08865A9C((UnkObj_A *)p, 0x8000);
        p->unk410 &= ~8;
        func_088D5C74((UnkObj_A *)p, 0x26F, 6, 0);
        p->unk3F4 = 0;
        if (p->unk1138 != 0) {
            p->unk1138 = 0;
            func_09C6B460((char *)p, 4);
        }
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_08813CC8(D_089CBBE4);
        }
        break;
    case 1:
        break;
    }
}

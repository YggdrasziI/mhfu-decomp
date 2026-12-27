/* unit_09A91030: 0x09A91030-0x09A911F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91030_game_task.
 */
#include "unk_monsters.h"
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_game.h"
#include "unk_objects.h"

/* func_09A91030_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct {
    s16 type;
    s16 h2;
    char pad_4[0x18];
    s32 rot;
    f32 x, y, z;
    s16 h2C;
    s16 pad_2E;
    s16 h30;
    s16 h32;
    char pad_34[0x8];
} Param;

extern "C" {
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

extern s32 func_088DDF94(Unk09A4F0D0 *, u8);
extern char *func_09AB2958_game_task(Unk09C121B0 *, Param *);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08813CF8(Unk089CBBE4 *);
extern void func_08865F24(UnkObj_A *, char *, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
void func_09A91030_game_task(Unk09A652A0 *p);
}

void func_09A91030_game_task(Unk09A652A0 *p) {
    s16 r;
    Unk09A652A0 *c;
    Param prm;

    p->unk2BA = 10;
    p->unk35E = 10;
    p->unk276 = 10;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D6 = 0;
        r = -1;
        if (func_088DDF94(D_09A4F0D0, 0x12) != 0) {
            prm.type = 0x12;
            prm.h2 = 0;
            prm.x = p->unk200.x;
            prm.y = p->unk200.y;
            prm.z = p->unk200.z;
            prm.rot = p->unk1F4;
            prm.h32 = 100;
            prm.h2C = r;
            prm.h30 = 100;
            c = (Unk09A652A0 *)(func_09AB2958_game_task(D_09C121B0_game_task, &prm));
            if (c != 0) {
                *(s32 *)((char *)c + 0x7B4) = p->unk1E6;
                c->unk4AE = 0xFF;
                *(char **)((char *)p + 0x560) = (char *)c;
                r = c->unk1E8;
            }
        }
        if (r != 0x12) {
            func_09A677F8_game_task(p, 0, 4, 0);
            return;
        }
        p->unk1D7 = 0;
        func_088D5C74(p, 0xDD, 0, 0);
        if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            func_08813CF8(D_089CBBE4);
        }
        break;
    case 1:
    default:
        c = (Unk09A652A0 *)((Unk09AC46B0 *)*(char **)((char *)p + 0x560));
        if (c == 0) {
            func_09A677F8_game_task(p, 0, 4, 0);
            break;
        }
        func_08865F24(c, (char *)&p->unk200, 0x1D);
        if (c->unk324[0] == 0x3EB) {
            func_09A67778_game_task(p, 4, 1, 2);
        }
        {
            s32 t = c->unk1F4;
            p->unk1F4 = t;
            p->unk320 = t;
        }
        break;
    }
}

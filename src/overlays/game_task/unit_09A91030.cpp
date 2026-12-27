/* unit_09A91030: 0x09A91030-0x09A911F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A91030_game_task.
 */
#include "unk_quest.h"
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

extern "C" {
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;

extern s32 func_088DDF94(Unk09A4F0D0 *, u8);
extern char *func_09AB2958_game_task(Unk09C121B0 *, Unk08A62C7C_768_0 *);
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
    Unk08A62C7C_768_0 prm;

    p->unk2BA = 10;
    p->unk35E = 10;
    p->unk276 = 10;
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D6 = 0;
        r = -1;
        if (func_088DDF94(D_09A4F0D0, 0x12) != 0) {
            prm.unk0 = 0x12;
            prm.unk2 = 0;
            prm.unk20[0] = p->unk200.x;
            prm.unk20[1] = p->unk200.y;
            prm.unk20[2] = p->unk200.z;
            prm.unk1C = p->unk1F4;
            prm.unk32 = 100;
            prm.unk2C = r;
            prm.unk30 = 100;
            c = (Unk09A652A0 *)(func_09AB2958_game_task(D_09C121B0_game_task, &prm));
            if (c != 0) {
                *(s32 *)((char *)c + 0x7B4) = p->unk1E6;
                c->unk4AE = 0xFF;
                p->unk560 = (char *)c;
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
        c = (Unk09A652A0 *)((Unk09AC46B0 *)p->unk560);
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

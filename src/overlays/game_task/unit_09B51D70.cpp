/* unit_09B51D70: 0x09B51D70-0x09B51FF0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B51D70_game_task, and its
 * jump table jtbl_09C0F660_game_task (6 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_main.h"
#include "unk_quest.h"

/* func_09B51D70_game_task (game_task.ovl, ULES01213): resets the object
 * and its sub-block at 0x790; kind 0x4F scales the vector at 0x220 to 1.3,
 * otherwise a switch on 0x4AE picks the flag at 0x492 (a random draw
 * against a ratio of two values of D_08A62C7C for 0 and 1); then calls
 * virtual slot 0xF4. VObj is a placeholder class.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09AC9020_game_task(Unk09AC46B0 *a0, s16 a1);
extern void func_09ACF500_game_task(Unk09AC46B0 *p);
extern void func_09AC8EE0_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);
extern void func_09AC7668_game_task(Unk09AC46B0 *p);
extern void func_09C64BD0(Unk09AC46B0 *, s32);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern u16 func_08872B2C(Unk08A62C7C *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
}

extern "C" void func_09B51D70_game_task(Unk09AC46B0 *p) {
    Unk089BCE3C_790 *sub;
    s16 v;
    f32 total;
    f32 ratio;
    u16 chance;

    p->unk4B6 = 0;
    sub = (Unk089BCE3C_790 *)p->unk790;
    func_09ACF500_game_task(p);
    func_09AC8EE0_game_task(p, 1, 0, 0);
    p->unk280 = 0;
    v = func_09AC9020_game_task(p, 0);
    p->unk2E4 = v;
    p->unk41E = v;
    sub->unkE = 0;
    sub->unkC = 0;
    sub->unk10 = p->unk200;
    sub->unk14 = 0;
    sub->unk18 = p->unk208;
    sub->unk43 = 0;
    p->unk3D0 = 0;
    if (p->unk1E8 == 0x4F) {
        *(s32 *)&p->unk270 = *(s32 *)&p->unk220 = *(s32 *)&p->unk224 = *(s32 *)&p->unk228 = 0x3FA66666;
        func_09AC7668_game_task(p);
        sub->unk52 = 1;
    } else {
        switch (p->unk4AE) {
        case 1:
            func_09C64BD0(p, 3);
        case 0:
            total = func_0886A35C(D_08A62C7C, 1);
            ratio = 100.0f * func_0886A35C(D_08A62C7C, 0) / total;
            if (ratio < 0.0f) {
                ratio = 0.0f;
            } else if (ratio > 100.0f) {
                ratio = 100.0f;
            }
            if (ratio < 33.0f) {
                chance = 100;
            } else if (ratio < 66.0f) {
                chance = 70;
            } else {
                chance = 40;
            }
            if (func_08872B2C(D_08A62C7C, p->unk1E8) >= 4) {
                chance += 20;
            }
            if (chance > 100) {
                chance = 100;
            }
            if (func_088900C4(D_08A631A0, 1) % 100 <= chance) {
                p->unk492 = p->unk322 & 1;
            } else {
                p->unk492 = 2;
            }
            break;
        case 5:
            func_09C64BD0(p, 3);
        case 4:
            p->unk492 = p->unk322 & 1;
            break;
        case 3:
            func_09C64BD0(p, 4);
            *(s32 *)&p->unk270 = *(s32 *)&p->unk220 = *(s32 *)&p->unk224 = *(s32 *)&p->unk228 = 0x3FA66666;
            func_09AC7668_game_task(p);
            break;
        case 2:
            break;
        }
    }
    p->vfunc_F4();
}

/* func_09C74D48_game_sub (game_sub.ovl, ULES01213) */
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_vec.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8_game_sub(Vec *, s32, s32, f32, Vec *);
extern void func_09C671F8_game_sub(UnkObj_A *, u8, u8, f32, f32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

s32 func_09C74D48_game_sub(UnkObj_A *ent, Vec *v, f32 f, s16 kind, u8 b)
{
    s32 snd = 1;
    f32 t;
    f32 g;

    switch (kind) {
    case 0:
        return 0;
    case 1:
    default:
        g = 1.2f * f;
        func_09C670A8_game_sub(v, 3, 0, g, 0);
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 0, 0, g, 0);
        func_08883B54(D_08A62D8C, 1, 0x2E, 0, 0x60, 0xD, v, 1, 0, 0, 0);
        snd = 0;
        break;
    case 2:
        if (D_089CC438->unk1C & 2) {
            func_09C670A8_game_sub(v, 4, 0, 1.5f * f, 0);
        }
        v->y = v->y + 5.0f;
        t = 2.0f * f;
        func_09C670A8_game_sub(v, 2, 0, t, 0);
        break;
    case 3:
        t = 1.5f * f;
        func_09C670A8_game_sub(v, 4, 0, t, 0);
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 5, 0, t, 0);
        break;
    case 4:
        snd = 0;
    case 9:
        t = 2.7f * f;
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 1, 0, t, 0);
        break;
    case 5:
        if (ent == 0) {
            return 0;
        }
        t = 2.0f * f;
        v->y = v->y + 5.0f;
        func_09C671F8_game_sub(ent, 6, 0, t, v->y);
        if ((D_089CC438->unk1C & 7) == 0) {
            snd = 0;
        }
        break;
    case 6:
        t = 2.5f * f;
        func_09C670A8_game_sub(v, 4, 0, t, 0);
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 5, 0, t, 0);
        if (b == 0xF) {
            func_08883B54(D_08A62D8C, snd, 0x98, 0, 0x60, 0xD, v, snd, 0, 0, 0);
            snd = 0;
        }
        break;
    case 7:
        t = 3.0f * f;
        func_09C670A8_game_sub(v, 4, 0, t, 0);
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 5, 0, t, 0);
        func_08883B54(D_08A62D8C, snd, 0x98, 0, 0x60, 0xD, v, snd, 0, 0, 0);
        snd = 0;
        break;
    case 8:
        if (D_089CC438->unk1C & 4) {
            func_09C670A8_game_sub(v, 4, 0, 1.5f * f, 0);
        }
        t = 2.0f * f;
        v->y = v->y + 5.0f;
        func_09C670A8_game_sub(v, 2, 0, t, 0);
        break;
    }
    if (snd != 0) {
        if (t > 4.0f) {
            func_08883B54(D_08A62D8C, 1, 0x76, 0, 0x60, 0xD, v, 1, 0, 0, 0);
        } else {
            func_08883B54(D_08A62D8C, 1, 0x70, 0, 0x60, 0xD, v, 1, 0, 0, 0);
        }
    }
    return 1;
}

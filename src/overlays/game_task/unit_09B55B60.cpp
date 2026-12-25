/* func_09B55B60_game_task, overlay game_task.ovl (ULES01213)
 *
 * Owns the jump table jtbl_09C0F7F8_game_task (7 words).
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;

extern void func_08865E40(UnkObj_A *);
extern void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);
extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC8DE0_game_task(UnkObj_A *, void *);
extern s32 func_09AC92B0_game_task(Unk09AC46B0 *, u8, s16);
extern s32 func_09AC93D8_game_task(UnkObj_A *);
extern s32 func_09AC9558_game_task(UnkObj_A *);
extern void func_09AC9608_game_task(UnkObj_A *);

void func_09B55B60_game_task(Unk09AC46B0 *o);

}

void func_09B55B60_game_task(Unk09AC46B0 *o) {
    Unk089BCE3C_790 *s;
    u8 st;

    o->unk35E = 10;
    o->unk2BA = 10;
    s = (Unk089BCE3C_790 *)o->unk790;
    func_09AC92B0_game_task(o, 0, 0);
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk280 = 2;
        func_09ABAEF0_game_task((UnkObj_A *)o);
        func_09AC5228_game_task((UnkObj_A *)o, 0x45, 0, 0);
        func_08865E40((UnkObj_A *)o);
        if (o->unk244 > -5.0f) {
            o->unk244 = -5.0f;
        }
        *(s32 *)&o->unk250 = 0;
        o->unk254 = -1.0f;
        *(s32 *)&o->unk258 = 0;
        s->unk20 = 0;
        s->unk28 = 0;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        o->unk4B0 = 1.0f;
        break;
    case 1:
        s->unk24 = o->unk1F4;
        func_09AC8DE0_game_task((UnkObj_A *)o, &s->unk20);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task((UnkObj_A *)o, 0x46, 0, 0);
            func_08865E40((UnkObj_A *)o);
        }
        break;
    case 2:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x40, 0, 0);
        break;
    case 3:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x44, 0, 0);
        break;
    case 4:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) != 0) break;
        o->unk1D5 = st + 1;
        o->unk414 = 0x960;
        func_09AC93D8_game_task((UnkObj_A *)o);
        break;
    case 5:
        if (o->unk1E8 == 0x4F) {
            func_09AC9558_game_task((UnkObj_A *)o);
            if (--o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 100;
                func_09AC9608_game_task((UnkObj_A *)o);
            }
        } else {
            if (func_09AC9558_game_task((UnkObj_A *)o) <= 0 || --o->unk414 <= 0) {
                o->unk1D5++;
                o->unk414 = 100;
                func_09AC9608_game_task((UnkObj_A *)o);
            }
        }
        break;
    case 6:
        o->unk4B0 = 0.0f;
        if (o->unk414 > 0) {
            o->unk414--;
        }
        if (o->unk414 <= 0) {
            o->unk638 &= ~0x8000;
            if (o->unk6DB) {
                o->vfunc_88(5, 2, 4);
            }
        } else {
            o->unk230 = (u32)(255.0f * ((f32)o->unk414 / 100.0f));
        }
        break;
    }
}

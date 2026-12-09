/* unit_09B13418: 0x09B13418-0x09B135D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13418_game_task.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    char pad0[0xBC];
    u16 unkBC;
    char padBE[0x1D5 - 0xBE];
    u8 unk1D5;
    char pad1D6[0x204 - 0x1D6];
    f32 unk204;
    char pad208[0x280 - 0x208];
    u8 unk280;
    char pad281[0x2CC - 0x281];
    f32 unk2CC;
    char pad2D0[0x324 - 0x2D0];
    u16 unk324;
    char pad326[0x414 - 0x326];
    s32 unk414;
} Obj;

extern void func_08865E40(Obj *o);
extern void func_09ABAEF0_game_task(Obj *);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09B0FF10_game_task(Obj *);
extern void func_09B11CB0_game_task(Obj *, s32);
extern void func_09B11F80_game_task(Obj *);

void func_09B13418_game_task(Obj *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 2;
        o->unk1D5++;
        if (o->unk324 != 0x3F5) {
            func_09AC5228_game_task(o, 13, 0, 0);
            func_09B11CB0_game_task(o, 4);
        }
        func_09ABAEF0_game_task(o);
        break;
    case 1:
        func_09B11F80_game_task(o);
        if (o->unk204 <= o->unk2CC) {
            o->unk1D5++;
            o->unk204 = o->unk2CC;
            o->unk280 = 0;
            func_09AC5228_game_task(o, 14, 0, 0);
            func_08865E40(o);
        } else if (o->unk204 > 1000.0f + o->unk2CC) {
            o->unk204 = o->unk204 - 20.0f;
        }
        break;
    case 2:
        if ((u8)((o->unkBC & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 16, 0, 0);
            o->unk414 = 200;
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 22, 0, 0);
        }
        break;
    case 4:
        if ((u8)((o->unkBC & 1) != 0) == 0) {
            o->unk1D5++;
            func_09B0FF10_game_task(o);
        }
        break;
    }
}

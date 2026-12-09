/* unit_09B10C40: 0x09B10C40-0x09B10DB8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B10C40_game_task.
 */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Obj {
    char pad0[0x1D5];
    u8 unk1D5;
    char pad1D6[0x204 - 0x1D6];
    f32 unk204;
    char pad208[0x280 - 0x208];
    u8 unk280;
    char pad281[0x2CC - 0x281];
    f32 unk2CC;
    char pad2D0[0x414 - 0x2D0];
    s32 unk414;
} Obj;

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09B11CB0_game_task(Obj *, s32);
extern void func_09B11F80_game_task(Obj *);
extern void func_09B0FF38_game_task(Obj *);

void func_09B10C40_game_task(Obj *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk280 = 0;
        o->unk1D5++;
        func_09AC5228_game_task(o, 6, 0, 0);
        func_09B11CB0_game_task(o, 3);
        break;
    case 1:
        if (func_08864408(6.0f, (char *)o + 0x80, 0)) {
            o->unk1D5++;
            o->unk280 = 2;
            func_09B11F80_game_task(o);
        }
        break;
    case 2:
        func_09B11F80_game_task(o);
        if (func_08864408(16.0f, (char *)o + 0x80, 0)) {
            o->unk1D5++;
            func_09AC5228_game_task(o, 1, 10, 0);
            o->unk414 = 10;
        }
        break;
    case 3:
        func_09B11F80_game_task(o);
        if (--o->unk414 <= 0) {
            func_09B0FF38_game_task(o);
        }
        break;
    }
    if (o->unk204 < o->unk2CC) {
        o->unk204 = o->unk2CC;
    } else if (o->unk204 > 1000.0f + o->unk2CC) {
        o->unk204 = o->unk204 - 20.0f;
    }
}

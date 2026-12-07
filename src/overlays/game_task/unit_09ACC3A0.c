/* unit_09ACC3A0: 0x09ACC3A0-0x09ACC480, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACC3A0_game_task.
 */

/* func_09ACC3A0_game_task (game_task.ovl, ULES01213)
 *
 * Resets the state of the object `o`: pending flag callees first, then
 * counters cleared and the default state set. Obj is a placeholder type;
 * field names are their offsets.
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct Obj {
    char pad_0[0x3CF];
    u8 b3CF;
    char pad_3D0[0x76];
    s16 h446;
    s16 h448;
    char pad_44A[0x52];
    s32 w49C;
    char pad_4A0[0x20];
    s8 b4C0;
    char pad_4C1[0x60];
    u8 b521;
    u8 b522;
    u8 b523;
    char pad_524[0x26];
    u8 b54A;
    char pad_54B[0x9];
    s32 w554;
    s32 w558;
    s32 w55C;
    s32 w560;
    char pad_564[0x124];
    s32 w688;
    s32 w68C;
    s32 w690;
    s32 w694;
    char pad_698[0xE4];
    s16 h77C;
} Obj;

extern s32 D_09BC7F50_game_task;

extern void func_09ACC7B8_game_task(Obj *);
extern void func_09ACC640_game_task(Obj *);
extern void func_09ACC930_game_task(Obj *);
extern void func_09AC92B0_game_task(Obj *, s32, s32);

void func_09ACC3A0_game_task(Obj *o) {
    if (o->b522 & 8) {
        func_09ACC7B8_game_task(o);
    }
    if (o->b522 & 1) {
        func_09ACC640_game_task(o);
    }
    if (o->b522 & 0x10) {
        func_09ACC930_game_task(o);
    }
    o->w554 = 0;
    o->w688 = 0;
    o->w558 = 0;
    o->w68C = 0;
    o->w55C = 0;
    o->w690 = 0;
    o->w560 = 0;
    o->w694 = 0;
    o->b54A = 0;
    o->h446 = 0;
    o->h448 = 0;
    o->w49C = D_09BC7F50_game_task;
    o->b3CF = 2;
    o->b521 = 2;
    o->b522 |= 2;
    o->b523 = 1;
    func_09AC92B0_game_task(o, 0, 0);
    o->b4C0 = 0x1E;
    o->h77C = 0x1518;
}

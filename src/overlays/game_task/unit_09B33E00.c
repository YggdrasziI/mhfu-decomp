/* unit_09B33E00: 0x09B33E00-0x09B33E98, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B33E00_game_task.
 */

/* func_09B33E00_game_task: steps the byte state at +0x1D5: state 0 advances,
 * clears +0x280, calls func_09AC5228_game_task(obj, 0x20, 0, 0) and sets
 * +0x4B6 to 2; state 1 sets +0x4B6 to 2 and, once bit 0 of the halfword at
 * +0xBC is clear, advances, clears +0x4B6 and calls
 * func_09B31A10_game_task(obj, 0, 0). */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x4B6 - 0x281];
    u8 mode4B6; /* 0x4B6 */
} Obj;

extern void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
extern void func_09B31A10_game_task(Obj *o, s32 a1, s32 a2);

void func_09B33E00_game_task(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228_game_task(obj, 0x20, 0, 0);
        obj->mode4B6 = 2;
        break;
    case 1:
        obj->mode4B6 = 2;
        if ((u8) ((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            obj->mode4B6 = 0;
            func_09B31A10_game_task(obj, 0, 0);
        }
        break;
    }
}

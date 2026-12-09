/* unit_09B13210: 0x09B13210-0x09B13390, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B13210_game_task.
 */

/* func_09B13210_game_task: steps the byte state at +0x1D5 (states 0-3):
 * state 0 picks an animation from the halfword at +0x324 and runs a set-up
 * sequence; states 1 and 2 call func_09AD8778_game_task(obj, 4) and advance
 * on bit 0 of +0xBC or the counter at +0x414; state 3 calls
 * func_09B0FF10_game_task when bit 0 of +0xBC is clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x324 - 0x281];
    u16 val324; /* 0x324 */
    char pad326[0x414 - 0x326];
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
} Obj;

void func_09AD8778_game_task(Obj *o, s32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
void func_09ACC728_game_task(Obj *o);
void func_09ACC7B8_game_task(Obj *o);
void func_09ABAEF0_game_task(Obj *o);
void func_09ACD3F0_game_task(Obj *o, s32 a1);
void func_09B0FF10_game_task(Obj *o);

void func_09B13210_game_task(Obj *obj) {
    switch (obj->state) {
    case 0:
        obj->flag280 = 0;
        if (obj->val324 == 0x3F6) {
            func_09AC5228_game_task(obj, 0x10, 0, 0);
            obj->state = 2;
        } else {
            func_09AC5228_game_task(obj, 0x15, 0, 0);
            obj->state++;
        }
        func_09ABAEF0_game_task(obj);
        func_09ACC728_game_task(obj);
        obj->flag523 = 1;
        func_09AD8778_game_task(obj, 4);
        break;
    case 1:
        func_09AD8778_game_task(obj, 4);
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x10, 0, 0);
        }
        break;
    case 2:
        func_09AD8778_game_task(obj, 4);
        func_09ACD3F0_game_task(obj, 2);
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x16, 0, 0);
            func_09ACC7B8_game_task(obj);
        }
        break;
    case 3:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->state++;
            func_09B0FF10_game_task(obj);
        }
        break;
    }
}

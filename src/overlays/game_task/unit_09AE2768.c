/* unit_09AE2768: 0x09AE2768-0x09AE2890, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2768_game_task.
 */

/* func_09AE2768_game_task: calls func_09AD8778_game_task(obj, 4), counts
 * down the word at +0x414, then steps the byte state at +0x1D5: state 0
 * advances and runs a set-up sequence; state 1 calls
 * func_09ACD3F0_game_task(obj, 2) and, once the counter is out, advances;
 * state 2 calls func_09AE0AD0_game_task when bit 0 of +0xBC is clear. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Obj {
    char pad000[0xBC];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 val1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 flag280; /* 0x280 */
    char pad281[0x360 - 0x281];
    u16 val360; /* 0x360 */
    char pad362[0x414 - 0x362];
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
void func_09AE0AD0_game_task(Obj *o);

void func_09AE2768_game_task(Obj *obj) {
    func_09AD8778_game_task(obj, 4);
    if (obj->timer > 0) {
        obj->timer--;
    }
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228_game_task(obj, 0x47, 0, 0);
        obj->val1F4 = obj->val360 + 0x8000;
        func_09ACC728_game_task(obj);
        obj->flag523 = 1;
        func_09ABAEF0_game_task(obj);
        break;
    case 1:
        func_09ACD3F0_game_task(obj, 2);
        if (obj->timer <= 0) {
            obj->state++;
            func_09AC5228_game_task(obj, 0x48, 0, 0);
            obj->val1F4 = obj->val1F4 + 0x8000;
            func_09ACC7B8_game_task(obj);
        }
        break;
    case 2:
        if ((s32)((obj->flagsBC & 1) != 0) == 0) {
            obj->flag523 = 0;
            func_09AE0AD0_game_task(obj);
        }
        break;
    }
}

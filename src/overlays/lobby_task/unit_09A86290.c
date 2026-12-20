/* unit_09A86290: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86290_lobby_task.
 */

/* Clears the menu state at +0x60 - +0x7D. */

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Obj {
    char pad0[0x60];
    s16 unk60;
    s16 unk62;
    s16 unk64;
    s8 step;       /* 0x66 */
    s8 unk67;
    s8 unk68;
    s8 unk69;
    s8 unk6A;
    s8 unk6B;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    u16 unk7C;
} Obj;

void func_09A86290_lobby_task(Obj *o) {
    o->unk60 = 0;
    o->unk62 = 0;
    o->unk64 = 0;
    o->step = 0;
    o->unk67 = 0;
    o->unk68 = 0;
    o->unk69 = 0;
    o->unk6A = 0;
    o->unk6B = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk78 = 0;
    o->unk7C = 0xFFFF;
}

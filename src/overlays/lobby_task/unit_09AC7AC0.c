/* unit_09AC7AC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC7AC0_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Actor {
    char pad0[0x1D5];
    /* 0x1D5 */ u8 unk1D5;
} Actor;

extern void func_09ABD108_lobby_task(Actor *, s32, s32, s32, s32);

void func_09AC7AC0_lobby_task(Actor *self) {
    switch (self->unk1D5) {
    case 0:
        self->unk1D5++;
        func_09ABD108_lobby_task(self, 0x3E9, 2, 0, 0);
        break;
    case 1:
        break;
    }
}

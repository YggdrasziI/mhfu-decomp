/* unit_09ACD0D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ACD0D8_lobby_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u32 func_09C1B640(char *, s32);
extern void func_09ABD3B8_lobby_task(char *, s32, s32);
extern void func_09ABD108_lobby_task(char *, s32, s32, s32, s32);
extern char D_09B09CE8_lobby_task[];
extern char D_09B09E08_lobby_task[];
extern char D_09B0A0E8_lobby_task[];
extern char D_09B0A3C8_lobby_task[];
extern char D_09B0A710_lobby_task[];
extern char *D_09CFB898;

void func_09ACD0D8_lobby_task(char *self) {
    switch (func_09C1B640(D_09CFB898, *(u16 *)(self + 0x1E6))) {
    case 0:
        *(char **)(self + 0x4E0) = D_09B09CE8_lobby_task;
        *(s32 *)(self + 0x1F4) = 0xC001;
        break;
    case 1:
        *(char **)(self + 0x4E0) = D_09B09E08_lobby_task;
        *(s32 *)(self + 0x1F4) = 0x4000;
        break;
    case 2:
        *(char **)(self + 0x4E0) = D_09B0A0E8_lobby_task;
        break;
    case 4:
        *(char **)(self + 0x4E0) = D_09B0A3C8_lobby_task;
        break;
    case 5:
        *(char **)(self + 0x4E0) = D_09B0A710_lobby_task;
        break;
    }
    *(f32 *)(self + 0x200) = *(f32 *)(*(char **)(self + 0x4E0) + 0x0);
    *(f32 *)(self + 0x204) = *(f32 *)(*(char **)(self + 0x4E0) + 0x4);
    *(f32 *)(self + 0x208) = *(f32 *)(*(char **)(self + 0x4E0) + 0x8);
    func_09ABD3B8_lobby_task(self, 0, *(u16 *)(*(char **)(self + 0x4E0) + 0xC));
    *(s32 *)(self + 0x4DC) = 0;
    *(s16 *)(self + 0x4D6) = 0;
    *(u8 *)(self + 0x4EE) = 0;
    func_09ABD108_lobby_task(self, 0x435, 4, 0, 0);
}

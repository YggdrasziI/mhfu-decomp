/* unit_09ABC460: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC460_lobby_task.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern char *D_09D1A060;

extern void func_09ABD270_lobby_task(char *);
extern void func_09ABD2E0_lobby_task(char *);
extern void func_09ABEA68_lobby_task(char *);
extern void func_09ABD318_lobby_task(char *);
extern void func_09ABDBC8_lobby_task(char *);
extern void func_09ABD4E8_lobby_task(char *);
extern void func_09ABD190_lobby_task(char *);
extern void func_09C3ED98(char *, char *, char *, char *, char *, char *);

void func_09ABC460_lobby_task(char *self) {
    *(s16 *)(self + 0x2BA) = 10;
    func_09ABD270_lobby_task(self);
    func_09ABD2E0_lobby_task(self);
    *(f32 *)(self + 0x210) = *(f32 *)(self + 0x200);
    *(f32 *)(self + 0x214) = *(f32 *)(self + 0x204);
    *(f32 *)(self + 0x218) = *(f32 *)(self + 0x208);
    *(f32 *)(self + 0x21C) = *(f32 *)(self + 0x20C);
    func_09ABEA68_lobby_task(self);
    func_09ABD318_lobby_task(self);
    if ((*(u8 *)(self + 0x4E9) & 2) == 0) {
        *(f32 *)(self + 0x94) = 2.0f * *(f32 *)(self + 0x488);
        *(f32 *)(self + 0xD4) = 2.0f * *(f32 *)(self + 0x488);
        *(f32 *)(self + 0x114) = 2.0f * *(f32 *)(self + 0x488);
        *(f32 *)(self + 0x154) = 2.0f * *(f32 *)(self + 0x488);
    }
    func_09ABDBC8_lobby_task(self);
    func_09ABD4E8_lobby_task(self);
    func_09ABD190_lobby_task(self);
    if ((*(u8 *)(self + 0x4E9) & 1) == 0) {
        func_09C3ED98(D_09D1A060, self, self + 0x200, self + 0x290, self + 0x2CC, self + 0x2A0);
        if (*(u8 *)(self + 0x280) != 2) {
            *(f32 *)(self + 0x204) = *(f32 *)(self + 0x2CC);
        }
    }
}

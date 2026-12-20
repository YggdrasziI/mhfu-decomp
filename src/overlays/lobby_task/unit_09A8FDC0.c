/* unit_09A8FDC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8FDC0_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 D_09B03F40_lobby_task;
extern s32 D_09B03F44_lobby_task;
extern s32 D_09B03F48_lobby_task;
extern s32 D_09B03F4C_lobby_task;
extern s32 D_09B03F50_lobby_task;
extern u16 D_09B03F58_lobby_task;
extern s8 D_09B03F5A_lobby_task;
extern s8 D_09B03F5B_lobby_task;
extern s8 D_09B03F5C_lobby_task;
extern u8 D_09B03F5D_lobby_task;
extern s8 D_09B03F5E_lobby_task;
extern s8 D_09B03F5F_lobby_task;
extern s32 D_09B03F60_lobby_task;
extern u16 D_09B03F64_lobby_task;
extern s16 D_09B03F66_lobby_task;
extern s32 D_09B03F68_lobby_task;
extern u16 D_09B03F6C_lobby_task;
extern s16 D_09B03F6E_lobby_task;
extern char **D_09B03F54_lobby_task;
extern char *D_089CC438;

extern char *func_09A8F988_lobby_task(char *);
extern char *func_09A8F9C8_lobby_task(char *, s32);
extern int func_0880ED70(char *, char *);

/* Copies the selected quest record and its texts to the current quest. */
void func_09A8FDC0_lobby_task(char *self) {
    char *rec = func_09A8F988_lobby_task(self);
    char **dst;

    D_09B03F40_lobby_task = *(s32 *)(rec + 0x0);
    D_09B03F44_lobby_task = *(s32 *)(rec + 0x4);
    D_09B03F48_lobby_task = *(s32 *)(rec + 0x8);
    D_09B03F4C_lobby_task = *(s32 *)(rec + 0xC);
    D_09B03F50_lobby_task = *(s32 *)(rec + 0x10);
    D_09B03F58_lobby_task = *(u16 *)(rec + 0x18);
    D_09B03F5A_lobby_task = *(s8 *)(rec + 0x1A);
    D_09B03F5B_lobby_task = *(s8 *)(rec + 0x1B);
    D_09B03F5C_lobby_task = *(s8 *)(rec + 0x1C);
    D_09B03F5D_lobby_task = *(u8 *)(rec + 0x1D);
    D_09B03F5E_lobby_task = *(s8 *)(rec + 0x1E);
    D_09B03F5F_lobby_task = *(s8 *)(rec + 0x1F);
    D_09B03F60_lobby_task = *(s32 *)(rec + 0x20);
    D_09B03F64_lobby_task = *(u16 *)(rec + 0x24);
    D_09B03F66_lobby_task = *(s16 *)(rec + 0x26);
    D_09B03F68_lobby_task = *(s32 *)(rec + 0x28);
    D_09B03F6C_lobby_task = *(u16 *)(rec + 0x2C);
    D_09B03F6E_lobby_task = *(s16 *)(rec + 0x2E);
    dst = D_09B03F54_lobby_task;
    func_0880ED70(*dst++, func_09A8F9C8_lobby_task(self, 0));
    func_0880ED70(*dst++, func_09A8F9C8_lobby_task(self, 1));
    func_0880ED70(*dst++, func_09A8F9C8_lobby_task(self, 2));
    func_0880ED70(*dst++, func_09A8F9C8_lobby_task(self, 3));
    func_0880ED70(*dst++, func_09A8F9C8_lobby_task(self, 4));
    func_0880ED70(*dst, func_09A8F9C8_lobby_task(self, 5));
    func_0880ED70(D_089CC438 + 0x428, func_09A8F9C8_lobby_task(self, 0));
}

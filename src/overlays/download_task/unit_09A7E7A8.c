/* unit_09A7E7A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E7A8_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct Obj {
    char pad0[4];
    u8 mode;       /* 0x04 */
    u8 unk5;
    u8 unk6;
    char pad7[2];
    s8 state;      /* 0x09 */
    s8 select;     /* 0x0A */
    s8 blink;      /* 0x0B */
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    char pad14[0x10];
    f32 x;         /* 0x24 */
    f32 y;         /* 0x28 */
    f32 unk2C;
    f32 w;         /* 0x30 */
    f32 h;         /* 0x34 */
} Obj;

extern s32 func_09A96750_download_task(s32);
extern void func_09A79008_download_task(s32 color, s32 tex, s16 x, s16 y, s16 w, s16 h, s16 u, s16 v, s16 u2, s16 v2);
extern char **func_09A93D80_download_task(s32, s32);
extern s32 func_09A95A00_download_task(char *);
extern void func_09A7B568_download_task(s32, s32, s32, s32, char *, f32, f32);
extern void func_09A7DEA8_download_task(s16, s16);
extern void func_09A7E140_download_task(s8, s16, s16);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);
extern int func_0880E8F0(char *, char *, ...);
extern u32 func_0880EDF8(char *);
extern char *D_09AAD6E0_download_task;
extern char D_09A9DDE8_download_task[];
extern char D_09A9DDF0_download_task[];

void func_09A7E7A8_download_task(Obj *p) {
    char buf[16];
    s32 color;

    p->blink++;
    if (p->blink >= 18) {
        p->blink = 0;
    }
    if (p->blink & 4) {
        color = -0x3F40;
    } else {
        color = -0x7F80;
    }
    func_09A79590_download_task(color, 140.0f, 150.0f, 340.0f, 170.0f);
    func_09A79590_download_task(0xFFFF0000, 140.0f, 150.0f, 140.0f + 0.01f * (200.0f * *(s32 *)(D_09AAD6E0_download_task + 0x848)), 170.0f);
    func_09A7B330_download_task(-0x7F80, 140.0f, 150.0f, 340.0f, 170.0f);
    func_0880E8F0(buf, D_09A9DDE8_download_task, *(s32 *)(D_09AAD6E0_download_task + 0x848), *func_09A93D80_download_task(7, 30));
    func_09A7B568_download_task(14, 0xFF000001, 0, 20, buf, 2.0f + (480.0f - 20.0f * func_0880EDF8(buf) / 2.0f) / 2.0f, 152.0f);
    func_09A7B568_download_task(13, -1, 0, 20, buf, (480.0f - 20.0f * func_0880EDF8(buf) / 2.0f) / 2.0f, 150.0f);
    func_09A79008_download_task(-1, func_09A96750_download_task(0), 0xA0, 7.0f + (155.0f + p->y), 0x18, 0x18, 0x80, 0, 0xA0, 0x20);
    func_09A7B568_download_task(13, -1, 1, 17, D_09A9DDF0_download_task, 184.0f, 3.0f + (7.0f + (155.0f + p->y)));
    func_09A7B568_download_task(13, -1, 1, 17, *func_09A93D80_download_task(7, 2), 201.0f, 3.0f + (7.0f + (155.0f + p->y)));
}

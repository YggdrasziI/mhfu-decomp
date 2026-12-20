/* unit_09A7EAB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7EAB0_download_task.
 */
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

extern char **func_09A93D80_download_task(s32, s32);
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern void func_09A7B628_download_task(s32, s32, s32, s32, char **, f32, f32);
extern void func_09A7E430_download_task(Obj *);
extern void func_09A79198_download_task(void);

void func_09A7EAB0_download_task(Obj *p) {
    func_09A7A790_download_task(p->x, p->y, p->x + p->w, p->y + p->h);
    func_09A7B628_download_task(13, -1, 0, 17, func_09A93D80_download_task(7, 0), 0.0f, 51.0f + p->y);
    func_09A7E430_download_task(p);
    func_09A79198_download_task();
}

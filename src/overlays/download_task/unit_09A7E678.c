/* unit_09A7E678: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E678_download_task.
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

extern char **func_09A93D80_download_task(s32, s32);
extern s32 func_09A95A00_download_task(char *);
extern void func_09A7B568_download_task(s32, s32, s32, s32, char *, f32, f32);
extern void func_09A7DEA8_download_task(s16, s16);
extern void func_09A7E140_download_task(s8, s16, s16);

void func_09A7E678_download_task(Obj *p, f32 dx, f32 dy) {
    char *str;
    f32 ofs;
    f32 x;

    func_09A7DEA8_download_task(p->x + dx, p->y + dy);
    str = *func_09A93D80_download_task(8, 1);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    x = p->x + dx;
    func_09A7B568_download_task(13, -1, 1, 17, str, x + ofs, 7.0f + (p->y + dy));
    func_09A7E140_download_task(p->select, p->x + dx, p->y + dy);
}

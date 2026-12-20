/* unit_09A7E430: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E430_download_task.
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
extern Obj *D_09AAD6E8_download_task;

void func_09A7E430_download_task(Obj *p) {
    char *str;
    f32 ofs;
    s16 x;

    func_09A7DEA8_download_task(97.0f + p->x, 155.0f + p->y);
    func_09A7DEA8_download_task(207.0f + p->x, 155.0f + p->y);
    str = *func_09A93D80_download_task(7, 1);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    func_09A7B568_download_task(13, -1, 1, 17, str, 97.0f + p->x + ofs, 7.0f + (155.0f + p->y));
    str = *func_09A93D80_download_task(7, 2);
    ofs = (86 - func_09A95A00_download_task(str) * 17 / 2) / 2;
    func_09A7B568_download_task(13, -1, 1, 17, str, 207.0f + p->x + ofs, 7.0f + (155.0f + p->y));
    switch (D_09AAD6E8_download_task->mode) {
    case 1:
        x = 97.0f + p->x;
        break;
    case 2:
    default:
        x = 207.0f + p->x;
        break;
    }
    func_09A7E140_download_task(p->select, x, 155.0f + p->y);
}

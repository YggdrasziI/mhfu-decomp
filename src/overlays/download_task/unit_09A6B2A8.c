/* unit_09A6B2A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B2A8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 held;
    u16 last;
    u16 f4;
    u16 f6;
    s32 f8;
    s16 x;
    s16 y;
    s32 f10;
} Pad;

extern Pad D_09AA8E68_download_task[];

void func_09A6B2A8_download_task(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    D_09AA8E68_download_task[arg0].last = D_09AA8E68_download_task[arg0].held;
    D_09AA8E68_download_task[arg0].held = arg1;
    D_09AA8E68_download_task[arg0].f4 = arg2;
    D_09AA8E68_download_task[arg0].x = arg3[8] - 0x80;
    D_09AA8E68_download_task[arg0].y = arg3[9] - 0x80;
}

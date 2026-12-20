/* unit_09A6CE10: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6CE10_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 used;   /* 0x0 */
    u8 kind;   /* 0x1 */
    s32 color; /* 0x4 */
} Slot;

typedef struct {
    u8 v;
    char pad1[7];
} SlotByte;

typedef struct {
    s32 v;
    char pad4[4];
} SlotWord;

extern Slot D_09B8C628_download_task[];
extern SlotByte D_09B8C629_download_task[];
extern SlotWord D_09B8C62C_download_task[];

extern void func_09A95CB0_download_task(s32, s32, s32, s32, s32);

u8 func_09A6CE10_download_task(s32 color, u8 kind, u8 mode) {
    u8 i;

    switch (mode) {
    case 1:
    case 2:
    case 0x11:
    case 0x12:
        break;
    default:
        return 0xE;
    }
    if (color == 0) {
        color = 1;
    }
    color |= 0xFF000000;
    for (i = 0; i < 0x10; i++) {
        if (color == D_09B8C628_download_task[i].color && kind == D_09B8C628_download_task[i].kind) {
            return i + 0xD;
        }
    }
    for (i = 2; i < 0x10; i++) {
        if (D_09B8C628_download_task[i].used == 0) {
            D_09B8C628_download_task[i].used = 1;
            D_09B8C62C_download_task[i].v = color;
            D_09B8C629_download_task[i].v = kind;
            if ((s32)kind) {
                func_09A95CB0_download_task(i + 0xD, 0, color, color, color);
            } else {
                func_09A95CB0_download_task(i + 0xD, 0, 0xFF000000, color, color);
            }
            return i + 0xD;
        }
    }
    return 0xE;
}

/* unit_09A7D190: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D190_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x4];
    s32 scrollX;      /* 0x0004 */
    s32 scrollY;      /* 0x0008 */
    char padC[0x14 - 0xC];
    s32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    s16 top;          /* 0x0022 */
    s16 bottom;       /* 0x0024 */
    s16 left;         /* 0x0026 */
    s16 right;        /* 0x0028 */
    char pad2A[0x3E - 0x2A];
    s16 unk3E;        /* 0x003E */
    char pad40[0x644 - 0x40];
    s32 tex[20];      /* 0x0644 */
    u16 texW[20];     /* 0x0694 */
    u16 texH[20];     /* 0x06BC */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Page {
    char pad0[0x5];
    u8 unk5;          /* 0x05 */
    char pad6[0xA - 0x6];
    s16 unkA;         /* 0x0A */
    s16 unkC;         /* 0x0C */
} Page;

extern Page *D_09AAD6E8_download_task;

extern void func_09A79980_download_task(u8, s32, f32, f32, f32, f32);

void func_09A7D190_download_task(f32 x, f32 y) {
    if (D_09AAD6E8_download_task->unk5 != 5) {
        func_09A79980_download_task(10, 0, x - 16.0f, y, 16.0f, 20.0f);
    } else {
        func_09A79980_download_task(14, 0, x - 16.0f, y, 16.0f, 20.0f);
        if (D_09AAD6E0_download_task->unk3E == 0) {
            D_09AAD6E8_download_task->unk5 = 0;
        }
    }
    func_09A79980_download_task(18, 0, x - 16.0f, 20.0f + y, 16.0f, 54.0f);
    if (D_09AAD6E8_download_task->unk5 != 6) {
        func_09A79980_download_task(11, 0, x - 16.0f, 90.0f + (y - 20.0f), 16.0f, 20.0f);
    } else {
        func_09A79980_download_task(15, 0, x - 16.0f, 90.0f + (y - 20.0f), 16.0f, 20.0f);
        if (D_09AAD6E0_download_task->unk3E == 0) {
            D_09AAD6E8_download_task->unk5 = 0;
        }
    }
    func_09A79980_download_task(19, 0, x - 16.0f, y + D_09AAD6E8_download_task->unkA, 16.0f, D_09AAD6E8_download_task->unkC - D_09AAD6E8_download_task->unkA);
}

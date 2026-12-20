/* unit_09A86780: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86780_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* One task of the page browser. */
typedef struct Task {
    u8 unk0;              /* 0x00 */
    u8 unk1;              /* 0x01 */
    char pad2[0x9 - 0x2];
    s8 state;             /* 0x09 */
    s8 step;              /* 0x0A */
    s8 unkB;              /* 0x0B */
    s16 unkC;             /* 0x0C */
    s16 timer;            /* 0x0E */
    s16 unk10;            /* 0x10 */
    s16 unk12;            /* 0x12 */
    void (*update)();     /* 0x14 */
    void (*render)();     /* 0x18 */
    char pad1C[0x24 - 0x1C];
    f32 x;                /* 0x24 */
    f32 y;                /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;                /* 0x30 */
    f32 h;                /* 0x34 */
} Task;

/* State of the page browser. */
typedef struct Browser {
    char pad0[0x4];
    s32 scrollX;          /* 0x0004 */
    s32 scrollY;          /* 0x0008 */
    char padC[0x20 - 0xC];
    u16 flags;            /* 0x0020: 2 vertical bar, 4 horizontal bar */
    s16 top;              /* 0x0022: margins of the view */
    s16 bottom;           /* 0x0024 */
    s16 left;             /* 0x0026 */
    char pad28[0x37 - 0x28];
    u8 mode;              /* 0x0037 */
    s8 unk38;             /* 0x0038 */
    char pad39[0x41 - 0x39];
    s8 unk41;             /* 0x0041 */
    char pad42[0x642 - 0x42];
    s8 unk642;            /* 0x0642 */
    u8 unk643;            /* 0x0643 */
    char pad644[0x734 - 0x644];
    u16 unk734;           /* 0x0734: element under the cursor */
    char pad736[0x73D - 0x736];
    u8 unk73D;            /* 0x073D */
    u8 unk73E;            /* 0x073E */
    char pad73F;
    u8 unk740;            /* 0x0740 */
    char pad741;
    s8 unk742;            /* 0x0742 */
} Browser;

/* Cursor and menu entry. */
typedef struct Page {
    char pad0[0x4];
    u8 cursor;            /* 0x04 */
    char pad5[0x12 - 0x5];
    s16 x;                /* 0x12 */
    s16 y;                /* 0x14 */
    char pad16[0x24 - 0x16];
    s32 unk24;            /* 0x24: element of the open list */
    u8 unk28;             /* 0x28 */
} Page;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;

void func_09A86780_download_task(Task *t) {
    if (D_09AAD6E8_download_task->unk28 != 0) {
        D_09AAD6E8_download_task->cursor = D_09AAD6E8_download_task->unk28;
        D_09AAD6E8_download_task->unk28 = 0;
    }
    switch (D_09AAD6E0_download_task->unk740) {
    case 1:
        if (D_09AAD6E0_download_task->mode != 8) {
            t->state = 0;
            break;
        }
    case 2:
    case 3:
        t->state = 1;
        break;
    case 15:
        t->state = D_09AAD6E0_download_task->unk740;
        t->x = 0.0f;
        t->y = 24.0f;
        t->w = 480.0f;
        t->h = 224.0f;
        break;
    default:
        t->state = D_09AAD6E0_download_task->unk740;
        t->x = 45.0f;
        t->y = 24.0f;
        t->w = 390.0f;
        t->h = 224.0f;
        break;
    case 38:
        t->state = 99;
        break;
    }
}

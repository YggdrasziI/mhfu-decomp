/* unit_09A7DDC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7DDC0_download_task.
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
    char padC[0x20 - 0xC];
    u16 flags;        /* 0x0020 */
    char pad22[0x28 - 0x22];
    s16 right;        /* 0x0028 */
    char pad2A[0x3E - 0x2A];
    s16 unk3E;        /* 0x003E */
    char pad40[0x642 - 0x40];
    s8 mode;          /* 0x0642 */
    char pad643;
    s32 image[20];    /* 0x0644 */
    u16 imageW[20];   /* 0x0694 */
    u16 imageH[20];   /* 0x06BC */
} Browser;

typedef struct Elem {
    u8 kind;          /* 0x00 */
    u8 visible;       /* 0x01 */
    u8 type;          /* 0x02 */
    u8 unk3;          /* 0x03 */
    u8 size;          /* 0x04 */
    u8 state;         /* 0x05 */
    u8 index;         /* 0x06 */
    u8 unk7;          /* 0x07 */
    u8 unk8;          /* 0x08 */
    char pad9[0xC - 0x9];
    s16 frame;        /* 0x0C */
    s16 timer;        /* 0x0E */
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    char pad14[0x24 - 0x14];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    f32 unk2C;        /* 0x2C */
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    s32 unk38;        /* 0x38 */
    s32 color;        /* 0x3C */
    char *text;       /* 0x40 */
    char *value;      /* 0x44 */
    char *link;       /* 0x48 */
    u8 unk4C;         /* 0x4C */
    u8 delay;         /* 0x4D */
} Elem;

extern Browser *D_09AAD6E0_download_task;
extern Elem *D_09AAD8A8_download_task[];
extern void func_09A7B030_download_task(f32, f32, f32, f32, s32, s32);

void func_09A7DDC0_download_task(u16 id, s32 color) {
    Elem *e = D_09AAD8A8_download_task[id];

    if (e->w < 1.0f) {
        return;
    }
    switch (e->type) {
    case 13:
        if (e->kind == 5 && e->delay != 0 && e->state == 2) {
            break;
        }
    case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
    case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 18:
    default:
        func_09A7B030_download_task(e->x - D_09AAD6E0_download_task->scrollX,
            e->y - D_09AAD6E0_download_task->scrollY,
            e->x + e->w - D_09AAD6E0_download_task->scrollX,
            e->y + e->h - D_09AAD6E0_download_task->scrollY, color, 3);
        break;
    case 1:
        break;
    }
}

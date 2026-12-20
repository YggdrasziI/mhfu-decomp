/* unit_09A857B0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A857B0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Obj {
    u8 unk0;                  /* 0x00 */
    u8 used;                  /* 0x01 */
    u8 pad2[0x9 - 0x2];
    s8 next;                  /* 0x09 */
    s8 step;                  /* 0x0A */
    u8 padB;
    s16 unkC;                 /* 0x0C */
    s16 unkE;                 /* 0x0E */
    s16 unk10;                /* 0x10 */
    s16 unk12;                /* 0x12 */
    void (*update)(struct Obj *); /* 0x14 */
    void (*render)(struct Obj *); /* 0x18 */
    u8 pad1C[0x24 - 0x1C];
    f32 x;                    /* 0x24 */
    f32 y;                    /* 0x28 */
    f32 z;                    /* 0x2C */
    f32 w;                    /* 0x30 */
    f32 h;                    /* 0x34 */
} Obj;

typedef struct Browser {
    u8 pad0[0x20];
    u16 flags;                /* 0x020: 2 vertical bar, 4 horizontal bar */
    s16 top;                  /* 0x022 */
    s16 bottom;               /* 0x024 */
    s16 left;                 /* 0x026 */
    s16 right;                /* 0x028 */
    u8 pad2A[0x37 - 0x2A];
    u8 mode;                  /* 0x037 */
    u8 pad38[0x643 - 0x38];
    u8 freed;                 /* 0x643 */
    u8 pad644[0x73C - 0x644];
    u8 unk73C;                /* 0x73C */
    u8 unk73D;                /* 0x73D */
    u8 unk73E;                /* 0x73E */
    u8 unk73F;                /* 0x73F */
    u8 pad740[0x748 - 0x740];
    s8 input[0x100];          /* 0x748: text typed by the player, size not known */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Page {
    u8 unk0;                  /* 0x00 */
    u8 step;                  /* 0x01 */
    u8 pad2[0x4 - 0x2];
    u8 cursor;                /* 0x04 */
    u8 pad5[0x24 - 0x5];
    s32 unk24;                /* 0x24: element being edited */
} Page;

extern Page *D_09AAD6E8_download_task;

extern void func_09A96610_download_task(Obj *);
extern void func_09A80CE0_download_task(void);
extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char **func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(s32, s32, s32, s32, char **, f32, f32);
extern void func_09A79198_download_task(void);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);

void func_09A857B0_download_task(Obj *obj) {
    f32 x;
    f32 y;

    switch (obj->next) {
    case 0:
    case 1:
        func_09A80CE0_download_task();
        if (obj->next == 0) {
            return;
        }
        break;
    case 99:
        func_09A96610_download_task(obj);
        D_09AAD6E0_download_task->freed++;
        return;
    }
    obj->h = 130.0f;
    func_09A7A790_download_task(obj->x, obj->y, obj->x + obj->w, obj->y + obj->h);
    func_09A7B628_download_task(13, -1, 0, 20, func_09A93D80_download_task(3, 0), obj->x, obj->y);
    func_09A79198_download_task();
    y = obj->y + D_09AAD6E8_download_task->cursor * 20;
    x = obj->x;
    func_09A7B330_download_task(-1, 20.0f + x - 2.0f, y - 2.0f, 2.0f + (180.0f + x), 2.0f + (20.0f + y));
}

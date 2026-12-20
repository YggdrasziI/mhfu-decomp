/* unit_09A85470: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A85470_download_task.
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

extern Obj *func_09A96560_download_task(s32, s32);
extern void func_09A85558_download_task(Obj *);
extern void func_09A855A0_download_task(Obj *);

void func_09A85470_download_task(s32 arg0) {
    Obj *t;

    switch (arg0) {
    case 1:
        t = func_09A96560_download_task(2, 0);
        if (t != 0) {
            t->used = 1;
            t->unk0 = 1;
            t->update = func_09A85558_download_task;
            t->render = func_09A855A0_download_task;
            t->x = D_09AAD6E0_download_task->left;
            t->y = 252 - D_09AAD6E0_download_task->bottom;
            t->w = 480 - D_09AAD6E0_download_task->left - D_09AAD6E0_download_task->right;
            t->h = 20.0f;
            t->next = 0;
            t->step = 0;
            t->unkC = 0;
            t->unkE = 0;
            t->unk10 = 0;
            t->unk12 = 0;
            D_09AAD6E0_download_task->unk73C = 1;
        }
        break;
    }
}

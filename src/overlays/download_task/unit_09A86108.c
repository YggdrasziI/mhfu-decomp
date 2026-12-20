/* unit_09A86108: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A86108_download_task.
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

/* One element of the page. */
typedef struct Element {
    u8 used;              /* 0x00 */
    char pad1;
    u8 type;              /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;                /* 0x24 */
    f32 y;                /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;                /* 0x30 */
    f32 h;                /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;           /* 0x40 */
} Element;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;
extern Element *D_09AAD8A8_download_task[0x2F7];
extern int func_0880ED04(char *, char *);
extern void func_09A796D8_download_task(u8, f32, f32);
extern void func_09A7DDC0_download_task(u16, s32);
extern void func_09A86938_download_task(Task *, s32, s32);
extern void func_09A96610_download_task(Task *);

/* Draws the cursor and the frame of the element under it. */
void func_09A86108_download_task(Task *t) {
    s32 hit;
    long n; /* not s32: the compiler then converts i again for the loops below */
    u16 i;
    s32 color;
    s32 j;
    f32 x;
    f32 y;

    switch (t->state) {
    case 0:
        return;
    case 1:
    default:
        break;
    case 99:
        func_09A96610_download_task(t);
        D_09AAD6E0_download_task->unk643++;
        return;
    }
    if (D_09AAD6E0_download_task->unk38 != 0) {
        switch (D_09AAD6E0_download_task->mode) {
        case 1: case 3:
            return;
        }
        if (D_09AAD6E0_download_task->unk41 != 0) {
            return;
        }
    }
    func_09A86938_download_task(t, 15, D_09AAD6E0_download_task->unk742);
    switch (D_09AAD6E0_download_task->unk642) {
    case 2: case 3: case 7:
        return;
    }
    switch ((t->timer >> 4) & 0xF) {
    case 0: case 15:
    default:
        color = 0xFFFA0A0A;
        break;
    case 1: case 2: case 13: case 14:
        color = 0xFFFA3C3C;
        break;
    case 3: case 4: case 11: case 12:
        color = 0xFFFA6E6E;
        break;
    case 5: case 6: case 9: case 10:
        color = 0xFFFAA0A0;
        break;
    case 7: case 8:
        color = 0xFFFAD2D2;
        break;
    }
    if ((D_09AAD6E0_download_task->flags & 1) == 0 || (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0)) {
        if (D_09AAD6E0_download_task->unk734 == 0) {
            D_09AAD6E8_download_task->x = D_09AAD6E0_download_task->left * 2;
            D_09AAD6E8_download_task->y = 238;
        } else if (D_09AAD6E0_download_task->unk740 == 1) {
            func_09A7DDC0_download_task(D_09AAD6E0_download_task->unk734, color);
        }
        return;
    }
    hit = 0;
    switch (D_09AAD6E0_download_task->unk740) {
    case 1: case 2:
        if (D_09AAD6E0_download_task->unk73D != 0) {
            break;
        }
        if (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24] == 0 || D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->type == 8) {
            break;
        }
        if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
            if (D_09AAD6E8_download_task->y >= 272 - D_09AAD6E0_download_task->bottom) {
                break;
            }
        } else if (!(D_09AAD6E8_download_task->y < 236 - D_09AAD6E0_download_task->bottom)) {
            break;
        }
        for (i = 0; i < 0x2F7; i++) {
            n = i;
            if (D_09AAD8A8_download_task[i] == 0) {
                break;
            }
            if (D_09AAD8A8_download_task[i]->used == 0) {
                continue;
            }
            switch (D_09AAD8A8_download_task[i]->type) {
            case 17: case 18:
                if (D_09AAD8A8_download_task[i]->name[0] == 0) {
                    continue;
                }
                break;
            case 13:
                if ((u8)(s32)D_09AAD8A8_download_task[i]->used != 3 && (u8)(s32)D_09AAD8A8_download_task[i]->used != 5) {
                    continue;
                }
                break;
            case 2: case 6: case 7: case 8: case 3: case 4: case 5: case 11: case 12:
                break;
            default:
                continue;
            }
            x = D_09AAD8A8_download_task[i]->x - D_09AAD6E0_download_task->scrollX;
            if (D_09AAD6E8_download_task->x < x || D_09AAD6E8_download_task->x > x + D_09AAD8A8_download_task[n]->w) {
                continue;
            }
            y = D_09AAD8A8_download_task[i]->y - D_09AAD6E0_download_task->scrollY;
            if (D_09AAD6E8_download_task->y <= y || D_09AAD6E8_download_task->y >= y + D_09AAD8A8_download_task[n]->h) {
                continue;
            }
            func_09A7DDC0_download_task(i, color);
            if (D_09AAD8A8_download_task[i]->type == 2) {
                for (j = i - 1; j > 0; j--) {
                    if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->used == 0 || D_09AAD8A8_download_task[j]->type != 2 || func_0880ED04(D_09AAD8A8_download_task[j]->name, D_09AAD8A8_download_task[i]->name) != 0) {
                        break;
                    }
                    func_09A7DDC0_download_task(j, color);
                }
                for (j = i + 1; j < 0x2F7; j++) {
                    if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->used == 0 || D_09AAD8A8_download_task[j]->type != 2 || func_0880ED04(D_09AAD8A8_download_task[j]->name, D_09AAD8A8_download_task[i]->name) != 0) {
                        break;
                    }
                    func_09A7DDC0_download_task(j, color);
                }
            }
            D_09AAD6E0_download_task->unk734 = i;
            hit = 1;
            break;
        }
        break;
    }
    func_09A796D8_download_task(hit, D_09AAD6E8_download_task->x, D_09AAD6E8_download_task->y);
}

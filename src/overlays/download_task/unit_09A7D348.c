/* unit_09A7D348: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D348_download_task.
 */
#pragma optimize_for_size off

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
    s16 x;        /* 0x0028 */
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

typedef struct Menu {
    char pad0[0x5];
    u8 unk5;          /* 0x05 */
    u8 count;         /* 0x06 */
    u8 top;           /* 0x07 */
    u8 up;            /* 0x08 */
    u8 unk9;          /* 0x09 */
    s16 barTop;       /* 0x0A */
    s16 barBottom;    /* 0x0C */
    s16 barSize;      /* 0x0E */
    s16 unk10;        /* 0x10 */
    s16 cursorX;      /* 0x12 */
    s16 cursorY;      /* 0x14 */
    char pad16[0x24 - 0x16];
    s32 owner;        /* 0x24 */
} Menu;

extern Menu *D_09AAD6E8_download_task;
extern Elem *D_09AAD8A8_download_task[0x2F7];
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);
extern void func_09A7D190_download_task(f32, f32);
extern void func_09A7B4A8_download_task(u8, u32, f32, f32, u8, u8, char *);

void func_09A7D348_download_task(s32 sel) {
    u16 i;
    u16 j;
    u16 k;
    u16 id;
    s32 row;
    u16 count;
    f32 left, bottom, x, y, y0, y1;

    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0) {
            return;
        }
        if (D_09AAD8A8_download_task[i]->kind == 0) {
            return;
        }
        if (D_09AAD8A8_download_task[i]->type == 8 && D_09AAD6E8_download_task->owner == i) {
            count = D_09AAD6E8_download_task->count;
            if (count == 0) {
                return;
            }
            for (j = i + 1; j < 0x2F7; j++) {
                if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->type != 8 ||
                    D_09AAD8A8_download_task[j]->index >= 6 || D_09AAD8A8_download_task[j]->index == 0) {
                    break;
                }
            }
            D_09AAD6E8_download_task->barTop = (D_09AAD6E8_download_task->top - 1) * 54 / (u8)count + 18;
            D_09AAD6E8_download_task->barBottom = 270 / D_09AAD6E8_download_task->count + D_09AAD6E8_download_task->barTop;
            D_09AAD6E8_download_task->barSize = D_09AAD6E8_download_task->barBottom - D_09AAD6E8_download_task->barTop;
            if (D_09AAD6E8_download_task->barBottom > 90) {
                D_09AAD6E8_download_task->barBottom = 90;
            }
            if (D_09AAD6E8_download_task->count > 5) {
                if (D_09AAD6E8_download_task->barTop < 18) {
                    D_09AAD6E8_download_task->barTop = 18;
                    D_09AAD6E8_download_task->barBottom = D_09AAD6E8_download_task->barSize + 18;
                    D_09AAD6E8_download_task->top = 1;
                }
                if (D_09AAD6E8_download_task->barBottom > 72) {
                    D_09AAD6E8_download_task->barTop = 72 - D_09AAD6E8_download_task->barSize;
                    D_09AAD6E8_download_task->barBottom = 72;
                    D_09AAD6E8_download_task->top = D_09AAD6E8_download_task->count - 4;
                }
            }
            left = D_09AAD8A8_download_task[i]->x - D_09AAD6E0_download_task->scrollX;
            bottom = D_09AAD8A8_download_task[i]->y - D_09AAD6E0_download_task->scrollY;
            x = left + D_09AAD8A8_download_task[i]->w;
            if (D_09AAD6E8_download_task->up != 0) {
                left += 2.0f;
                bottom += 1.0f;
                func_09A79590_download_task(-1, left, bottom, x, bottom - D_09AAD8A8_download_task[j - 1]->index * 18);
                func_09A7B330_download_task(0xFF000001, left, bottom, x, bottom - D_09AAD8A8_download_task[j - 1]->index * 18);
                if (D_09AAD6E8_download_task->cursorX > left &&
                    (D_09AAD6E8_download_task->cursorX <= x - 16.0f ||
                     (D_09AAD6E8_download_task->count < 6 && D_09AAD6E8_download_task->cursorX < x)) &&
                    D_09AAD6E8_download_task->cursorY < bottom &&
                    D_09AAD6E8_download_task->cursorY > bottom - (D_09AAD8A8_download_task[j - 1]->index + 1) * 18) {
                    for (k = 0; k < D_09AAD8A8_download_task[j - 1]->index + 1; k++) {
                        y0 = bottom - k * 18;
                        if (D_09AAD6E8_download_task->cursorY > y0) {
                            y1 = bottom - (k - 1) * 18;
                            if (D_09AAD6E8_download_task->cursorY <= y1) {
                                func_09A79590_download_task(0x600000FF, left, y0, x, y1);
                                break;
                            }
                        }
                    }
                }
                if (count > 5) {
                    func_09A7D190_download_task(x, bottom - 90.0f);
                }
            } else {
                left += 2.0f;
                bottom -= 2.0f;
                func_09A79590_download_task(-1, left, bottom + 20.0f, x, bottom + 20.0f + D_09AAD8A8_download_task[j - 1]->index * 18);
                y = bottom + 20.0f;
                func_09A7B330_download_task(0xFF000001, left, bottom + 16.0f + 4.0f, x, y + D_09AAD8A8_download_task[j - 1]->index * 18);
                if (D_09AAD6E8_download_task->cursorX > left &&
                    (D_09AAD6E8_download_task->cursorX <= x - 16.0f ||
                     (D_09AAD6E8_download_task->count < 6 && D_09AAD6E8_download_task->cursorX < x)) &&
                    D_09AAD6E8_download_task->cursorY > y &&
                    D_09AAD6E8_download_task->cursorY < y + D_09AAD8A8_download_task[j - 1]->index * 18) {
                    for (k = 0; k < D_09AAD8A8_download_task[j - 1]->index; k++) {
                        y0 = y + k * 18;
                        if (D_09AAD6E8_download_task->cursorY >= y0) {
                            y1 = y + (k + 1) * 18;
                            if (D_09AAD6E8_download_task->cursorY < y1) {
                                func_09A79590_download_task(0x600000FF, left, y0, x, y1);
                                break;
                            }
                        }
                    }
                }
                if (count > 5) {
                    func_09A7D190_download_task(x, y);
                }
            }
            x = D_09AAD8A8_download_task[i]->x - D_09AAD6E0_download_task->scrollX;
            y = D_09AAD8A8_download_task[i]->y - D_09AAD6E0_download_task->scrollY;
            row = 0;
            for (id = i + D_09AAD6E8_download_task->top; id < 0x2F7; id++) {
                if (D_09AAD8A8_download_task[id] == 0) {
                    return;
                }
                if (D_09AAD8A8_download_task[id]->type != 8) {
                    return;
                }
                if (D_09AAD8A8_download_task[id]->index == 0) {
                    return;
                }
                row = (u16)(row + 1);
                if (row >= 6) {
                    return;
                }
                if (D_09AAD6E8_download_task->up != 0) {
                    if (count < 6) {
                        if (D_09AAD8A8_download_task[id]->index == D_09AAD8A8_download_task[sel]->state) {
                            y0 = y + 1.0f - (count - row + 1) * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->w, y0 + 18.0f);
                        }
                        func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f - (count - (u16)row + 1) * 18, 0, D_09AAD8A8_download_task[id]->size, D_09AAD8A8_download_task[id]->text);
                    } else {
                        if (D_09AAD8A8_download_task[id]->index == D_09AAD8A8_download_task[sel]->state) {
                            y0 = y + 1.0f - (6 - row) * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->w - 16.0f, y0 + 18.0f);
                        }
                        func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f - (6 - (u16)row) * 18, 0, D_09AAD8A8_download_task[id]->size, D_09AAD8A8_download_task[id]->text);
                    }
                } else {
                    if (count < 6) {
                        if (D_09AAD8A8_download_task[id]->index == D_09AAD8A8_download_task[sel]->state) {
                            y0 = y + row * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->w, y0 + 18.0f);
                        }
                    } else {
                        if (D_09AAD8A8_download_task[id]->index == D_09AAD8A8_download_task[sel]->state) {
                            y0 = y + row * 18;
                            func_09A79590_download_task(0x6000FF00, x + 2.0f, y0, x + D_09AAD8A8_download_task[sel]->w - 16.0f, y0 + 18.0f);
                        }
                    }
                    func_09A7B4A8_download_task(14, 0xFF000001, x + 4.0f, y + 2.0f + (u16)row * 18, 0, D_09AAD8A8_download_task[id]->size, D_09AAD8A8_download_task[id]->text);
                }
            }
            break;
        }
    }
}

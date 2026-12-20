/* unit_09A7BFB0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7BFB0_download_task.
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
    s16 right;        /* 0x0028 */
    char pad2A[0x3E - 0x2A];
    s16 unk3E;        /* 0x003E */
    char pad40[0x642 - 0x40];
    s8 mode;          /* 0x0642 */
    char pad643;
    s32 image[20];    /* 0x0644 */
    u16 imageW[20];   /* 0x0694 */
    u16 imageH[20];   /* 0x06BC */
    char pad6E4[0x8874 - 0x6E4];
    s32 unk8874;      /* 0x8874 */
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

extern char D_09AAD728_download_task[][0x1A];
extern s8 D_09AB6910_download_task;
extern char D_09A9DDA0_download_task[];
extern char D_09A9DDB0_download_task[];
extern char D_09A9DDC0_download_task[];
extern char D_09A9DDD0_download_task[];

extern void *memcpy(void *, const void *, u32);
extern u32 func_0880EDF8(char *);
extern s32 func_0880EFF8(char *, char *, u32);
extern char *func_0880F394(char *, char *);
extern s32 func_09A95A00_download_task(char *);
extern s32 func_09A958A0_download_task(char *, char *, s32, s32);
extern void func_09A97748_download_task(s32, void *);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);
extern void func_09A7B330_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AF40_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AFB8_download_task(s32, f32, f32, f32, f32);
extern void func_09A79980_download_task(s32, f32, f32, f32, f32, s32);
extern void func_09A796D8_download_task(f32, f32, s32);
extern void func_09A7A5B8_download_task(f32, f32, f32, f32, s32, s32, s32);
extern void func_09A7A630_download_task(f32, f32, f32, f32, u16, u16, u16, u8);
extern void func_09A7B4A8_download_task(u8, u32, f32, f32, u8, u8, char *);

#define G D_09AAD6E0_download_task
#define TEXT(px, py, col, sz, str) \
    func_09A7B4A8_download_task(e->unk7, col, px, py, e->unk8, sz, str)
#define CELLS() \
    ((G->imageW[e->index] + (u32)(e->w - 1.0f)) / (u32)e->w * \
     ((G->imageH[e->index] + (u32)(e->h - 1.0f)) / (u32)e->h))

static inline s32 bit_index(char *p) {
    s32 n = (p[0] - '0') * 10;

    n += p[1] - '0';
    return n;
}

void func_09A7BFB0_download_task(Elem *e) {
    f32 x, y, right, bottom, w, mid;
    s32 color;
    s32 i;
    s32 cells;
    u32 len;
    s32 n;
    u8 size;
    char tmp[0x1E0];
    char buf[0x1E0];

    e->visible = 0;
    switch (e->type) {
    case 16:
        return;
    case 15:
        return;
    case 13:
        if (e->kind >= 6) {
            e->visible = 1;
            return;
        }
        if (e->kind == 4) {
            return;
        }
        if (e->kind > 1 && e->y < G->scrollY - e->h) {
            return;
        }
        break;
    default:
        if (e->y < G->scrollY - 35) {
            return;
        }
        break;
    }
    if (e->x > G->scrollX + 480 - G->right) {
        return;
    }
    if (e->x < G->scrollX - e->w) {
        return;
    }
    if ((G->flags & 4) >> 2 == 0 && (G->flags & 2) >> 1 != 0) {
        if (e->y > G->scrollY + 272) {
            return;
        }
    } else {
        if (e->y > G->scrollY + 252) {
            return;
        }
    }
    e->visible = 1;
    x = e->x - G->scrollX;
    y = e->y - G->scrollY;
    right = x + e->w;
    bottom = y + e->h;
    switch (e->type) {
    case 1:
        TEXT(x, y, e->color, e->size, e->text);
        break;
    case 2:
        color = e->color;
        if (e->link[0] != 0) {
            if (G->mode == 2) {
                for (i = 0; i < 6; i++) {
                    if (D_09AAD728_download_task[i][0] == 0) {
                        break;
                    }
                    if (func_0880EFF8(D_09AAD728_download_task[i], e->link, func_0880EDF8(e->link)) == 0) {
                        color = 0x606060;
                        break;
                    }
                }
            } else if (G->mode == 7) {
                if ((G->unk8874 & (1 << (bit_index(e->link)))) == 0) {
                    color = 0xFFFF00;
                }
            }
        }
        TEXT(x, y, color, e->size, e->value);
        if ((G->flags & 0x80) >> 7) {
            func_09A79590_download_task(e->color | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    case 18:
        TEXT(x, y, e->color, e->size, e->value);
        if ((G->flags & 0x80) >> 7) {
            func_09A79590_download_task(e->color | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    case 3:
    case 4:
    case 5:
        if (G->unk3E == 0) {
            e->state = 0;
        }
        switch (e->state) {
        case 0:
            func_09A79980_download_task(8, x, y, e->w, e->h, 0);
            if (func_0880EDF8(e->value) == 1) {
                TEXT(x + 6.0f, y + 2.0f, e->color, e->size, e->value);
            } else {
                TEXT(x + 3.0f, y + 2.0f, e->color, e->size, e->value);
            }
            break;
        case 1:
            func_09A79980_download_task(9, x, y, e->w, e->h, 0);
            TEXT(x + 3.0f, y + 2.0f, e->color, e->size, e->value);
            break;
        }
        break;
    case 6:
        func_09A79980_download_task(7, x, y, e->w, e->h, 0);
        if (func_0880EDF8(e->value) != 0) {
            if (D_09AB6910_download_task != 0) {
                size = e->size;
                n = (u16)(u32)e->w;
                len = func_0880EDF8(e->value) + 2;
                if (n < size * len / 2) {
                    n = (u16)(n / (size / 2) - 2);
                    memcpy(tmp, e->value, n);
                    tmp[n] = 0;
                    TEXT(x + 4.0f, y + 3.0f, e->color, e->size, tmp);
                } else {
                    TEXT(x + 4.0f, y + 3.0f, e->color, size, e->value);
                }
            } else {
                size = e->size;
                w = e->w;
                cells = func_09A95A00_download_task(e->value) + 1;
                cells = size * cells / 2;
                if ((u16)(u32)w < cells) {
                    func_09A958A0_download_task(buf, e->value, (s32)(w - (e->size / 2)), e->size / 2);
                    TEXT(x + 4.0f, y + 3.0f, e->color, e->size, buf);
                } else {
                    TEXT(x + 4.0f, y + 3.0f, e->color, size, e->value);
                }
            }
        }
        break;
    case 7:
        func_09A79980_download_task(7, x, y, e->w, e->h, 0);
        if (func_0880EDF8(e->value) != 0) {
            TEXT(x + 4.0f, y + 3.0f, e->color, e->size, D_09A9DDA0_download_task);
        }
        break;
    case 8:
        if (e->kind != 11 && e->kind != 12) {
            return;
        }
        if (e->kind == 11) {
            func_09A79980_download_task(22, x, y, e->w, e->h, 0);
        } else {
            func_09A79980_download_task(23, x, y, e->w, e->h, 0);
            if (G->unk3E == 0) {
                e->kind = 11;
            }
        }
        TEXT(x + 4.0f, y + 2.0f, e->color, e->size, e->text);
        break;
    case 10:
        switch ((s16)e->h) {
        case 2:
            if ((s16)e->w == 2) {
                func_09A79590_download_task(0xFF000001, x, y, x + 1.0f, y + 1.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right, y);
            }
            break;
        case 4:
            if ((s16)e->w == 2) {
                func_09A79590_download_task(0xFF000001, x, y, x + 1.0f, y + 1.0f);
                func_09A79590_download_task(0xFFD0D0D0, x, y + 2.0f, x + 1.0f, y + 3.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right - 2.0f, y);
                func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right - 2.0f, bottom - 2.0f);
            }
            break;
        default:
            if ((s16)e->w == 2) {
                func_09A79590_download_task(0xFFD0D0D0, x, y, x + 1.0f, bottom - 2.0f);
            } else {
                func_09A7AFB8_download_task(0xFF000001, x, y, right, y);
                func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right, bottom - 2.0f);
                func_09A7AF40_download_task(0xFFD0D0D0, right, y, right, bottom - 2.0f);
                func_09A7AF40_download_task(0xFF000001, x, y, x, bottom - 2.0f);
            }
            break;
        }
        break;
    case 11:
        if (e->state == 1) {
            func_09A796D8_download_task(x, y, 25);
        } else {
            func_09A796D8_download_task(x, y, 24);
        }
        break;
    case 12:
        if (e->state == 1) {
            func_09A796D8_download_task(x, y, 27);
        } else {
            func_09A796D8_download_task(x, y, 26);
        }
        break;
    case 13:
        if (e->state == 2 && G->image[e->index] != 0) {
            if (e->value[0] == 0) {
                return;
            }
            if (e->delay != 0) {
                if (e->kind == 5) {
                    if (e->unk10 != 0) {
                        e->unk10 = 0;
                        e->timer--;
                        if (e->timer <= 0) {
                            e->timer = e->delay;
                            e->frame++;
                            if (e->frame >= CELLS()) {
                                e->frame = 1;
                            }
                            if (func_0880F394(e->value, D_09A9DDB0_download_task) != 0) {
                                e->unk12++;
                                if (e->unk12 > 2) {
                                    e->unk12 = 1;
                                }
                                if (e->unk12 == 2) {
                                    func_09A97748_download_task(27, 0);
                                }
                            } else if (func_0880F394(e->value, D_09A9DDC0_download_task) != 0) {
                                e->unk12++;
                                switch (e->unk12) {
                                case 0:
                                    break;
                                case 9:
                                    e->unk12 = 1;
                                case 1:
                                case 3:
                                case 5:
                                case 7:
                                    func_09A97748_download_task(24, 0);
                                    break;
                                case 2:
                                case 4:
                                case 6:
                                    func_09A97748_download_task(25, 0);
                                    break;
                                case 8:
                                    func_09A97748_download_task(26, 0);
                                    break;
                                }
                            } else if (func_0880F394(e->value, D_09A9DDD0_download_task) != 0) {
                                e->unk12++;
                                switch (e->unk12) {
                                case 4:
                                    e->unk12 = 2;
                                case 2:
                                    func_09A97748_download_task(28, 0);
                                    break;
                                case 3:
                                    func_09A97748_download_task(29, 0);
                                    break;
                                }
                            }
                        }
                    } else {
                        e->frame = 0;
                        e->timer = 0;
                        e->unk12 = 0;
                    }
                } else {
                    if (e->timer-- == 0) {
                        e->timer = e->delay;
                        e->frame++;
                        if (e->frame >= CELLS()) {
                            e->frame = 0;
                        }
                    }
                }
                func_09A7A630_download_task(x, y, e->w, e->h, e->index, G->imageW[e->index], G->imageH[e->index], (u8)e->frame);
            } else {
                func_09A7A5B8_download_task(x, y, e->w, e->h, e->index, G->imageW[e->index], G->imageH[e->index]);
            }
        } else if ((e->unk8 & 0x80) == 0 && G->mode != 4 && G->mode != 5) {
            func_09A7B330_download_task(0xFF000001, x, y, right - 1.0f, bottom - 1.0f);
            func_09A7AF40_download_task(0xFFD0D0D0, right - 2.0f, y, right - 2.0f, bottom);
            func_09A7AFB8_download_task(0xFFD0D0D0, x, bottom - 2.0f, right, bottom - 2.0f);
            if (e->link != 0) {
                TEXT(x + 4.0f, y + 2.0f, e->color, e->size, e->link);
            }
        }
        break;
    case 17:
        TEXT(x, y, e->color, e->size, e->value);
        mid = bottom - (e->size / 2);
        func_09A79590_download_task(e->color | 0xFF000000, x, mid - 1.0f, right, mid + 2.0f);
        if (func_0880EDF8(e->text) != 0) {
            func_09A79590_download_task(e->color | 0xFF000000, x, bottom - 2.0f, right, bottom);
        }
        break;
    }
}

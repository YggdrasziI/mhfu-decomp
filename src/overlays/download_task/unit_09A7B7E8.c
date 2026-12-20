/* unit_09A7B7E8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B7E8_download_task.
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

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7;
    u8 border;        /* 0x08 */
    char pad9[0x24 - 0x9];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x3C - 0x38];
    s32 color;        /* 0x3C */
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern void func_09A7B718_download_task(Element *);
extern void func_09A80840_download_task(Element *, u8);
extern void func_09A7AF40_download_task(s32, f32, f32, f32, f32);
extern void func_09A7AFB8_download_task(s32, f32, f32, f32, f32);
extern void func_09A79668_download_task(s32, f32, f32, f32, f32, f32, f32);
extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A7B7E8_download_task(Element *self) {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;

    switch (self->type) {
    case 0x10:
    case 0xF:
        break;
    case 0xD:
        if (self->used != 4) {
            return;
        }
        func_09A7B718_download_task(self);
        if (self->unk5 != 2) {
            return;
        }
        if (self->used == 4) {
            break;
        }
    default:
        return;
    }
    if (self->x > D_09AAD6E0_download_task->scrollX + 480 - D_09AAD6E0_download_task->right) {
        return;
    }
    if (self->x < D_09AAD6E0_download_task->scrollX - self->w) {
        return;
    }
    if (self->y < D_09AAD6E0_download_task->scrollY - self->h) {
        return;
    }
    if (self->y > D_09AAD6E0_download_task->scrollY + 252) {
        return;
    }
    x0 = self->x - D_09AAD6E0_download_task->scrollX;
    y0 = self->y - D_09AAD6E0_download_task->scrollY;
    x1 = x0 + self->w;
    y1 = y0 + self->h;
    switch (self->type) {
    case 0xD:
        func_09A80840_download_task(self, self->unk6);
        break;
    case 0x10:
        switch (self->unk5) {
        case 1:
            if (self->border == 0) {
                break;
            }
            if (self->color <= 0) {
                if (D_09AAD6E0_download_task->unk14 == -1) {
                    func_09A79590_download_task(0xFFD0D0D0, x0, y0, x0 + (u32)self->border, y1);
                    func_09A79590_download_task(0xFFD0D0D0, x0, y0, x1, y0 + (u32)self->border);
                } else {
                    func_09A79590_download_task(-1, x0, y0, x0 + (u32)self->border, y1);
                    func_09A79590_download_task(-1, x0, y0, x1, y0 + (u32)self->border);
                }
                func_09A79590_download_task(0xFF606060, x1 - (u32)self->border, y0 + (u32)self->border, x1, y1);
                func_09A79590_download_task(0xFF606060, x0 + (u32)self->border, y1 - (u32)self->border, x1, y1);
                func_09A79668_download_task(0xFF606060, x0, y1, x0 + (u32)self->border, y1, x0 + (u32)self->border, y1 - (u32)self->border);
                func_09A79668_download_task(0xFF606060, x1, y0, x1, y0 + (u32)self->border, x1 - (u32)self->border, y0 + (u32)self->border);
            } else {
                func_09A79590_download_task(self->color | 0xFF000000, x0, y0, x0 + (u32)self->border, y1);
                func_09A79590_download_task(self->color | 0xFF000000, x0, y0, x1, y0 + (u32)self->border);
                func_09A79590_download_task(self->color | 0xFF000000, x1 - (u32)self->border - 1.0f, y0 + (u32)self->border, x1, y1);
                func_09A79590_download_task(self->color | 0xFF000000, x0 + (u32)self->border, y1 - (u32)self->border - 1.0f, x1, y1);
            }
            break;
        case 2:
            if (self->color >= 0) {
                func_09A79590_download_task(self->color | 0xFF000000, x0, y0, x1, y1);
            }
            return;
        }
        break;
    case 0xF:
        if (self->color >= 0) {
            func_09A79590_download_task(self->color | 0xFF000000, x0, y0, x1, y1);
        }
        if (self->border != 0) {
            func_09A7AFB8_download_task(0xFF606060, x0, y0, x1, y0);
            func_09A7AF40_download_task(0xFF606060, x0, y0, x0, y1);
            if (D_09AAD6E0_download_task->unk14 == -1) {
                func_09A7AF40_download_task(0xFFD0D0D0, x1, y0, x1, y1);
                func_09A7AFB8_download_task(0xFFD0D0D0, x0, y1, x1, y1);
            } else {
                func_09A7AF40_download_task(-1, x1, y0, x1, y1 - 1.0f);
                func_09A7AFB8_download_task(-1, x0, y1 - 1.0f, x1, y1 - 1.0f);
            }
        }
        break;
    }
}

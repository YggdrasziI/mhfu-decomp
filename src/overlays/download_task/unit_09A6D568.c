/* unit_09A6D568: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6D568_download_task.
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
    char pad0[0x8];
    s32 unk8;         /* 0x0008 */
    char padC[0x22 - 0xC];
    u16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    u16 unk26;        /* 0x0026 */
    char pad28[0x734 - 0x28];
    u16 unk734;       /* 0x0734 */
    char pad736[0x860 - 0x736];
    char pool[0x8000]; /* 0x0860 */
    char pad8860[0x8864 - 0x8860];
    char *text;       /* 0x8864: next free byte of the pool */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    u8 unk1;          /* 0x01 */
    u8 type;          /* 0x02 */
    char pad3;
    u8 unk4;          /* 0x04 */
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    u8 unk7;          /* 0x07 */
    u8 unk8;          /* 0x08 */
    char pad9[0xC - 0x9];
    u16 unkC;         /* 0x0C */
    char padE[0x14 - 0xE];
    void (*unk14)(void); /* 0x14 */
    void (*unk18)(void); /* 0x18 */
    char pad1C[0x24 - 0x1C];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x3C - 0x38];
    s32 color;        /* 0x3C */
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
    char *unk48;      /* 0x48 */
    u8 unk4C;         /* 0x4C */
    u8 unk4D;         /* 0x4D */
} Element;

extern Element *D_09AAD8A8_download_task[];
extern u8 D_09AB6920_download_task;
extern char D_09A9DB40_download_task[];

extern int func_0880D9EC(char *, ...);
extern u32 func_0880EDF8(char *);
extern Element *func_09A96560_download_task(s32, s32);
extern void func_09A6B5B8_download_task(void);
extern void func_09A6B5C0_download_task(u16);
extern u8 func_09A6D198_download_task(u32 *, u8 *, u8 *);
extern void func_09A6CF78_download_task(u16 *, char *, char *, u16, u16, u16, u16);
extern u8 func_09A6CE10_download_task(s32, u8, u8);
extern s32 func_09A73398_download_task(u16, s32);

#define G D_09AAD6E0_download_task
#define E D_09AAD8A8_download_task

s32 func_09A6D568_download_task(u8 type, u8 kind, u16 x, u16 y, u16 x2, u16 y2, s32 color, u8 arg7,
                                u8 arg8, u8 arg9, char *name, char *value, char *text) {
    u16 size = 0;
    u32 idx;
    char buf[0x100];
    u8 ok = 1;
    u8 len;
    u32 i;

    if (D_09AB6920_download_task != 0) {
        return -1;
    }
    x += G->unk26;
    x2 += G->unk26;
    y += G->unk22;
    y2 += G->unk22;
    if (type == 0) {
        idx = 0;
    } else {
        for (idx = 1; idx < 0x2F7; idx++) {
            if (E[idx] == 0) {
                break;
            }
        }
        if (idx == 0x2F7) {
            func_0880D9EC(D_09A9DB40_download_task, idx);
            return -1;
        }
    }
    if (!(type == 8 && kind == 0x1E)) {
        if (type == 0xD && kind == 6) {
            if ((E[idx] = func_09A96560_download_task(0, 1)) == 0) {
                return -1;
            }
        } else {
            if ((E[idx] = func_09A96560_download_task(1, 1)) == 0) {
                return -1;
            }
        }
        E[idx]->used = 0;
        E[idx]->unk6 = 0;
        E[idx]->unk14 = func_09A6B5B8_download_task;
        E[idx]->unk18 = func_09A6B5B8_download_task;
        E[idx]->unk1 = 0;
        E[idx]->unk5 = 0;
    }
    if (type == 8) {
        ok = func_09A6D198_download_task(&idx, &kind, &arg9);
        if (ok > 1) {
            func_09A6B5C0_download_task(idx);
            return -1;
        }
    }
    if (ok) {
        len = func_0880EDF8(name);
        if (len == 0) {
            E[idx]->name = G->text - 1;
        } else {
            if (len + (G->text - G->pool) >= 0x8000) {
                E[idx]->name = G->text - 1;
                E[idx]->value = G->text - 1;
                E[idx]->unk48 = G->text - 1;
                func_09A6B5C0_download_task(idx);
                return -1;
            }
            E[idx]->name = G->text;
            for (i = 0; i < len; i++) {
                *G->text++ = name[i];
            }
            *G->text++ = 0;
        }
        switch (type) {
        case 6:
        case 7:
            if (arg9 + (G->text - G->pool) >= 0x8000) {
                func_09A6B5C0_download_task(idx);
                return -1;
            }
            E[idx]->value = G->text;
            len = func_0880EDF8(value);
            for (i = 0; i < len; i++) {
                *G->text++ = value[i];
            }
            *G->text++ = 0;
            G->text += arg9 - len;
            E[idx]->unk48 = G->text;
            for (i = 0; i < len; i++) {
                *G->text++ = value[i];
            }
            *G->text++ = 0;
            break;
        default:
            len = func_0880EDF8(value);
            if (len == 0) {
                E[idx]->value = G->text - 1;
            } else {
                if (len + (G->text - G->pool) >= 0x8000) {
                    E[idx]->value = G->text - 1;
                    E[idx]->unk48 = G->text - 1;
                    func_09A6B5C0_download_task(idx);
                    return -1;
                }
                E[idx]->value = G->text;
                for (i = 0; i < len; i++) {
                    *G->text++ = value[i];
                }
                *G->text++ = 0;
            }
            len = func_0880EDF8(text);
            if (type == 0xD && (kind == 2 || kind == 3 || kind == 5)) {
                func_09A6CF78_download_task(&size, text, buf, x, y, x2, y2);
                len = size;
            }
            if (len == 0) {
                E[idx]->unk48 = G->text - 1;
            } else {
                if (len + (G->text - G->pool) >= 0x8000) {
                    E[idx]->unk48 = G->text - 1;
                    func_09A6B5C0_download_task(idx);
                    return -1;
                }
                E[idx]->unk48 = G->text;
                if (type == 0xD && (kind == 2 || kind == 3 || kind == 5)) {
                    for (i = 0; i < len; i++) {
                        *G->text++ = buf[i];
                    }
                } else {
                    for (i = 0; i < len; i++) {
                        *G->text++ = text[i];
                    }
                }
                *G->text++ = 0;
            }
            break;
        }
    }
    E[idx]->used = kind;
    E[idx]->type = type;
    E[idx]->x = x;
    E[idx]->y = y;
    E[idx]->w = x2 - x;
    E[idx]->h = y2 - y;
    E[idx]->color = color;
    E[idx]->unk7 = func_09A6CE10_download_task(color, arg8, type);
    E[idx]->unk4 = arg7;
    E[idx]->unk8 = arg8;
    E[idx]->unk5 = arg9;
    switch (type) {
    case 8:
    case 0xB:
    case 0xC:
        E[idx]->unkC = arg9;
        break;
    case 0xD:
        E[idx]->unk4D = arg8;
        break;
    }
    if (E[idx]->used != 0 && G->unk734 == 0) {
        func_09A73398_download_task(idx, 0);
    }
    if (G->unk734 > 0) {
        if (E[G->unk734]->y > 0xEC - G->unk24) {
            G->unk734 = 0;
            G->unk8 = 0;
        }
    }
    return idx;
}

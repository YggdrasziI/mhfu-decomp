/* unit_09A73E30: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73E30_download_task.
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
    s32 pageW;        /* 0x000C */
    s32 pageH;        /* 0x0010 */
    char pad14[0x18 - 0x14];
    s32 viewW;        /* 0x0018 */
    s32 viewH;        /* 0x001C */
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x734 - 0x2A];
    u16 unk734;       /* 0x0734 */
    char pad736[0x740 - 0x736];
    u8 unk740;        /* 0x0740 */
    char pad741;
    u8 unk742;        /* 0x0742 */
    char pad743[0x8868 - 0x743];
    s8 unk8868;       /* 0x8868 */
    char pad8869[0x886C - 0x8869];
    s32 *unk886C;     /* 0x886C */
    char pad8870[0x8874 - 0x8870];
    s32 unk8874;      /* 0x8874 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x6 - 0x2];
    u8 unk6;          /* 0x06 */
    u8 unk7;          /* 0x07 */
    u8 unk8;          /* 0x08 */
    char pad9[0x10 - 0x9];
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x24 - 0x16];
    s32 unk24;        /* 0x24 */
    u8 unk28;         /* 0x28 */
} Page;

extern Page *D_09AAD6E8_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;       /* 0x40 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern u16 D_09B895C0_download_task;
extern int func_0880ED04(char *, char *);
extern s32 func_08808AC0(s32);
extern s32 func_09A73398_download_task(u16, s32);
extern s32 func_09A71320_download_task(u16, s8);
extern s32 func_09A97748_download_task(s32, void *);

s32 func_09A73E30_download_task(void) {
    f32 cx;
    f32 cy;
    f32 x;
    f32 y;
    f32 bestX;
    f32 bestY;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 d;
    u16 best;
    u16 i;
    s32 free;
    u16 j;
    Element *e;
    Element **t;
    Browser *g;
    u16 n;
    s32 old;
    s32 cur;

    e = D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734];
    bestX = 9999.0f;
    best = 0;
    bestY = 9999.0f;
    if (e == 0) {
        return 0;
    }
    left = e->x;
    top = e->y;
    right = left + e->w;
    bottom = top + e->h;
    free = 1;
    if (D_09AAD6E0_download_task->unk734 == 0) {
        for (best = D_09AAD6E0_download_task->unk734 + 1; best < 0x2F7; best++) {
            if (D_09AAD8A8_download_task[best] == 0 || D_09AAD8A8_download_task[best]->used == 0) {
                return 0;
            }
            if (func_09A73398_download_task(best, 1)) {
                return 1;
            }
        }
        return 0;
    }
    cx = left + D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734]->w / 2.0f;
    cy = top + D_09AAD8A8_download_task[D_09AAD6E0_download_task->unk734]->h / 2.0f;
    if (D_09AAD6E0_download_task->flags & 1) {
        for (j = 0; j < 0x2F7; j++) {
            if (D_09AAD8A8_download_task[j] == 0 || D_09AAD8A8_download_task[j]->used == 0) {
                break;
            }
            d = D_09AAD8A8_download_task[j]->x - (f32)D_09AAD6E0_download_task->scrollX;
            if ((f32)D_09AAD6E8_download_task->unk12 < d || (f32)D_09AAD6E8_download_task->unk12 > d + D_09AAD8A8_download_task[j]->w) {
                continue;
            }
            d = D_09AAD8A8_download_task[j]->y - (f32)D_09AAD6E0_download_task->scrollY;
            if ((f32)D_09AAD6E8_download_task->unk14 <= d || (f32)D_09AAD6E8_download_task->unk14 >= d + D_09AAD8A8_download_task[j]->h) {
                continue;
            }
                    switch (D_09AAD8A8_download_task[j]->type) {
                    default:
                    blocked:
                        free = 1;
                        break;
                    case 0xD:
                        if ((u8)(s32)D_09AAD8A8_download_task[j]->used == 3 || (u8)(s32)D_09AAD8A8_download_task[j]->used == 5) {
                            free = 0;
                            break;
                        }
                        goto blocked;
                        break;
                    case 0x11:
                    case 0x12:
                        if (D_09AAD8A8_download_task[j]->name[0] != 0) {
                            free = 0;
                            break;
                        }
                        goto blocked;
                        break;
                    case 8:
                        if ((u8)(s32)D_09AAD8A8_download_task[j]->used != 0xB) {
                            continue;
                        }
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 0xB:
                    case 0xC:
                    case 2:
                        free = 0;
                        break;
                    }
                    break;
        }
        if (free) {
            left = (f32)D_09AAD6E0_download_task->scrollX + (f32)D_09AAD6E8_download_task->unk12;
            top = (f32)D_09AAD6E0_download_task->scrollY + (f32)D_09AAD6E8_download_task->unk14;
            right = 20.0f + left;
            bottom = 20.0f + top;
            cx = left;
            cy = top;
        }
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        switch (D_09AAD8A8_download_task[i]->type) {
        case 0xD:
            switch ((u8)(s32)D_09AAD8A8_download_task[i]->used) {
            case 5:
            case 3:
                break;
            default:
                continue;
            }
            break;
        case 0x11:
        case 0x12:
            if (D_09AAD8A8_download_task[i]->name[0] == 0) {
                continue;
            }
            break;
        case 8:
            switch ((u8)(s32)D_09AAD8A8_download_task[i]->used) {
            case 0xB:
                break;
            default:
                continue;
            }
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 0xB:
        case 0xC:
            break;
        case 2:
            if ((D_09AAD8A8_download_task[i - 1] == 0 || D_09AAD8A8_download_task[i - 1]->used == 0) && func_0880ED04(D_09AAD8A8_download_task[i - 1]->name, D_09AAD8A8_download_task[i]->name) == 0) {
                continue;
            }
            break;
        default:
            continue;
        }
        x = D_09AAD8A8_download_task[i]->x + D_09AAD8A8_download_task[i]->w / 2.0f;
        y = D_09AAD8A8_download_task[i]->y + D_09AAD8A8_download_task[i]->h / 2.0f;
        if (D_09B895C0_download_task & 0x10) {
            if (y >= cy) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x40) {
            if (y <= cy) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x80) {
            if (x >= cx) {
                continue;
            }
        } else if (D_09B895C0_download_task & 0x20) {
            if (x <= cx) {
                continue;
            }
        }
        if (!((D_09AAD6E0_download_task->flags & 2) >> 1)) {
            d = D_09AAD8A8_download_task[i]->y - (f32)D_09AAD6E0_download_task->scrollY;
            if (d > 272.0f || d < 0.0f) {
                continue;
            }
        }
        if ((D_09B895C0_download_task & 0x10) || (D_09B895C0_download_task & 0x40)) {
            old = cx - bestX;
            cur = cx - x;
            if (func_08808AC0(cur) <= func_08808AC0(old)) {
                if (func_08808AC0(cur) == func_08808AC0(old)) {
                    if (func_08808AC0(cy - y) > func_08808AC0(cy - bestY)) {
                        continue;
                    }
                } else {
                    if (func_08808AC0(cy - y) > func_08808AC0(cy - bestY) && left < D_09AAD8A8_download_task[best]->x + D_09AAD8A8_download_task[best]->w && right > D_09AAD8A8_download_task[best]->x) {
                        continue;
                    }
                }
                bestX = x;
                bestY = y;
                best = i;
            } else {
                if (func_08808AC0(cy - y) < func_08808AC0(cy - bestY) && left < D_09AAD8A8_download_task[i]->x + D_09AAD8A8_download_task[i]->w && right > D_09AAD8A8_download_task[i]->x) {
                    bestX = x;
                    bestY = y;
                    best = i;
                }
            }
        } else {
            old = cy - bestY;
            cur = cy - y;
            if (func_08808AC0(cur) <= func_08808AC0(old)) {
                if (func_08808AC0(cur) == func_08808AC0(old)) {
                    if (func_08808AC0(cx - x) > func_08808AC0(cx - bestX)) {
                        continue;
                    }
                } else {
                    if (func_08808AC0(cx - x) > func_08808AC0(cx - bestX) && top < D_09AAD8A8_download_task[best]->y + D_09AAD8A8_download_task[best]->h && bottom > D_09AAD8A8_download_task[best]->y) {
                        continue;
                    }
                }
                bestX = x;
                bestY = y;
                best = i;
            } else {
                if (func_08808AC0(cx - x) < func_08808AC0(cx - bestX) && top < D_09AAD8A8_download_task[i]->y + D_09AAD8A8_download_task[i]->h && bottom > D_09AAD8A8_download_task[i]->y) {
                    bestX = x;
                    bestY = y;
                    best = i;
                }
            }
        }
    }
    if (best != 0) {
        D_09AAD6E0_download_task->unk742 = 1;
        func_09A97748_download_task(6, 0);
        func_09A71320_download_task(best, 1);
        return 1;
    }
    return 0;
}

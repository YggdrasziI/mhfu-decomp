/* unit_09A753E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A753E0_download_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

/* Global state of the screen: view position and size, scroll bars, cursor target. */
typedef struct {
    u8 pad0[4];
    s32 x;      /* 0x04 */
    s32 y;      /* 0x08 */
    s32 w;      /* 0x0C */
    s32 h;      /* 0x10 */
    u8 pad14[0xC];
    u16 flags;  /* 0x20 */
    s16 top;    /* 0x22 */
    s16 bottom; /* 0x24 */
    s16 left;   /* 0x26 */
    s16 right;  /* 0x28 */
    s16 vLen;   /* 0x2A */
    s16 vPos;   /* 0x2C */
    s16 hLen;   /* 0x2E */
    s16 hPos;   /* 0x30 */
    u8 pad32[5];
    u8 unk37;
    u8 pad38[2];
    u8 unk3A;
    u8 pad3B[0x607];
    s8 unk642;
    u8 pad643[0xF1];
    u16 unk734;
    u8 pad736[4];
    u8 unk73A;
    u8 unk73B;
    u8 unk73C;
    u8 unk73D;
    u8 unk73E;
    u8 unk73F;
} Screen;

extern Screen *D_09AAD6E0_download_task;

/* Cursor and open list. */
typedef struct {
    u8 unk0;
    u8 unk1;
    u8 pad2[4];
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 pad9;
    s16 unkA;
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 cx;     /* 0x12 */
    s16 cy;     /* 0x14 */
    u8 pad16[2];
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} Cursor;

extern Cursor *D_09AAD6E8_download_task;

/* One element of the page. */
typedef struct {
    u8 unk0;
    u8 pad1;
    u8 unk2;
    u8 pad3[2];
    u8 unk5;
    u8 pad6[0x1E];
    f32 x;      /* 0x24 */
    f32 y;      /* 0x28 */
    u8 pad2C[4];
    f32 w;      /* 0x30 */
    f32 h;      /* 0x34 */
    u8 pad38[8];
    s8 *unk40;
    s32 unk44;
} Element;

extern Element *D_09AAD8A8_download_task[];

extern u16 D_09B895C2_download_task;

void func_09A753E0_download_task(void) {
    f32 x;
    f32 x2;
    f32 y;
    f32 top;
    Element *e;
    s32 n;

    if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        return;
    }
    n = D_09AAD6E8_download_task->unk6;
    if (n != 0) {
        e = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24];
        x = e->x - (f32) D_09AAD6E0_download_task->x;
        y = e->y - (f32) D_09AAD6E0_download_task->y;
        x2 = x + e->w;
        if ((u8) n > 5 && !(D_09AAD6E8_download_task->cx < x2 - 16.0f) && !(D_09AAD6E8_download_task->cx > x2)) {
            if (D_09B895C2_download_task & 0x4000) {
                if (D_09AAD6E8_download_task->unk20 != 0 && D_09AAD6E8_download_task->cy != D_09AAD6E8_download_task->unk1C) {
                    D_09AAD6E8_download_task->unkA = D_09AAD6E8_download_task->cy - D_09AAD6E8_download_task->unk20;
                    if (D_09AAD6E8_download_task->unkA < 0x12) {
                        D_09AAD6E8_download_task->unk7 = 1;
                        D_09AAD6E8_download_task->unkA = 0x12;
                        D_09AAD6E8_download_task->unkC = D_09AAD6E8_download_task->unkE + 0x12;
                    } else {
                        D_09AAD6E8_download_task->unk7 = D_09AAD6E8_download_task->unk6 * (D_09AAD6E8_download_task->unkA - 0x12) / 54 + 1;
                        if (D_09AAD6E8_download_task->unk7 <= 0) {
                            D_09AAD6E8_download_task->unk7 = 1;
                        }
                    }
                }
            } else {
                if (D_09AAD6E8_download_task->unk8 != 0) {
                    if (D_09AAD6E8_download_task->cy < (y -= 90.0f) + D_09AAD6E8_download_task->unkA) {
                        return;
                    }
                    if (D_09AAD6E8_download_task->cy > y + D_09AAD6E8_download_task->unkC) {
                        return;
                    }
                } else {
                    top = 18.0f + y;
                    if (D_09AAD6E8_download_task->cy < top + D_09AAD6E8_download_task->unkA) {
                        return;
                    }
                    if (D_09AAD6E8_download_task->cy > top + D_09AAD6E8_download_task->unkC) {
                        return;
                    }
                }
                D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->cx;
                D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->cy;
                D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->cy - D_09AAD6E8_download_task->unkA;
            }
        }
        return;
    }
    if (D_09B895C2_download_task & 0x4000) {
        if (D_09AAD6E8_download_task->unk20 == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->cx > 0x1D0 && D_09AAD6E8_download_task->cx < 0x1E0 && D_09AAD6E8_download_task->cy > 0x10 && D_09AAD6E8_download_task->cy < 0xDC && D_09AAD6E8_download_task->unk18 > 0x1D0) {
            if (D_09AAD6E8_download_task->cy == D_09AAD6E8_download_task->unk1C) {
                return;
            }
            D_09AAD6E0_download_task->vPos = D_09AAD6E8_download_task->cy - D_09AAD6E8_download_task->unk20;
            D_09AAD6E0_download_task->y = D_09AAD6E0_download_task->h * (D_09AAD6E0_download_task->vPos - 0x10) / 204;
        }
        if (D_09AAD6E8_download_task->cx > 0x10 && D_09AAD6E8_download_task->cx < 0x1C0 && D_09AAD6E8_download_task->cy > 0xEC && D_09AAD6E8_download_task->unk1C > 0xEC) {
            if (D_09AAD6E8_download_task->cx == D_09AAD6E8_download_task->unk18) {
                return;
            }
            D_09AAD6E0_download_task->hPos = D_09AAD6E8_download_task->cx - D_09AAD6E8_download_task->unk20;
            D_09AAD6E0_download_task->x = D_09AAD6E0_download_task->w * (D_09AAD6E0_download_task->hPos - 0x10) / 432;
        }
    } else {
        if (D_09AAD6E8_download_task->cx > 0x1D0 && D_09AAD6E8_download_task->cx < 0x1E0 && D_09AAD6E8_download_task->cy >= D_09AAD6E0_download_task->vPos && D_09AAD6E8_download_task->cy <= D_09AAD6E0_download_task->vPos + D_09AAD6E0_download_task->vLen) {
            D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->cx;
            D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->cy;
            D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->cy - D_09AAD6E0_download_task->vPos;
        }
        if (D_09AAD6E8_download_task->cy > 0xEC && D_09AAD6E8_download_task->cy < 0x110 && D_09AAD6E8_download_task->cx >= D_09AAD6E0_download_task->hPos && D_09AAD6E8_download_task->cx <= D_09AAD6E0_download_task->hPos + D_09AAD6E0_download_task->hLen) {
            D_09AAD6E8_download_task->unk18 = D_09AAD6E8_download_task->cx;
            D_09AAD6E8_download_task->unk1C = D_09AAD6E8_download_task->cy;
            D_09AAD6E8_download_task->unk20 = D_09AAD6E8_download_task->cx - D_09AAD6E0_download_task->hPos;
        }
    }
    if (D_09AAD6E8_download_task->cx < D_09AAD6E0_download_task->left + 0x1D0 && D_09AAD6E8_download_task->cy < D_09AAD6E0_download_task->top + 0xEC) {
        return;
    }
    if (D_09AAD6E0_download_task->vPos > 0xDC - D_09AAD6E0_download_task->vLen) {
        D_09AAD6E0_download_task->vPos = 0xDC - D_09AAD6E0_download_task->vLen;
        D_09AAD6E0_download_task->y = D_09AAD6E0_download_task->h - 0xEC;
    }
    if (D_09AAD6E0_download_task->vPos < 0x10) {
        D_09AAD6E0_download_task->vPos = 0x10;
        D_09AAD6E0_download_task->y = 0;
    }
    if (D_09AAD6E0_download_task->hPos > 0x1C0 - D_09AAD6E0_download_task->hLen) {
        D_09AAD6E0_download_task->hPos = 0x1C0 - D_09AAD6E0_download_task->hLen;
        D_09AAD6E0_download_task->x = D_09AAD6E0_download_task->w - 0x1D0;
    }
    if (D_09AAD6E0_download_task->hPos < 0x10) {
        D_09AAD6E0_download_task->hPos = 0x10;
        D_09AAD6E0_download_task->x = 0;
    }
}

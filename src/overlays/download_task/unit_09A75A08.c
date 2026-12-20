/* unit_09A75A08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A75A08_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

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

extern void func_09A78850_download_task(s32, s32, u8);

void func_09A75A08_download_task(void) {
    if (D_09AAD6E8_download_task->unk6 != 0) {
        return;
    }
    if (D_09AAD6E0_download_task->w != 0 && D_09AAD6E0_download_task->h != 0 && (D_09AAD6E0_download_task->flags & 1) != 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        if (D_09AAD6E8_download_task->cx > D_09AAD6E0_download_task->left + 0x1D0 && D_09AAD6E8_download_task->cx < 0x1E0 - D_09AAD6E0_download_task->right) {
            if (D_09AAD6E8_download_task->cy >= D_09AAD6E0_download_task->top && D_09AAD6E8_download_task->cy < D_09AAD6E0_download_task->top + 0x10) {
                func_09A78850_download_task(0, -0x14, 1);
                D_09AAD6E0_download_task->unk73A = 3;
                return;
            }
            if (D_09AAD6E8_download_task->cy > 0xDC && D_09AAD6E8_download_task->cy < D_09AAD6E0_download_task->top + 0xEC) {
                func_09A78850_download_task(0, 0x14, 2);
                D_09AAD6E0_download_task->unk73A = 4;
                return;
            }
            if (D_09AAD6E8_download_task->cy > D_09AAD6E0_download_task->top + 0x10 && D_09AAD6E8_download_task->cy < D_09AAD6E0_download_task->top + 0xDC) {
                if (D_09AAD6E8_download_task->cy < D_09AAD6E0_download_task->vPos) {
                    D_09AAD6E0_download_task->y -= 0xDA;
                }
                if (D_09AAD6E8_download_task->cy > D_09AAD6E0_download_task->vPos + D_09AAD6E0_download_task->vLen) {
                    D_09AAD6E0_download_task->y += 0xDA;
                }
                D_09AAD6E0_download_task->vPos = D_09AAD6E0_download_task->y * 204 / D_09AAD6E0_download_task->h + 0x10;
            }
        }
        if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->cy > D_09AAD6E0_download_task->top + 0xEC && D_09AAD6E8_download_task->cy < 0xFC - D_09AAD6E0_download_task->bottom) {
            if (D_09AAD6E8_download_task->cx >= D_09AAD6E0_download_task->right && D_09AAD6E8_download_task->cx < D_09AAD6E0_download_task->right + 0x10) {
                func_09A78850_download_task(-0x14, 0, 3);
                D_09AAD6E0_download_task->unk73B = 3;
                return;
            }
            if (D_09AAD6E8_download_task->cx > 0x1C0 && D_09AAD6E8_download_task->cx < D_09AAD6E0_download_task->right + 0x1D0) {
                func_09A78850_download_task(0x14, 0, 4);
                D_09AAD6E0_download_task->unk73B = 4;
                return;
            }
            if (D_09AAD6E8_download_task->cx > D_09AAD6E0_download_task->right + 0x10 && D_09AAD6E8_download_task->cx < D_09AAD6E0_download_task->right + 0x1C0) {
                if (D_09AAD6E8_download_task->cx < D_09AAD6E0_download_task->hPos) {
                    D_09AAD6E0_download_task->x -= 0x180;
                }
                if (D_09AAD6E8_download_task->cx > D_09AAD6E0_download_task->hPos + D_09AAD6E0_download_task->hLen) {
                    D_09AAD6E0_download_task->x += 0x180;
                }
                D_09AAD6E0_download_task->hPos = D_09AAD6E0_download_task->x * 432 / D_09AAD6E0_download_task->w + 0x10;
            }
        }
    }
}

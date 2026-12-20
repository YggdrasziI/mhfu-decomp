/* unit_09A747B8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A747B8_download_task.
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

extern s8 func_09A74760_download_task(void);

s8 func_09A747B8_download_task(void) {
    f32 pos;
    f32 lim;
    s32 n;

    pos = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->x - (f32) D_09AAD6E0_download_task->x;
    if (D_09AAD6E8_download_task->cx < 10.0f + pos) {
        D_09AAD6E8_download_task->cx = 10.0f + pos;
    } else if (D_09AAD6E8_download_task->cx > pos + D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->w - 10.0f) {
        D_09AAD6E8_download_task->cx = pos + D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->w - 10.0f;
    }
    if (D_09AAD6E8_download_task->unk6 > 5) {
        n = 5;
    } else {
        n = D_09AAD6E8_download_task->unk6;
    }
    if (D_09AAD6E8_download_task->unk8 != 0) {
        pos = D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32) D_09AAD6E0_download_task->y;
        lim = pos - (f32) (n * 18 - 9);
        if (D_09AAD6E8_download_task->cy < lim) {
            D_09AAD6E8_download_task->cy = lim;
            if (D_09AAD6E8_download_task->unk6 > 5 && D_09AAD6E8_download_task->unk7 > 1) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->unk7--;
            }
        } else if (D_09AAD6E8_download_task->cy > pos - 9.0f) {
            D_09AAD6E8_download_task->cy = pos - 9.0f;
            if (D_09AAD6E8_download_task->unk6 > 5 && D_09AAD6E8_download_task->unk7 < D_09AAD6E8_download_task->unk6 - 4) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->unk7++;
            }
        }
    } else {
        pos = 20.0f + (D_09AAD8A8_download_task[D_09AAD6E8_download_task->unk24]->y - (f32) D_09AAD6E0_download_task->y);
        lim = 9.0f + pos;
        if (D_09AAD6E8_download_task->cy < lim) {
            D_09AAD6E8_download_task->cy = lim;
            if (D_09AAD6E8_download_task->unk6 > 5 && D_09AAD6E8_download_task->unk7 > 1) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->unk7--;
            }
        } else if (D_09AAD6E8_download_task->cy > pos + (f32) (n * 18 - 9)) {
            D_09AAD6E8_download_task->cy = pos + (f32) (n * 18 - 9);
            if (D_09AAD6E8_download_task->unk6 > 5 && D_09AAD6E8_download_task->unk7 < D_09AAD6E8_download_task->unk6 - 4) {
                if (func_09A74760_download_task() == 0) {
                    return 0;
                }
                D_09AAD6E8_download_task->unk7++;
            }
        }
    }
    return 1;
}

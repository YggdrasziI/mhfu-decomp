/* unit_09A74B48: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A74B48_download_task.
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

extern s8 func_09A747B8_download_task(void);
extern void func_09A73988_download_task(void);
extern s8 func_09A73228_download_task(s32, s32, s32);
extern s32 func_09A73398_download_task(u16, s32);
extern void func_09A73A00_download_task(void);
extern void func_09A73C28_download_task(void);
extern s32 func_09A73E30_download_task(void);
extern u16 D_09B895C0_download_task;
extern u16 D_09B895C4_download_task;
extern u8 D_09B895C8_download_task;
extern s8 D_09B895CA_download_task;
extern s8 D_09B895CB_download_task;

void func_09A74B48_download_task(void) {
    s32 i;

    if (D_09AAD6E0_download_task->unk37 == 1 && ((D_09AAD6E0_download_task->flags & 0x200) >> 9) == 0) {
        return;
    }
    switch (D_09AAD6E0_download_task->unk642) {
    case 2:
    case 3:
    case 7:
    case 4:
        return;
    }
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) != 0 || ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0 || (D_09AAD6E0_download_task->flags & 1) != 0) {
        if (D_09B895C8_download_task > 0) {
            D_09AAD6E8_download_task->cx += (s16) (D_09B895CA_download_task / 32 * 2);
            D_09AAD6E8_download_task->cy += (s16) (D_09B895CB_download_task / 32 * 2);
        }
    }
    if (D_09AAD6E8_download_task->unk6 > 0) {
        if (func_09A747B8_download_task() == 0) {
            return;
        }
    }
    if ((D_09B895C4_download_task & 0x2000) && D_09AAD6E8_download_task->unk6 > 0) {
        func_09A73988_download_task();
    } else if ((D_09B895C0_download_task & 0x20) || (D_09B895C0_download_task & 0x40)) {
        if (func_09A73228_download_task(0x20, 0x40, 5) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->unk24 != 0 && D_09AAD6E8_download_task->unk6 > 0) {
            func_09A73A00_download_task();
        } else if ((D_09AAD6E0_download_task->flags & 1) && ((D_09AAD6E0_download_task->flags & 0x20) >> 5) == 0) {
            if (D_09B895C0_download_task & 0x20) {
                return;
            }
            for (i = D_09AAD6E0_download_task->unk734 + 1; i < 0x2F7; i++) {
                if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->unk0 == 0) {
                    return;
                }
                if (func_09A73398_download_task(i, 1) != 0) {
                    return;
                }
            }
        } else {
            func_09A73E30_download_task();
        }
    } else if ((D_09B895C0_download_task & 0x80) || (D_09B895C0_download_task & 0x10)) {
        if (func_09A73228_download_task(0x80, 0x10, 5) == 0) {
            return;
        }
        if (D_09AAD6E8_download_task->unk24 != 0 && D_09AAD6E8_download_task->unk6 > 0) {
            func_09A73C28_download_task();
        } else if ((D_09AAD6E0_download_task->flags & 1) && ((D_09AAD6E0_download_task->flags & 0x20) >> 5) == 0) {
            if (D_09B895C0_download_task & 0x80) {
                return;
            }
            for (i = D_09AAD6E0_download_task->unk734 - 1; i > 0; i--) {
                if (D_09AAD8A8_download_task[i] == 0) {
                    return;
                }
                if (D_09AAD8A8_download_task[i]->unk0 == 0 || func_09A73398_download_task(i, 1) != 0) {
                    return;
                }
            }
        } else {
            func_09A73E30_download_task();
        }
    } else {
        D_09AAD6E8_download_task->unk10 = 0;
    }
}

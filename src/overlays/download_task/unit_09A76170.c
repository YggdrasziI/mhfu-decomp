/* unit_09A76170: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A76170_download_task.
 */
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

extern s32 func_09A95F88_download_task(s32, s32, s32);

void func_09A76170_download_task(s32 arg0) {
    Element *e = D_09AAD8A8_download_task[arg0];
    s32 kind = 2;

    switch (e->unk2) {
    case 6:
        break;
    case 7:
        kind = 5;
        break;
    }
    if (func_09A95F88_download_task(e->unk44, e->unk5, kind) >= 0) {
        D_09AAD6E8_download_task->unk24 = arg0;
        D_09AAD6E0_download_task->unk734 = arg0;
        D_09AAD6E0_download_task->unk73F = 1;
        D_09AAD6E8_download_task->unk1 = 1;
    }
}

/* unit_09A90CC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90CC0_download_task.
 * Position of a box inside its parent, -1 without a parent.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Layout box of the page. Field names are read from the code. */
typedef struct Box {
    struct Box *parent;   /* 0x00 */
    char pad4[0x14 - 0x4];
    s32 unk14;            /* 0x14 */
    s32 unk18;            /* 0x18 */
    u8 unk1C;             /* 0x1C */
    char pad1D[0x20 - 0x1D];
    u16 w;                /* 0x20 */
    u16 h;                /* 0x22 */
    u16 unk24;            /* 0x24 */
    char pad26[0x2A - 0x26];
    u16 unk2A;            /* 0x2A */
    u16 x;                /* 0x2C */
    u16 y;                /* 0x2E */
    u16 unk30;            /* 0x30 */
    u16 unk32;            /* 0x32 */
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    u16 unk36;            /* 0x36 */
    char pad38[0x3A - 0x38];
    u16 next;             /* 0x3A: index of another box, 0 if none */
    u16 unk3C;            /* 0x3C */
    u16 unk3E;            /* 0x3E */
    u16 unk40;            /* 0x40 */
    u16 unk42;            /* 0x42 */
    u16 unk44;            /* 0x44 */
    char pad46[0x48 - 0x46];
    u8 unk48;             /* 0x48 */
    u8 unk49;             /* 0x49 */
    u8 unk4A;             /* 0x4A: flags, 5 width given, 2 height given */
    u8 unk4B;             /* 0x4B */
    u8 unk4C;             /* 0x4C */
    char pad4D;
    u8 unk4E;             /* 0x4E: 2 centre, 3 right */
    u8 unk4F;             /* 0x4F: 2 top, 3 bottom */
    u8 unk50;             /* 0x50 */
    u8 unk51;             /* 0x51 */
    char pad52[0x54 - 0x52];
    u8 unk54;             /* 0x54 */
    u8 unk55;             /* 0x55 */
    char pad56[0x58 - 0x56];
} Box; /* 0x58 */

/* Cursor of the layout. */
typedef struct Pen {
    u16 unk0;             /* 0x00 */
    u16 unk2;             /* 0x02 */
    u16 unk4;             /* 0x04 */
    u16 unk6;             /* 0x06 */
    u16 unk8;             /* 0x08 */
    u16 unkA;             /* 0x0A */
    char padC[0xE - 0xC];
    u16 unkE;             /* 0x0E */
    u8 unk10;             /* 0x10 */
} Pen;

/* State of the page layout. */
typedef struct Layout {
    char pad0[0x10];
    u16 unk10;            /* 0x0010 */
    u16 unk12;            /* 0x0012 */
    char pad14[0x181 - 0x14];
    s8 unk181;            /* 0x0181 */
    char pad182[0x6AC - 0x182];
    u16 unk6AC;           /* 0x06AC */
    u16 unk6AE;           /* 0x06AE */
    u8 unk6B0;            /* 0x06B0 */
    u8 unk6B1;            /* 0x06B1 */
    u8 unk6B2;            /* 0x06B2 */
    u8 unk6B3;            /* 0x06B3 */
    s32 unk6B4;           /* 0x06B4 */
    char pad6B8[0x7B8 - 0x6B8];
    u8 unk7B8;            /* 0x07B8 */
    char pad7B9[0x9D8 - 0x7B9];
    u16 unk9D8;           /* 0x09D8 */
    u16 unk9DA;           /* 0x09DA */
    u16 unk9DC;           /* 0x09DC */
    u16 unk9DE;           /* 0x09DE */
    s32 unk9E0;           /* 0x09E0 */
    s32 unk9E4;           /* 0x09E4 */
    char pad9E8[0xAE8 - 0x9E8];
    u8 unkAE8;            /* 0x0AE8 */
    char padAE9[0x20A8 - 0xAE9];
    Box box[1];           /* 0x20A8 */
    char pad2100[0xCC88 - 0x2100];
    u8 unkCC88;           /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C */
    char padCC8E[0xCCB2 - 0xCC8E];
    u16 unkCCB2;          /* 0xCCB2 */
    u16 unkCCB4;          /* 0xCCB4 */
    char padCCB6[0xCCC4 - 0xCCB6];
    Pen pen;              /* 0xCCC4 */
    char padCCD6[0xF645 - 0xCCD6];
    u8 unkF645;           /* 0xF645 */
} Layout;

extern Layout *D_09AAE4D0_download_task;

s32 func_09A90CC0_download_task(Box *b) {
    Box *p;
    u16 w;

    if (D_09AAE4D0_download_task->unkCC88 == 1) {
        if (D_09AAE4D0_download_task->unk181 == -10) {
            b->unk14 = D_09AAE4D0_download_task->unk9E4;
            b->unk18 = D_09AAE4D0_download_task->unk9E0;
        }
        b->x = D_09AAE4D0_download_task->unkCCB2 + D_09AAE4D0_download_task->box[0].unk42;
        b->y = D_09AAE4D0_download_task->unkCCB4;
        if (D_09AAE4D0_download_task->unk181 == 0 && D_09AAE4D0_download_task->box[0].unk55 != 0) {
            b->x += (u16)((D_09AAE4D0_download_task->unk10 - D_09AAE4D0_download_task->box[0].unk42 - b->w) / 2);
        }
        b->unk30 = b->unk49;
        b->unk32 = b->unk49;
    } else {
        p = b->parent;
        if (p == 0) {
            return -1;
        }
        if (D_09AAE4D0_download_task->unk181 == -10) {
            b->unk14 = D_09AAE4D0_download_task->unk9E4;
            b->unk18 = D_09AAE4D0_download_task->unk9E0;
        }
        b->unk4E = p->unk4E;
        b->unk4F = p->unk4F;
        p->unk32 = D_09AAE4D0_download_task->pen.unk6;
        b->x = p->unk42 + (p->x + p->unk30);
        b->y = p->y + p->unk32;
        if (D_09AAE4D0_download_task->unk181 == 0) {
            w = p->unk2A != 0 ? p->unk2A : p->w;
            if (b->w < w) {
                switch (b->unk4E) {
                case 2:
                    b->x += (u16)((w - b->unk42 - b->w) / 2);
                    break;
                case 3:
                    b->x += (u16)(w - b->unk42 - b->w);
                    break;
                default:
                    if (p->unk55 != 0) {
                        b->x += (u16)((w - b->unk42 - b->w) / 2);
                    }
                    break;
                }
            }
            if (b->unk3C < p->h) {
                if (p->unk4C == 0) {
                    switch (b->unk4F) {
                    case 2:
                        break;
                    case 3:
                        b->y += (u16)(p->h - p->unk3C);
                        break;
                    default:
                        b->y += (u16)((p->h - p->unk3C) / 2);
                        break;
                    }
                } else {
                    switch (b->unk4F) {
                    case 2:
                        break;
                    case 3:
                        b->y += (u16)(p->unk44 - p->unk3C);
                        break;
                    default:
                        b->y += (u16)((p->unk44 - p->unk3C) / 2);
                        break;
                    }
                }
            }
        }
        b->unk30 = b->unk49;
        b->unk32 = b->unk49;
    }
    return 0;
}

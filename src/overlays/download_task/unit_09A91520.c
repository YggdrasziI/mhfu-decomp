/* unit_09A91520: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91520_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* One element of the page (0x58 bytes); field names are the offsets. */
typedef struct Elem {
    struct Elem *parent;  /* 0x00 */
    struct Elem *unk4;    /* 0x04 */
    struct Elem *next;    /* 0x08 */
    struct Elem *child;   /* 0x0C */
    char pad10[0x1C - 0x10];
    u16 unk1C;            /* 0x1C */
    char pad1E[0x20 - 0x1E];
    u16 unk20;            /* 0x20 */
    u16 unk22;            /* 0x22 */
    u16 unk24;            /* 0x24 */
    char pad26[0x28 - 0x26];
    u16 unk28;            /* 0x28 */
    char pad2A[0x2C - 0x2A];
    u16 unk2C;            /* 0x2C */
    u16 unk2E;            /* 0x2E */
    u16 unk30;            /* 0x30 */
    u16 unk32;            /* 0x32 */
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    char pad36[0x38 - 0x36];
    u16 unk38;            /* 0x38 */
    u16 unk3A;            /* 0x3A */
    char pad3C[0x44 - 0x3C];
    u16 unk44;            /* 0x44 */
    u16 unk46;            /* 0x46 */
    u8 unk48;             /* 0x48 */
    u8 unk49;             /* 0x49 */
    u8 unk4A;             /* 0x4A */
    u8 unk4B;             /* 0x4B */
    u8 unk4C;             /* 0x4C */
    u8 unk4D;             /* 0x4D */
    char pad4E[0x50 - 0x4E];
    u8 unk50;             /* 0x50 */
    u8 unk51;             /* 0x51 */
    u8 unk52;             /* 0x52 */
    char pad53[0x58 - 0x53];
} Elem;

/* State of the page reader. */
typedef struct Reader {
    char pad0[0x181];
    s8 mode;              /* 0x0181 */
    char pad182[0x185 - 0x182];
    u8 unk185;            /* 0x0185 */
    char pad186[0x20A8 - 0x186];
    Elem elem[500];       /* 0x20A8 */
    u8 depth;             /* 0xCC88: entries of `stack` in use */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C: index of the current element */
    char padCC8E[0xCC90 - 0xCC8E];
    u16 unkCC90;          /* 0xCC90: index of an element */
    u16 stack[1];         /* 0xCC92 */
} Reader;

extern Reader *D_09AAE4D0_download_task;

/* Width of an element with its two margins and spacing (hypothesis). */
static inline u16 full_width(Elem *e) {
    return e->unk35 + (e->unk20 + e->unk34 * 2);
}

extern u8 func_09A914D8_download_task(Elem *e);

s32 func_09A91520_download_task(Elem *e, Elem *parent, Elem *src) {
    if (D_09AAE4D0_download_task->mode == -10) {
        e->unk4C = src->unk4C - 1;
        e->unk4B = src->unk4B;
        e->unk38 = src->unk38;
        e->unk4D = src->unk4D;
        e->unk3A = src->unk1C;
        src->unk46 = e->unk1C;
    }
    e->unk44 = src->unk44;
    e->unk20 = src->unk20;
    if (D_09AAE4D0_download_task->mode == -10) {
        e->unk22 = 0;
        e->unk28 = 0;
        e->unk48 = 0;
        e->unk24 = src->unk24;
        e->unk4A = src->unk4A;
    } else {
        if (D_09AAE4D0_download_task->mode == 1 && e->unk4C == 1) {
            u8 n = func_09A914D8_download_task(e);
            s32 y = e->unk22 + (e->unk34 + (parent->unk2E + parent->unk32));
            s32 end = D_09AAE4D0_download_task->elem[n].unk2E + e->unk44;
            if (y < end) {
                e->unk22 += (u16)(end - y);
            }
        }
        if (parent->unk22 < e->unk22 + e->unk34 * 2) {
            parent->unk22 = e->unk22 + e->unk34 * 2;
        } else {
            e->unk22 = parent->unk22 - e->unk34 * 2;
        }
    }
    e->unk2C = src->unk2C;
    e->unk2E = e->unk34 + (parent->unk2E + parent->unk32);
    e->unk30 = 0;
    e->unk32 = 0;
    if (e->unk4B == 0) {
        parent->unk30 += full_width(e);
        if (D_09AAE4D0_download_task->mode == -10) {
            parent->unk24 += full_width(e);
            parent->unk48++;
        }
    } else if (e->unk4D != 0) {
        Elem *p;

        D_09AAE4D0_download_task->unkCC90 = e->unk38;
        p = &D_09AAE4D0_download_task->elem[D_09AAE4D0_download_task->unkCC90];
        parent->unk30 += full_width(p);
        if (D_09AAE4D0_download_task->mode == -10) {
            parent->unk24 += full_width(p);
            parent->unk48++;
        }
    }
    e->unk52 = 0;
    if (D_09AAE4D0_download_task->depth != 0) {
        D_09AAE4D0_download_task->depth--;
        return 0;
    }
    return -1;
}

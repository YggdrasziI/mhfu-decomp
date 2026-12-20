/* unit_09A91AA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91AA8_download_task.
 */
#pragma optimize_for_size off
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

extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91488_download_task(Elem **cur, Elem **parent);

s32 func_09A91AA8_download_task(Elem *e) {
    Elem *parent;
    Elem *src;
    s32 i;

    if (e->unk4B != 0) {
        e->unk38 = D_09AAE4D0_download_task->unkCC90 = D_09AAE4D0_download_task->cur;
        src = &D_09AAE4D0_download_task->elem[D_09AAE4D0_download_task->unkCC90];
        for (i = 0; i < src->unk4B - 1; i++) {
            if (func_09A90880_download_task(4) < 0) {
                return -1;
            }
            if (func_09A91488_download_task(&e, &parent) < 0) {
                return -1;
            }
            if (D_09AAE4D0_download_task->mode == -10) {
                e->unk50 = parent->unk50;
                e->unk51 = parent->unk51;
                e->unk38 = D_09AAE4D0_download_task->unkCC90;
                e->unk4B = src->unk4B;
                e->unk4C = src->unk4C;
                e->unk49 = parent->unk49;
                e->unk35 = parent->unk35;
                e->unk34 = parent->unk34;
                e->unk48 = 0;
                e->unk24 = 0;
                e->unk20 = 0;
                e->unk22 = src->unk22;
                e->unk28 = src->unk28;
                e->unk4A = src->unk4A;
            }
            parent->unk50++;
            e->unk2C = e->unk34 + (parent->unk2C + parent->unk30);
            e->unk2E = e->unk34 + (parent->unk2E + parent->unk32);
            e->unk30 = 0;
            e->unk32 = 0;
            D_09AAE4D0_download_task->cur = D_09AAE4D0_download_task->stack[D_09AAE4D0_download_task->depth];
            if (func_09A91488_download_task(&e, &parent) < 0) {
                return -1;
            }
            if (D_09AAE4D0_download_task->depth != 0) {
                D_09AAE4D0_download_task->depth--;
            } else {
                return -1;
            }
        }
        if (D_09AAE4D0_download_task->mode == -10) {
            e->unk4D = 1;
        }
        parent->unk30 += full_width(src);
        if (D_09AAE4D0_download_task->mode == -10) {
            parent->unk24 += full_width(src);
            parent->unk48++;
        }
    }
    return 0;
}

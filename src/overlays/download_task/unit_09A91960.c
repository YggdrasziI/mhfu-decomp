/* unit_09A91960: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91960_download_task.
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

extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91488_download_task(Elem **cur, Elem **parent);
extern void func_09A910F8_download_task(Elem *e, Elem *parent);
extern s32 func_09A91520_download_task(Elem *e, Elem *parent, Elem *src);
extern void func_09A90710_download_task(void);
extern Elem *func_09A91900_download_task(Elem *e);

s32 func_09A91960_download_task(Elem *src, Elem *owner) {
    Elem *e;
    Elem *parent;

    do {
        func_09A90710_download_task();
        if (func_09A90880_download_task(4) < 0) {
            return -1;
        }
        if (func_09A91488_download_task(&e, &parent) < 0) {
            return -1;
        }
        D_09AAE4D0_download_task->unk185 = 1;
        func_09A910F8_download_task(e, parent);
        if (func_09A91520_download_task(e, parent, src) < 0) {
            return -1;
        }
    } while ((src = func_09A91900_download_task(owner)) != 0);
    return 0;
}

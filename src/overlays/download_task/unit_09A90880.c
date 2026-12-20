/* unit_09A90880: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90880_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* One element of the page, in a tree. Field names are read from the code. */
typedef struct Elem {
    struct Elem *parent;  /* 0x00 */
    struct Elem *prev;    /* 0x04 */
    struct Elem *next;    /* 0x08 */
    struct Elem *first;   /* 0x0C: first child */
    struct Elem *last;    /* 0x10: last child */
    char pad14[0x1C - 0x14];
    u16 index;            /* 0x1C */
    u8 depth;             /* 0x1E */
    u8 type;              /* 0x1F */
    char pad20[0x22 - 0x20];
    u16 unk22;            /* 0x22 */
    char pad24[0x3C - 0x24];
    u16 width;            /* 0x3C */
    char pad3E[0x40 - 0x3E];
    u16 x;                /* 0x40 */
    char pad42[0x44 - 0x42];
    u16 unk44;            /* 0x44 */
    char pad46[0x4C - 0x46];
    u8 unk4C;             /* 0x4C */
    char pad4D[0x4F - 0x4D];
    u8 align;             /* 0x4F: 2 left, 3 right, else centre */
    char pad50[0x52 - 0x50];
    u8 unk52;             /* 0x52 */
    u8 font;              /* 0x53 */
    u8 flags;             /* 0x54 */
    char pad55;
    u8 unk56;             /* 0x56 */
    char pad57;
} Elem; /* 0x58 */

/* Values of the tag being read, one form for each kind of tag. */
typedef union Tag {
    struct {
        s32 color;        /* 0x000 */
        s8 size;          /* 0x004 */
    } font;
    struct {
        char pad0[0x2];
        u16 unk2;         /* 0x002 */
        char pad4[0x8 - 0x4];
        s32 unk8;         /* 0x008 */
        s32 unkC;         /* 0x00C */
        char text[0x104]; /* 0x010 */
    } block;
    struct {
        char pad0[0x202];
        u16 unk202;       /* 0x202 */
        char pad204[0x406 - 0x204];
        u16 unk406;       /* 0x406 */
        u16 unk408;       /* 0x408 */
        u16 pad40A;
    } input;
} Tag; /* 0x40C */

/* Values of the body tag. */
typedef struct Body {
    char background[0x100]; /* 0x000 */
    s32 bgColor;          /* 0x100 */
    s32 text;             /* 0x104 */
    s32 link;             /* 0x108 */
} Body;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 unk4;             /* 0x0004 */
    s32 unk8;             /* 0x0008 */
    char padC[0x11C - 0xC];
    s32 bgColor;          /* 0x011C */
    s16 fontTop;          /* 0x0120: top of the two stacks below */
    s32 colors[16];       /* 0x0124 */
    u8 sizes[16];         /* 0x0164 */
    s32 linkColor;        /* 0x0174 */
    char pad178[0x180 - 0x178];
    u8 unk180;            /* 0x0180 */
    s8 unk181;            /* 0x0181 */
    char pad182[0x184 - 0x182];
    u8 unk184;            /* 0x0184 */
    char pad185[0x18C - 0x185];
    Body body;            /* 0x018C */
    char pad298[0x399 - 0x298];
    u8 unk399;            /* 0x0399 */
    char pad39A[0x6AC - 0x39A];
    struct {
        char pad0[0x6];
        u8 unk6;          /* 0x06B2 */
        u8 unk7;          /* 0x06B3 */
        s32 unk8;         /* 0x06B4 */
        char text[0x104]; /* 0x06B8 */
    } unk6AC;             /* 0x06AC */
    char pad7BC[0x9D8 - 0x7BC];
    Tag tag;              /* 0x09D8 */
    char padDE4[0x20A8 - 0xDE4];
    Elem elems[500];      /* 0x20A8 */
    u8 depth;             /* 0xCC88 */
    u8 maxDepth;          /* 0xCC89 */
    u16 lastElem;         /* 0xCC8A */
    u16 curElem;          /* 0xCC8C */
    char padCC8E[0xCC90 - 0xCC8E];
    u16 stack[16];        /* 0xCC90: open elements, by depth */
    char padCCB0[0xCCCA - 0xCCB0];
    u16 pageWidth;        /* 0xCCCA */
    char padCCCC[0xCD68 - 0xCCCC];
    char texts[16][0x100]; /* 0xCD68 */
    u8 textTop;           /* 0xDD68: top of the stack above */
    char padDD69[0xF641 - 0xDD69];
    u8 unkF641;           /* 0xF641 */
    u8 unkF642;           /* 0xF642 */
    u8 unkF643;           /* 0xF643 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

s32 func_09A90880_download_task(u8 type) {
    Elem *e;

    if (G->lastElem >= 499) {
        return -1;
    }
    G->curElem = ++G->lastElem;
    e = &G->elems[G->curElem];
    G->depth++;
    if (G->depth >= 16) {
        G->depth = 15;
        G->maxDepth = 16;
        return -1;
    }
    if (G->maxDepth < G->depth) {
        G->maxDepth = G->depth;
    }
    G->stack[G->depth + 1] = G->curElem;
    e->unk52 = 1;
    if (G->unk181 != -10) {
        return 0;
    }
    e->depth = G->depth;
    e->index = G->curElem;
    e->parent = &G->elems[G->stack[G->depth]];
    e->type = type;
    e->prev = e->parent->last;
    e->next = 0;
    e->parent->last = e;
    if (e->prev != 0) {
        e->prev->next = e;
    }
    if (e->parent->first == 0) {
        e->parent->first = e;
    }
    e->unk56 = 0;
    return 0;
}

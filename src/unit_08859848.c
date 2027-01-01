/* unit_08859848: 0x08859848-0x08859AE4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_model.h"

/* func_08859848 (ULES01213), 0x29C bytes.
 *
 * Reads a chunk container whose header starts with ".TMH" (bytes checked at
 * 0x08859848), then walks size-prefixed chunks: group i (kind 0), entry j of
 * that group (kind 1) and, unless the entry type is 1 or 3, entry
 * count(0x08)+k of the group (kind 2). Field names are hypotheses.
 *
 * Speed setting: the first two walks are unrolled by 8. The third walk is
 * not: its counter is s32 against a u32 bound (an u32 counter unrolls). */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned int u32;
typedef unsigned short u16;

typedef struct {
    char *data; /* 0x00 */
    s32 type; /* 0x04 */
    u16 w; /* 0x08 */
    u16 h; /* 0x0A */
    char *pal; /* 0x0C */
    s32 palType; /* 0x10 */
    s32 palCount; /* 0x14 */
} Out;

/* A part of the file, followed by its data */
typedef struct {
    u32 size; /* 0x00 */
    s32 kind; /* 0x04 */
    union {
        s32 type;
        u32 count;
    } u; /* 0x08 */
    union {
        struct {
            u16 w;
            u16 h;
        } s;
        u32 count;
        s16 colours;
    } v; /* 0x0C */
} Part;

u8 func_08859848(Unk08A62C40 *arg0, UnkObj_A_50_0 *hdr, s32 i, s32 j, u32 k, Out *out) {
    Part *p;
    Part *q;
    Part *r;
    s32 n;
    s32 m;
    u32 cnt;
    char *data;
    s32 type;
    u16 w;
    u16 h;
    s32 palCount;
    s32 palType;
    char *pal;

    if (((char *)hdr)[0] != '.' || ((char *)hdr)[1] != 'T' || ((char *)hdr)[2] != 'M' || ((char *)hdr)[3] != 'H') return 0;
    if (i >= hdr->unk8) return 0;
    p = (Part *)((char *)&hdr->unk10);
    for (n = 0; n < i; n++) p = (Part *)((char *)p + p->size);
    if (p->kind != 0) return 0;
    if ((u32)j >= p->u.count) return 0;
    q = p + 1;
    for (n = 0; n < j; n++) q = (Part *)((char *)q + q->size);
    if (q->kind != 1) return 0;
    data = (char *)(q + 1);
    type = q->u.type;
    w = q->v.s.w;
    h = q->v.s.h;
    if (type == 1 || type == 3) {
        pal = 0;
        palType = 0;
        palCount = 0;
    } else {
        if (k >= p->v.count) return 0;
        r = p + 1;
        cnt = p->u.count + k;
        m = 0;
        while (m < cnt) {
            r = (Part *)((char *)r + r->size);
            m++;
        }
        if (r->kind != 2) return 0;
        palType = r->u.type;
        palCount = r->v.colours;
        pal = (char *)(r + 1);
    }
    out->data = data;
    out->type = type;
    out->w = w;
    out->h = h;
    out->pal = pal;
    out->palType = palType;
    out->palCount = palCount;
    return 1;
}

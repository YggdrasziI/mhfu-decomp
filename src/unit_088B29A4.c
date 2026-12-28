#include "unk_types_boot.h"
/* unit_088B29A4: 0x088B29A4-0x088B2AAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B2854 and unit_088B2AAC.
 *
 * Reads from the current message two bytes into D_09A2851C.unk1490, then for each
 * of the D_09A2851C.unk1490[1] entries an index and the three parts of the
 * 0xC8-byte record at that index in D_09A2851C.unk1494 (func_088B0318,
 * func_088B0324, func_088B0370), storing the index at +0xC4. Sets
 * D_09A2851C.unk35B.
 */

typedef unsigned char u8;
typedef int s32;

typedef struct {
    u8 unk0;
    u8 count;
} Hdr;

extern Unk09A2851C D_09A2851C;

extern char *func_088AFE84(void);
extern char *func_088B03BC(u8 *, char *);
extern char *func_088B0318(Unk09A2887C *, char *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B0370(Unk09A2889C *, char *);

void func_088B29A4(void) {
    Hdr *hdr;
    Unk09A2887C *recs;
    char *src;
    s32 i;
    u8 idx;

    src = func_088AFE84();
    hdr = (Hdr *) ((char *) &D_09A2851C.unk1490);
    recs = D_09A2851C.unk1494;
    src = func_088B03BC(&hdr->unk0, src);
    src = func_088B03BC(&hdr->count, src);
    i = 0;
    if (hdr->count > 0) do {
        src = func_088B03BC(&idx, src);
        recs[idx].unkC4 = idx;
        src = func_088B0318(&recs[idx], src);
        src = func_088B0324(&recs[idx].unk8, src);
        src = func_088B0370(&recs[idx].unk20, src);
        i++;
    } while (i < hdr->count);
    D_09A2851C.unk35B = 1;
}

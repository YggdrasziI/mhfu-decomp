#include "unk_types_boot.h"
/* unit_088AE694: 0x088AE694-0x088AE718 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AE610 and unit_088AE718.
 *
 * Clears the 0x6C-byte message at D_09A2851C.unk18D0, fills its header
 * (func_088AEF64, func_088B0324), its trailer at +0x62
 * (func_088B03CC) and its 0x42-byte body at +0x20 (func_088B040C),
 * then hands it over as message 10 (func_088B6B14). The symbol is a byte
 * array cast to the message type: a structure symbol folds the member
 * addresses into each argument.
 */

typedef int s32;
typedef unsigned short u16;

typedef struct {
    char unk0[8];
    Unk09A291BC hdr;
    char pad1E[0x2];
    char body[0x42];
    char tail[0xA];
} Msg;

extern Unk09A2851C D_09A2851C;

extern char *func_088AFE84(void);
extern void memset(void *, s32, s32);
extern void func_088AEF64(char *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B03CC(char *, char *);
extern void *func_088B040C(char *, u16, char *);
extern void func_088B6B14(s32);

void func_088AE694(void) {
    char *n = func_088AFE84();
    Msg *m;

    memset(D_09A2851C.unk18D0, 0, 0x6C);
    m = (Msg *) D_09A2851C.unk18D0;
    func_088AEF64((char *) m);
    n = func_088B0324(&m->hdr, n);
    func_088B03CC(m->tail, n);
    func_088B040C(m->body, 0x42, n);
    func_088B6B14(10);
}

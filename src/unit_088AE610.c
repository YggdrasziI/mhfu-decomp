#include "unk_types_boot.h"
/* unit_088AE610: 0x088AE610-0x088AE694 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AE598 and unit_088AE694.
 *
 * Clears the 0x324-byte message at D_09A29E58, fills its header
 * (func_088AEF64, func_088B0324), its trailer at +0x320
 * (func_088B03CC) and its 0x300-byte body at +0x20 (func_088B040C),
 * then hands it over as message 9 (func_088B6B14). The symbol is a byte
 * array cast to the message type: a structure symbol folds the member
 * addresses into each argument.
 */

typedef int s32;
typedef unsigned short u16;

typedef struct {
    char unk0[8];
    Unk09A291BC hdr;
    char pad1E[0x2];
    char body[0x300];
    char tail[0x4];
} Msg;

extern Unk09A2851C D_09A2851C;

extern char *func_088AFE84(void);
extern void memset(void *, s32, s32);
extern void func_088AEF64(char *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B03CC(char *, char *);
extern void *func_088B040C(char *, u16, char *);
extern void func_088B6B14(s32);

void func_088AE610(void) {
    char *n = func_088AFE84();
    Msg *m;

    memset((char *)&D_09A2851C.unk193C[0], 0, 0x324);
    m = (Msg *) (char *)&D_09A2851C.unk193C[0];
    func_088AEF64((char *) m);
    n = func_088B0324(&m->hdr, n);
    func_088B03CC(m->tail, n);
    func_088B040C(m->body, 0x300, n);
    func_088B6B14(9);
}

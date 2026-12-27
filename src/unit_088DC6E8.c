/* unit_088DC6E8: 0x088DC6E8-0x088DC720 (ULES01213)
 *
 * Bounds (hypothesis): a run of accessors between a VFPU function (before) and an
 * initialiser of the same object (func_088DC720, after: it clears the fields at
 * 0x144, 0x148 and 0x14C set here). Field names are not known.
 */

#include "unk_model.h"

typedef struct {
    char pad[0x144];
    char *unk144;
    char *unk148;
    char *unk14C;
} Obj;

char *func_088DC6E8(Obj *o, Unk0886005C_1 *b) { return (char *)b + b->unk8; }
void func_088DC6F4(Obj *o, char *v) { o->unk148 = v; }
void func_088DC6FC(Obj *o, char *v) { o->unk14C = v; }
void func_088DC704(Obj *o, char *v) { o->unk144 = v; }
char *func_088DC70C(Obj *o, Unk0886005C_1 *b) { return (char *)b + b->unk8; }
char *func_088DC718(Obj *o, char *p) { return p + 0xC; }

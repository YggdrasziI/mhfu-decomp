/* unit_08886048: 0x08886048-0x088860A0 (ULES01213)
 *
 * Bounds (hypothesis): a run of field getters and setters on one structure; the
 * functions around are larger and unrelated. Field names are not known.
 */

#include "unk_sound.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;

s32 func_08886048(Unk08A62D90 *o) { return o->unkC; }
u16 func_08886050(Unk08A62D90 *o, u16 i) { return o->unk1C[i]; }
int func_08886064(Unk08A62D90 *o) { return o->unk10; }
s32 func_0888606C(Unk08A62D90 *o) { return o->unk8; }
void func_08886074(Unk08A62D90 *o, s32 v) { o->unk8 = v; }
int func_0888607C(Unk08A62D90 *o, u16 v) { return o->unkC == v; }
u8 func_08886090(Unk08A62D90 *o) { return o->unk18; }
void func_08886098(Unk08A62D90 *o, u8 v) { o->unk18 = v; }

/* unit_088AFE90: 0x088AFE90-0x088AFFBC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088AFE78 and unit_088AFFBC.
 *
 * Starts a message of kind arg1: clears its 0x300-byte payload, copies the
 * 6-byte address D_09A202B8, fills the header bytes from five tables
 * indexed by the kind, and the 16-bit sequence number (+0xA, big-endian):
 * the one of the received header (D_09A20602.unk0[6]) for a message of class 2,
 * otherwise the next value of the counter D_09A202D4.
 */

#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern u8 D_09A202B8[];
extern u8 D_089B295C[];
extern u8 D_089B2984[];
extern u8 D_089B29AC[];
extern u8 D_089B29D4[];
extern u8 D_089B29FC[];
extern Unk09A20602 D_09A20602;
extern u16 D_09A202D4;

extern void memset(void *, s32, s32);
extern void memcpy(void *, void *, s32);

void func_088AFE90(Unk088AFE78_r *m, u16 kind) {
    memset(m->unk18, 0, sizeof(m->unk18));
    memcpy(m->unk4.unk1.unkA, D_09A202B8, 6);
    m->unk4.unk1.unk2[0] = D_089B295C[kind];
    m->unk4.unk1.unk2[1] = D_089B2984[kind];
    m->unk4.unk1.unk1 = D_089B29FC[kind];
    m->unk0 = 0;
    m->unk2 = 0;
    m->unk4.unk1.unk0 = D_089B29AC[kind];
    m->unk4.unk1.unk10 = D_089B29D4[kind];
    if (m->unk4.unk1.unk1 == 2) {
        m->unk4.unk1.unk6[0] = D_09A20602.unk0[6];
        m->unk4.unk1.unk6[1] = D_09A20602.unk0[7];
    } else {
        D_09A202D4++;
        m->unk4.unk1.unk6[0] = D_09A202D4 >> 8;
        m->unk4.unk1.unk6[1] = D_09A202D4;
    }
    m->unk4.unk1.unk8[0] = 0;
    m->unk4.unk1.unk8[1] = 0;
    m->unk4.unk1.unk12 = 0xFF;
    m->unk4.unk1.unk13 = 0xFF;
}

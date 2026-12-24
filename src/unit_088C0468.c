/* unit_088C0468: 0x088C0468-0x088C0554 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088C0420 and
 * unit_088C0554.
 *
 * The 0x16A100-byte save image at +0x94C: the 0x24-byte header at
 * +0x16A0DC holds a 0x14-byte digest at +0xC, computed by func_089040A0
 * over 0x16A0F0 bytes with the digest field set to D_089B4DF8.
 * Seals the image (digest, a word at +0x16A0FC) and writes it.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern char *D_08A631A0;
extern u8 D_089B2B94[];
extern u8 D_089B4DF8[];
extern void memcpy(void *, void *, s32);
extern void func_088572E8(Unk089CC438 *);
extern void func_088C2D74(char *, char *, s32, u8 *, s32);
extern s32 func_089040A0(char *, s32, u8 *);

/* The +0x4468 word is read as u32 and the other term as s32: the mixed
 * signedness gives the original register order of the sum. */
void func_088C0468(char *arg0) {
    Unk09A44C60_94C_16A0DC hdr;

    memcpy(&hdr, &(*(Unk09A44C60_94C **)(arg0 + 0x94C))->unk16A0DC, sizeof(Unk09A44C60_94C_16A0DC));
    memcpy(&(*(Unk09A44C60_94C **)(arg0 + 0x94C))->unk16A0DC, D_089B4DF8, 0x14);
    func_089040A0((char *)*(Unk09A44C60_94C **)(arg0 + 0x94C), 0x16A0F0, hdr.unkC);
    memcpy(&(*(Unk09A44C60_94C **)(arg0 + 0x94C))->unk16A0DC, &hdr, sizeof(Unk09A44C60_94C_16A0DC));
    func_088572E8(D_089CC438);
    (*(Unk09A44C60_94C **)(arg0 + 0x94C))->unk16A0DC.unk20 =
        D_089CC438->unk4A0.unk3FC8 + *(s32 *) (D_08A631A0 + 0xF7A554);
    func_088C2D74(arg0, *(char **) (arg0 + 0x94C), 0x16A100, D_089B2B94, 0);
}

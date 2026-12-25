/* unit_088D66F4: 0x088D66F4-0x088D6924 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088D64E0 and unit_088D6924.
 *
 * Copies bytes of the record at +0x4A0 of the global object and its six
 * 12-byte items to the object (+0x4E0, +0x4E8), and looks up the kind
 * (+0x1E8) of the first item. The item copies are C++ structure
 * assignments: the nested `S3` member loads x, y, z into descending
 * registers before its three stores.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern u8 D_08978488[];

extern u8 func_0885CDB8(Unk08A62C54 *, Unk089CC438_4C0 *);
extern u8 func_0885CE00(Unk08A62C54 *, u8);
extern u8 func_0885CE1C(Unk08A62C54 *, u8);
extern u16 func_0885DF38(Unk08A62C54 *, Unk089CC438_4C0 *);
extern void func_088DA974(Unk088CE05C *, char *, s32);

void func_088D66F4(char *arg0) {
    Unk089CC438_4A0 *rec = &D_089CC438->unk4A0;

    *(u8 *)(arg0 + 0x4E0) = rec->unk13;
    *(u8 *)(arg0 + 0x530) = rec->unk15;
    *(u8 *)(arg0 + 0x531) = rec->unk16;
    *(u8 *)(arg0 + 0x532) = rec->unk17;
    *(s32 *)(arg0 + 0x4E4) = rec->unk1C;
    *(u8 *)(arg0 + 0x4E1) = rec->unk14;
    func_088DA974((Unk088CE05C *)arg0, (char *) rec + 0x6A79E, 0xFF);
    *(u16 *)(arg0 + 0x534) = func_0885DF38(D_08A62C54, &rec->unk20[0]);
    *(Unk089CC438_4C0 *)(arg0 + 0x4E8) = rec->unk20[0];
    *(u8 *)(arg0 + 0x1E8) = D_08978488[*(u16 *)(arg0 + 0x534)];
    *(u8 *)(arg0 + 0x5F3) = func_0885CE00(D_08A62C54, *(u8 *)(arg0 + 0x1E8));
    *(u8 *)(arg0 + 0x5F4) = func_0885CE1C(D_08A62C54, *(u8 *)(arg0 + 0x1E8));
    *(u8 *)(arg0 + 0x5F5) = func_0885CDB8(D_08A62C54, (Unk089CC438_4C0 *)(arg0 + 0x4E8));
    *(Unk089CC438_4C0 *)(arg0 + 0x4F4) = rec->unk20[1];
    *(Unk089CC438_4C0 *)(arg0 + 0x500) = rec->unk20[2];
    *(Unk089CC438_4C0 *)(arg0 + 0x50C) = rec->unk20[3];
    *(Unk089CC438_4C0 *)(arg0 + 0x518) = rec->unk20[4];
    *(Unk089CC438_4C0 *)(arg0 + 0x524) = rec->unk20[5];
}

}

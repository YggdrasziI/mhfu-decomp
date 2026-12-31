/* unit_09C27610: 0x09C27610-0x09C278F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27610_game_sub.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* unit_09C27610: overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C27610_game_sub.
 */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05CF0_lobby_task[];
extern u16 D_09B05300_lobby_task[];
extern u16 D_089AD120[];

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern u8 func_08830850(Unk089CBBEC *, char *);

/* func_09C27610_game_sub: for each of 13 records (stride 0x70 from
 * D_089CC438 + 0x69BEC), prints one line per bit set in a 64-bit mask at
 * D_089CC438 + 0x6A1A8 + i * 8 and clears it, then one line when bit i of the
 * halfword at 0x6A1A0 is set, and one when bit 7 of the record's first byte
 * is set (then cleared). Clears the halfword at the end.
 * Optimized for speed; the inner test reads the mask word into a u64 local
 * and adds the hoisted integer offset k to the base (operand order). */

void func_09C27610_game_sub(void)
{
    char buf[0x80];
    char *a;
    Unk089CC438_696FC *rec;
    u64 mask;
    char *b;
    u8 i;
    u8 j;
    Unk089CC438 *g;
    s32 k;
    u64 v;

    rec = D_089CC438->unk4A0.unk6974C;
    i = 0;
    do {
        if (D_089CC438->unk4A0.unk69D08[i] != 0) {
            mask = 1;
            j = 0;
            k = (u32)i * 8 + 0x6A1A8;
            do {
                g = D_089CC438;
                v = *(u64 *)(k + (s32)g);
                if ((v & mask) != 0) {
                    sprintf(buf, func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[9]), func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[(u8)rec->unk1]), func_0885151C((Unk089CC438 *)g, D_089AD120[j]));
                    func_08830850(D_089CBBEC, buf);
                }
                j++;
                mask <<= 1;
            } while (j < 36);
        }
        D_089CC438->unk4A0.unk69D08[i] = 0;
        if (D_089CC438->unk4A0.unk69D00 & (1 << i)) {
            a = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[8]);
            b = func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[(u8)rec->unk1]);
            sprintf(buf, a, b, (u8)rec->unk16 + 1);
            func_08830850(D_089CBBEC, buf);
        }
        if (rec->unk0 & 0x80) {
            a = func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[15]);
            sprintf(buf, a, func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[(u8)rec->unk1]));
            func_08830850(D_089CBBEC, buf);
            rec->unk0 &= 0x7F;
        }
        i++;
        rec++;
    } while (i < 13);
    D_089CC438->unk4A0.unk69D00 = 0;
}

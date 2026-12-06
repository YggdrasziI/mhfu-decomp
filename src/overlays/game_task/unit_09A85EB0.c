/* unit_09A85EB0: 0x09A85EB0-0x09A86090, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85EB0_game_task.
 */

#pragma optimize_for_size off
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    char pad0[0x2BA];
    u16 f2BA;
    char pad2BC[0x28];
    s16 f2E4;
    char pad2E6[0x78];
    u16 f35E;
    char pad360[0x76];
    u16 f3D6;
    char pad3D8[0x2];
    u16 f3DA;
    char pad3DC[0x40];
    s16 f41C;
    s16 f41E;
    char pad420[0x48];
    s16 f468;
    char pad46A[0x18D];
    u8 f5F7[21];
    char pad60C[0x94];
    s16 f6A0[21];
    char pad6CA[0xA2E];
    u16 f10F8;
    char pad10FA[0x14];
    s16 f110E;
    char pad1110[0x32];
    s16 f1142;
    char pad1144[0x8];
    u8 f114C[21];
    char pad1161[0x257];
    s16 f13B8[8];
    char pad13C8[0x20C];
    s16 f15D4;
} Obj;

void func_09A85EB0_game_task(Obj *p) {
    s16 i;

    if (p->f13B8[0] > 0) p->f13B8[0]--;
    if (p->f13B8[1] > 0) p->f13B8[1]--;
    if (p->f13B8[2] > 0) p->f13B8[2]--;
    if (p->f13B8[3] > 0) p->f13B8[3]--;
    if (p->f13B8[4] > 0) p->f13B8[4]--;
    if (p->f13B8[5] > 0) p->f13B8[5]--;
    if (p->f13B8[6] > 0) p->f13B8[6]--;
    if (p->f13B8[7] > 0) p->f13B8[7]--;
    if (p->f3D6 > 0) p->f3D6--;
    if (p->f3DA > 0) p->f3DA--;
    if (p->f35E > 0 && p->f35E != 30000) p->f35E--;
    if (p->f468 > 0) p->f468--;
    if (p->f2BA > 0 && p->f2BA != 30000) p->f2BA--;
    if (p->f110E > 0) p->f110E--;
    for (i = 0; i < 21; i++) {
        if (p->f6A0[i] > 0) {
            if (--p->f6A0[i] <= 0) {
                p->f5F7[i] = 0;
                p->f6A0[i] = 0;
                p->f114C[i] = 0;
                if (i == 3) {
                    s16 v = p->f1142;
                    p->f41E = v;
                    if (v < p->f2E4) {
                        p->f2E4 = v;
                        p->f41C = v;
                    }
                }
            }
        }
    }
    if (p->f15D4 > 0) p->f15D4--;
    if (p->f10F8 > 0) p->f10F8--;
}

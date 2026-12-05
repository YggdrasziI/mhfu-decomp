/* unit_09A681B8: 0x09A681B8-0x09A68230, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A681B8_game_task.
 */

#pragma optimize_for_size off

typedef struct {
    char pad0[0x5F7];
    unsigned char unk5F7[21];
    char pad60C[0x6A0 - 0x60C];
    short unk6A0[21];
    char pad6CA[0x114C - 0x6CA];
    unsigned char unk114C[21];
} Unk09A681B8;

void func_09A6E2F0_game_task(Unk09A681B8 *p);

void func_09A681B8_game_task(Unk09A681B8 *p) {
    int i;

    for (i = 0; i < 21; i++) {
        p->unk5F7[i] = 0;
        p->unk6A0[i] = 0;
        p->unk114C[i] = 0;
    }
    func_09A6E2F0_game_task(p);
}

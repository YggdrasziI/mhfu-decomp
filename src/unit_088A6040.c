/* unit_088A6040: 0x088A6040-0x088A6088 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0xC];
    /* 0xC */ u32 unkC; /* number of entries */
    /* 0x10 */ char unk10[1][0x20];
} Table;

extern Table *D_09A0FD84[16];

char *func_088A6040(s32 arg0, u32 arg1) {
    Table *temp_v1;

    temp_v1 = D_09A0FD84[arg0];
    if (temp_v1 == 0) {
        return 0;
    }
    if (arg1 >= temp_v1->unkC) {
        return 0;
    }
    return temp_v1->unk10[arg1];
}

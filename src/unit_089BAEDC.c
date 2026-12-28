/* unit_089BAEDC: module boot (ULES01213), data 0x089BAEDC-0x089BAEFC
 * Bounds (hypothesis): two virtual tables between those of the units of BOOT.BIN and of the overlays; the first word is the
 * type (RTTI), which the tables of the game do not have: the runtime library is compiled with it.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;

/* virtual table: type, zero, functions */
typedef struct {
    u32 unk0;
    u32 unk4;
    void *unk8[2];
} UnkRec10;

extern u32 D_08933188[2];
extern char func_0890BE00[];
extern char func_0890BE48[];
extern char func_0890CB64[];
extern char func_0890D950[];

UnkRec10 D_089BAEDC = {
    (u32)D_08933188, 0x00000000,
    {
        func_0890BE00, func_0890BE48,
    },
};

UnkRec10 D_089BAEEC = {
    0x089332A8, 0x00000000,
    {
        func_0890CB64, func_0890D950,
    },
};

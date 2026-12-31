/* unit_08931238: module boot (ULES01213), data 0x08931238-0x08931340
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

/* one for each bit of the state: func_09BA4388, func_09BA43F8 (unk0), func_09BA33A0 (the others) */
typedef struct {
    u32 unk0; /* bits of the kinds */
    float unk4;
    unsigned char unk8;
    unsigned char unk9;
} UnkRecC_31238;

UnkRecC_31238 D_08931238[22] __attribute__((aligned(8))) = {
    { 0x00000001, 0.8f, 5, 0 }, { 0x00000002, 0.7f, 3, 0 },
    { 0x00000002, 0.6f, 5, 0 }, { 0x00000004, 0.6f, 5, 0 },
    { 0x00000008, 0.6f, 3, 0 }, { 0x00000008, 0.5f, 5, 1 },
    { 0x00000010, 0.6f, 3, 0 }, { 0x00000020, 0.75f, 2, 0 },
    { 0x00000040, 0.8f, 3, 1 }, { 0x00000080, 0.8f, 3, 1 },
    { 0x00000100, 0.85f, 2, 2 }, { 0x00000200, 0.6f, 2, 2 },
    { 0x00000200, 0.6f, 3, 2 }, { 0x00001000, 0.6f, 2, 3 },
    { 0x00008000, 0.6f, 3, 0 }, { 0x00008000, 0.5f, 5, 0 },
    { 0x00010000, 0.6f, 3, 0 }, { 0x00020000, 0.6f, 3, 0 },
    { 0x00040000, 0.6f, 3, 0 }, { 0x00080000, 0.85f, 2, 3 },
    { 0x00100000, 0.8f, 3, 0 }, { 0x00400000, 0.8f, 2, 2 },
};

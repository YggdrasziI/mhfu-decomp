/* unit_09AA80C0: module download_task (ULES01213), data 0x09AA80C0-0x09AA8180
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09AA80C0_download_task[14] __attribute__((aligned(8))) = {
    0x70747468, 0x762F2F3A, 0x72657069, 0x7061632E,
    0x2E6D6F63, 0x6A2E6F63, 0x73702F70, 0x484D2F70,
    0x50473250, 0x442F4C41, 0x4F545F4C, 0x48502E50,
    0x00000050, 0x00000000,
};

u32 D_09AA80F8_download_task[34] = {
    0x4C787270, 0x6564616F, 0x00000072, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000, 0x00000000, 0x00000000,
    0x00000000, 0x00000000,
};

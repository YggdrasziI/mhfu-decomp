/* unit_09AA8448: module download_task (ULES01213), data 0x09AA8448-0x09AA8478
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label, raw words until their types are known.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

u32 D_09AA8448_download_task[2] __attribute__((aligned(8))) = {
    0x52444849, 0x00000000,
};

u32 D_09AA8450_download_task[2] = {
    0x54414449, 0x00000000,
};

u32 D_09AA8458_download_task[2] = {
    0x444E4549, 0x00000000,
};

u32 D_09AA8460_download_task[2] = {
    0x534E5274, 0x00000000,
};

u32 D_09AA8468_download_task[2] = {
    0x474E5089, 0x0A1A0A0D,
};

u32 D_09AA8470_download_task[2] = {
    0x45544C50, 0x00000000,
};

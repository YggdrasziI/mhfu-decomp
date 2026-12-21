/* unit_09AA8448: module download_task (ULES01213), data 0x09AA8448-0x09AA8478
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_09AA8448_download_task[8] __attribute__((aligned(8))) = "IHDR";

char D_09AA8450_download_task[8] = "IDAT";

char D_09AA8458_download_task[8] = "IEND";

char D_09AA8460_download_task[8] = "tRNS";

u8 D_09AA8468_download_task[8] = {
    0x89, 0x50, 0x4E, 0x47, 0x0D, 0x0A, 0x1A, 0x0A,
};

char D_09AA8470_download_task[8] = "PLTE";

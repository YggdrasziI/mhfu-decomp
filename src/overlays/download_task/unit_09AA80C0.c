/* unit_09AA80C0: module download_task (ULES01213), data 0x09AA80C0-0x09AA8180
 * Bounds (hypothesis): the initialised data of the module from this address,
 * one global per label; element types from the code's accesses, raw words elsewhere.
 */
#pragma explicit_zero_data on /* all-zero globals stay in .data */
typedef unsigned int u32;
typedef unsigned char u8;

char D_09AA80C0_download_task[56] __attribute__((aligned(8))) = "http://viper.capcom.co.jp/psp/MHP2GPAL/DL_TOP.PHP";

char D_09AA80F8_download_task[136] = "prxLoader";

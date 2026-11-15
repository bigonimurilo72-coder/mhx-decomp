/* HLE: sceUmdUser - minimal implementation for UMD init sequence. */

#include <string.h>

#include "mhx/hle.h"
#include "mhx/platform.h"

/* UMD drive status constants from PSP SDK */
#define PSP_UMD_MEDIUM_PRESENT 0
#define PSP_UMD_DRIVE_READY 0x20

/* Static state to simulate a valid UMD */
static bool g_umd_medium_present = true;
static int g_umd_drive_stat = PSP_UMD_DRIVE_READY;

/* NID 0x46EBB729 */
int sceUmdCheckMedium(void) {
    mhx_platform_log(MHX_LOG_DEBUG, "sceUmdCheckMedium -> %d", g_umd_medium_present ? 0 : 1);
    return g_umd_medium_present ? 0 : 1;
}

/* NID 0xC6183D47 */
int sceUmdActivate(int mode, const char *drive) {
    mhx_platform_log(MHX_LOG_DEBUG, "sceUmdActivate(mode=%d, drive=\"%s\")", mode, drive ? drive : "NULL");
    return 0;
}

/* NID 0xE83742BA */
int sceUmdDeactivate(int mode) {
    mhx_platform_log(MHX_LOG_DEBUG, "sceUmdDeactivate(mode=%d)", mode);
    return 0;
}

/* NID 0x8EF08FCE */
int sceUmdWaitDriveStat(int stat) {
    mhx_platform_log(MHX_LOG_DEBUG, "sceUmdWaitDriveStat(wait=%d)", stat);
    /* Return immediately with success in null backend */
    return 0;
}

/* NID 0x6B4A146C */
int sceUmdGetDriveStat(void) {
    return g_umd_drive_stat;
}

/* NID 0x20628E6F */
int sceUmdGetErrorStat(void) {
    return 0;
}

/* NID 0xAEE7404D */
int sceUmdRegisterUMDCallBack(int cbid) {
    MHX_UNUSED(cbid);
    return 0;
}

/* NID 0xBD2BDE07 */
int sceUmdUnRegisterUMDCallBack(int cbid) {
    MHX_UNUSED(cbid);
    return 0;
}

/* NID 0x87533940 */
int sceUmdReplaceProhibit(void) {
    return 0;
}
/* xsystem.c — ver xsystem.h */
#include "xsystem.h"

#ifdef __vita__
#include <psp2/apputil.h>
#include <psp2/system_param.h>
#endif

static int lang_override = -1;

void xsystem_set_language_override(int l) { lang_override = l; }

DWORD xbox_language_from_vita(int v)
{
    switch (v) {
    case 0:  return XC_LANGUAGE_JAPANESE;
    case 2:  return XC_LANGUAGE_FRENCH;
    case 3:  return XC_LANGUAGE_SPANISH;
    case 4:  return XC_LANGUAGE_GERMAN;
    case 5:  return XC_LANGUAGE_ITALIAN;
    case 7:                                     /* portugués de Portugal */
    case 17: return XC_LANGUAGE_PORTUGUESE;     /* y de Brasil */
    case 9:  return XC_LANGUAGE_KOREAN;
    case 10: return XC_LANGUAGE_TCHINESE;
    default: return XC_LANGUAGE_ENGLISH;        /* inglés EE. UU./R. U. y el resto */
    }
}

DWORD XGetLanguage(void)
{
    if (lang_override >= 0) return (DWORD)lang_override;
#ifdef __vita__
    {
        static int cached = -1;
        if (cached < 0) {
            SceAppUtilInitParam ip = {0};
            SceAppUtilBootParam bp = {0};
            int l = 1;
            sceAppUtilInit(&ip, &bp);
            if (sceAppUtilSystemParamGetInt(SCE_SYSTEM_PARAM_ID_LANG, &l) < 0) l = 1;
            cached = (int)xbox_language_from_vita(l);
        }
        return (DWORD)cached;
    }
#else
    return XC_LANGUAGE_SPANISH;
#endif
}

/* La copia es PAL (Title ID 4541005B): región "resto del mundo". La pantalla de la Vita es
 * 16:9, así que se anuncia panorámico a 60 Hz. */
DWORD XGetGameRegion(void) { return XC_GAME_REGION_RESTOFWORLD; }
DWORD XGetVideoFlags(void) { return XC_VIDEO_FLAGS_WIDESCREEN | XC_VIDEO_FLAGS_PAL_60Hz; }
DWORD XGetVideoStandard(void) { return XC_VIDEO_STANDARD_PAL_I; }
DWORD XGetAVPack(void) { return XC_AV_PACK_HDTV; }

int XNetStartup(const void *p) { (void)p; return 10050; /* WSAENETDOWN */ }
int XNetCleanup(void) { return 0; }
DWORD XNetGetEthernetLinkStatus(void) { return 0; }          /* cable desconectado */
int32_t XOnlineStartup(const void *p) { (void)p; return (int32_t)0x80151000u; /* XONLINE_E_NO_NETWORK_CONNECTION */ }
int32_t XOnlineCleanup(void) { return 0; }

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

int xsystem_selftest(void (*log_fn)(const char *))
{
    int fails = 0;
    DWORD l;
    CHECK(xbox_language_from_vita(3) == XC_LANGUAGE_SPANISH);
    CHECK(xbox_language_from_vita(1) == XC_LANGUAGE_ENGLISH && xbox_language_from_vita(18) == XC_LANGUAGE_ENGLISH);
    CHECK(xbox_language_from_vita(17) == XC_LANGUAGE_PORTUGUESE && xbox_language_from_vita(8) == XC_LANGUAGE_ENGLISH);
    l = XGetLanguage();
    CHECK(l >= XC_LANGUAGE_ENGLISH && l <= XC_LANGUAGE_PORTUGUESE);
    xsystem_set_language_override(XC_LANGUAGE_GERMAN);
    CHECK(XGetLanguage() == XC_LANGUAGE_GERMAN);
    xsystem_set_language_override(-1);
    CHECK(XGetGameRegion() == XC_GAME_REGION_RESTOFWORLD);
    CHECK(XGetVideoFlags() & XC_VIDEO_FLAGS_WIDESCREEN);
    CHECK(XNetStartup(0) != 0 && XNetGetEthernetLinkStatus() == 0 && XOnlineStartup(0) < 0);
    return fails;
}

/* GENERADO por tools/decomp/gen_kernel.py: ordinales del núcleo de la Xbox → implementaciones xk_*. */
#include <stdint.h>
#include "xkernel.h"

extern uint32_t xk_AvGetSavedDataAddress() __attribute__((weak));
static uint32_t xk_stub_1(void) { return xk_stub_log(1, "AvGetSavedDataAddress"); }
static uint32_t xk_w_1(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_AvGetSavedDataAddress ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_AvGetSavedDataAddress)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(1, "AvGetSavedDataAddress", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_AvSendTVEncoderOption() __attribute__((weak));
static uint32_t xk_stub_2(void) { return xk_stub_log(2, "AvSendTVEncoderOption"); }
static uint32_t xk_w_2(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_AvSendTVEncoderOption ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_AvSendTVEncoderOption)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(2, "AvSendTVEncoderOption", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_AvSetDisplayMode() __attribute__((weak));
static uint32_t xk_stub_3(void) { return xk_stub_log(3, "AvSetDisplayMode"); }
static uint32_t xk_w_3(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_AvSetDisplayMode ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_AvSetDisplayMode)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(3, "AvSetDisplayMode", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_AvSetSavedDataAddress() __attribute__((weak));
static uint32_t xk_stub_4(void) { return xk_stub_log(4, "AvSetSavedDataAddress"); }
static uint32_t xk_w_4(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_AvSetSavedDataAddress ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_AvSetSavedDataAddress)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(4, "AvSetSavedDataAddress", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgBreakPoint() __attribute__((weak));
static uint32_t xk_stub_5(void) { return xk_stub_log(5, "DbgBreakPoint"); }
static uint32_t xk_w_5(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgBreakPoint ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgBreakPoint)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(5, "DbgBreakPoint", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgBreakPointWithStatus() __attribute__((weak));
static uint32_t xk_stub_6(void) { return xk_stub_log(6, "DbgBreakPointWithStatus"); }
static uint32_t xk_w_6(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgBreakPointWithStatus ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgBreakPointWithStatus)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(6, "DbgBreakPointWithStatus", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgLoadImageSymbols() __attribute__((weak));
static uint32_t xk_stub_7(void) { return xk_stub_log(7, "DbgLoadImageSymbols"); }
static uint32_t xk_w_7(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgLoadImageSymbols ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgLoadImageSymbols)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(7, "DbgLoadImageSymbols", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgPrint() __attribute__((weak));
static uint32_t xk_stub_8(void) { return xk_stub_log(8, "DbgPrint"); }
static uint32_t xk_w_8(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgPrint ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgPrint)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(8, "DbgPrint", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalReadSMCTrayState() __attribute__((weak));
static uint32_t xk_stub_9(void) { return xk_stub_log(9, "HalReadSMCTrayState"); }
static uint32_t xk_w_9(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalReadSMCTrayState ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalReadSMCTrayState)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(9, "HalReadSMCTrayState", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgPrompt() __attribute__((weak));
static uint32_t xk_stub_10(void) { return xk_stub_log(10, "DbgPrompt"); }
static uint32_t xk_w_10(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgPrompt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgPrompt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(10, "DbgPrompt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_DbgUnLoadImageSymbols() __attribute__((weak));
static uint32_t xk_stub_11(void) { return xk_stub_log(11, "DbgUnLoadImageSymbols"); }
static uint32_t xk_w_11(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_DbgUnLoadImageSymbols ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_DbgUnLoadImageSymbols)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(11, "DbgUnLoadImageSymbols", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExAcquireReadWriteLockExclusive() __attribute__((weak));
static uint32_t xk_stub_12(void) { return xk_stub_log(12, "ExAcquireReadWriteLockExclusive"); }
static uint32_t xk_w_12(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExAcquireReadWriteLockExclusive ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExAcquireReadWriteLockExclusive)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(12, "ExAcquireReadWriteLockExclusive", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExAcquireReadWriteLockShared() __attribute__((weak));
static uint32_t xk_stub_13(void) { return xk_stub_log(13, "ExAcquireReadWriteLockShared"); }
static uint32_t xk_w_13(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExAcquireReadWriteLockShared ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExAcquireReadWriteLockShared)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(13, "ExAcquireReadWriteLockShared", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExAllocatePool() __attribute__((weak));
static uint32_t xk_stub_14(void) { return xk_stub_log(14, "ExAllocatePool"); }
static uint32_t xk_w_14(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExAllocatePool ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExAllocatePool)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(14, "ExAllocatePool", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExAllocatePoolWithTag() __attribute__((weak));
static uint32_t xk_stub_15(void) { return xk_stub_log(15, "ExAllocatePoolWithTag"); }
static uint32_t xk_w_15(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExAllocatePoolWithTag ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExAllocatePoolWithTag)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(15, "ExAllocatePoolWithTag", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExEventObjectType() __attribute__((weak));
static uint32_t xk_stub_16(void) { return xk_stub_log(16, "ExEventObjectType"); }
static uint32_t xk_w_16(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExEventObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExEventObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(16, "ExEventObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExFreePool() __attribute__((weak));
static uint32_t xk_stub_17(void) { return xk_stub_log(17, "ExFreePool"); }
static uint32_t xk_w_17(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExFreePool ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExFreePool)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(17, "ExFreePool", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExInitializeReadWriteLock() __attribute__((weak));
static uint32_t xk_stub_18(void) { return xk_stub_log(18, "ExInitializeReadWriteLock"); }
static uint32_t xk_w_18(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExInitializeReadWriteLock ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExInitializeReadWriteLock)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(18, "ExInitializeReadWriteLock", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExInterlockedAddLargeInteger() __attribute__((weak));
static uint32_t xk_stub_19(void) { return xk_stub_log(19, "ExInterlockedAddLargeInteger"); }
static uint32_t xk_w_19(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExInterlockedAddLargeInteger ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExInterlockedAddLargeInteger)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(19, "ExInterlockedAddLargeInteger", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExInterlockedAddLargeStatistic() __attribute__((weak));
static uint32_t xk_stub_20(void) { return xk_stub_log(20, "ExInterlockedAddLargeStatistic"); }
static uint32_t xk_w_20(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExInterlockedAddLargeStatistic ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExInterlockedAddLargeStatistic)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(20, "ExInterlockedAddLargeStatistic", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExInterlockedCompareExchange64() __attribute__((weak));
static uint32_t xk_stub_21(void) { return xk_stub_log(21, "ExInterlockedCompareExchange64"); }
static uint32_t xk_w_21(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExInterlockedCompareExchange64 ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExInterlockedCompareExchange64)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(21, "ExInterlockedCompareExchange64", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExMutantObjectType() __attribute__((weak));
static uint32_t xk_stub_22(void) { return xk_stub_log(22, "ExMutantObjectType"); }
static uint32_t xk_w_22(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExMutantObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExMutantObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(22, "ExMutantObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExQueryPoolBlockSize() __attribute__((weak));
static uint32_t xk_stub_23(void) { return xk_stub_log(23, "ExQueryPoolBlockSize"); }
static uint32_t xk_w_23(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExQueryPoolBlockSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExQueryPoolBlockSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(23, "ExQueryPoolBlockSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExQueryNonVolatileSetting() __attribute__((weak));
static uint32_t xk_stub_24(void) { return xk_stub_log(24, "ExQueryNonVolatileSetting"); }
static uint32_t xk_w_24(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExQueryNonVolatileSetting ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExQueryNonVolatileSetting)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(24, "ExQueryNonVolatileSetting", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExReadWriteRefurbInfo() __attribute__((weak));
static uint32_t xk_stub_25(void) { return xk_stub_log(25, "ExReadWriteRefurbInfo"); }
static uint32_t xk_w_25(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExReadWriteRefurbInfo ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExReadWriteRefurbInfo)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(25, "ExReadWriteRefurbInfo", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExRaiseException() __attribute__((weak));
static uint32_t xk_stub_26(void) { return xk_stub_log(26, "ExRaiseException"); }
static uint32_t xk_w_26(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExRaiseException ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExRaiseException)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(26, "ExRaiseException", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExRaiseStatus() __attribute__((weak));
static uint32_t xk_stub_27(void) { return xk_stub_log(27, "ExRaiseStatus"); }
static uint32_t xk_w_27(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExRaiseStatus ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExRaiseStatus)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(27, "ExRaiseStatus", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExReleaseReadWriteLock() __attribute__((weak));
static uint32_t xk_stub_28(void) { return xk_stub_log(28, "ExReleaseReadWriteLock"); }
static uint32_t xk_w_28(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExReleaseReadWriteLock ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExReleaseReadWriteLock)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(28, "ExReleaseReadWriteLock", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExSaveNonVolatileSetting() __attribute__((weak));
static uint32_t xk_stub_29(void) { return xk_stub_log(29, "ExSaveNonVolatileSetting"); }
static uint32_t xk_w_29(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExSaveNonVolatileSetting ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExSaveNonVolatileSetting)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(29, "ExSaveNonVolatileSetting", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExSemaphoreObjectType() __attribute__((weak));
static uint32_t xk_stub_30(void) { return xk_stub_log(30, "ExSemaphoreObjectType"); }
static uint32_t xk_w_30(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExSemaphoreObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExSemaphoreObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(30, "ExSemaphoreObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExTimerObjectType() __attribute__((weak));
static uint32_t xk_stub_31(void) { return xk_stub_log(31, "ExTimerObjectType"); }
static uint32_t xk_w_31(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExTimerObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExTimerObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(31, "ExTimerObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExfInterlockedInsertHeadList() __attribute__((weak));
static uint32_t xk_stub_32(void) { return xk_stub_log(32, "ExfInterlockedInsertHeadList"); }
static uint32_t xk_w_32(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExfInterlockedInsertHeadList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExfInterlockedInsertHeadList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(32, "ExfInterlockedInsertHeadList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExfInterlockedInsertTailList() __attribute__((weak));
static uint32_t xk_stub_33(void) { return xk_stub_log(33, "ExfInterlockedInsertTailList"); }
static uint32_t xk_w_33(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExfInterlockedInsertTailList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExfInterlockedInsertTailList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(33, "ExfInterlockedInsertTailList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ExfInterlockedRemoveHeadList() __attribute__((weak));
static uint32_t xk_stub_34(void) { return xk_stub_log(34, "ExfInterlockedRemoveHeadList"); }
static uint32_t xk_w_34(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ExfInterlockedRemoveHeadList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ExfInterlockedRemoveHeadList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(34, "ExfInterlockedRemoveHeadList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_FscGetCacheSize() __attribute__((weak));
static uint32_t xk_stub_35(void) { return xk_stub_log(35, "FscGetCacheSize"); }
static uint32_t xk_w_35(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_FscGetCacheSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_FscGetCacheSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(35, "FscGetCacheSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_FscInvalidateIdleBlocks() __attribute__((weak));
static uint32_t xk_stub_36(void) { return xk_stub_log(36, "FscInvalidateIdleBlocks"); }
static uint32_t xk_w_36(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_FscInvalidateIdleBlocks ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_FscInvalidateIdleBlocks)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(36, "FscInvalidateIdleBlocks", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_FscSetCacheSize() __attribute__((weak));
static uint32_t xk_stub_37(void) { return xk_stub_log(37, "FscSetCacheSize"); }
static uint32_t xk_w_37(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_FscSetCacheSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_FscSetCacheSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(37, "FscSetCacheSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalClearSoftwareInterrupt() __attribute__((weak));
static uint32_t xk_stub_38(void) { return xk_stub_log(38, "HalClearSoftwareInterrupt"); }
static uint32_t xk_w_38(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalClearSoftwareInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalClearSoftwareInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(38, "HalClearSoftwareInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalDisableSystemInterrupt() __attribute__((weak));
static uint32_t xk_stub_39(void) { return xk_stub_log(39, "HalDisableSystemInterrupt"); }
static uint32_t xk_w_39(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalDisableSystemInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalDisableSystemInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(39, "HalDisableSystemInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalDiskCachePartitionCount() __attribute__((weak));
static uint32_t xk_stub_40(void) { return xk_stub_log(40, "HalDiskCachePartitionCount"); }
static uint32_t xk_w_40(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalDiskCachePartitionCount ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalDiskCachePartitionCount)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(40, "HalDiskCachePartitionCount", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalDiskModelNumber() __attribute__((weak));
static uint32_t xk_stub_41(void) { return xk_stub_log(41, "HalDiskModelNumber"); }
static uint32_t xk_w_41(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalDiskModelNumber ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalDiskModelNumber)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(41, "HalDiskModelNumber", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalDiskSerialNumber() __attribute__((weak));
static uint32_t xk_stub_42(void) { return xk_stub_log(42, "HalDiskSerialNumber"); }
static uint32_t xk_w_42(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalDiskSerialNumber ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalDiskSerialNumber)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(42, "HalDiskSerialNumber", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalEnableSystemInterrupt() __attribute__((weak));
static uint32_t xk_stub_43(void) { return xk_stub_log(43, "HalEnableSystemInterrupt"); }
static uint32_t xk_w_43(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalEnableSystemInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalEnableSystemInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(43, "HalEnableSystemInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalGetInterruptVector() __attribute__((weak));
static uint32_t xk_stub_44(void) { return xk_stub_log(44, "HalGetInterruptVector"); }
static uint32_t xk_w_44(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalGetInterruptVector ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalGetInterruptVector)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(44, "HalGetInterruptVector", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalReadSMBusValue() __attribute__((weak));
static uint32_t xk_stub_45(void) { return xk_stub_log(45, "HalReadSMBusValue"); }
static uint32_t xk_w_45(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalReadSMBusValue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalReadSMBusValue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(45, "HalReadSMBusValue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalReadWritePCISpace() __attribute__((weak));
static uint32_t xk_stub_46(void) { return xk_stub_log(46, "HalReadWritePCISpace"); }
static uint32_t xk_w_46(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalReadWritePCISpace ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalReadWritePCISpace)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(46, "HalReadWritePCISpace", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalRegisterShutdownNotification() __attribute__((weak));
static uint32_t xk_stub_47(void) { return xk_stub_log(47, "HalRegisterShutdownNotification"); }
static uint32_t xk_w_47(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalRegisterShutdownNotification ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalRegisterShutdownNotification)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(47, "HalRegisterShutdownNotification", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalRequestSoftwareInterrupt() __attribute__((weak));
static uint32_t xk_stub_48(void) { return xk_stub_log(48, "HalRequestSoftwareInterrupt"); }
static uint32_t xk_w_48(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalRequestSoftwareInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalRequestSoftwareInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(48, "HalRequestSoftwareInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalReturnToFirmware() __attribute__((weak));
static uint32_t xk_stub_49(void) { return xk_stub_log(49, "HalReturnToFirmware"); }
static uint32_t xk_w_49(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalReturnToFirmware ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalReturnToFirmware)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(49, "HalReturnToFirmware", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalWriteSMBusValue() __attribute__((weak));
static uint32_t xk_stub_50(void) { return xk_stub_log(50, "HalWriteSMBusValue"); }
static uint32_t xk_w_50(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalWriteSMBusValue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalWriteSMBusValue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(50, "HalWriteSMBusValue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedCompareExchange() __attribute__((weak));
static uint32_t xk_stub_51(void) { return xk_stub_log(51, "InterlockedCompareExchange"); }
static uint32_t xk_w_51(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedCompareExchange ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedCompareExchange)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(51, "InterlockedCompareExchange", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedDecrement() __attribute__((weak));
static uint32_t xk_stub_52(void) { return xk_stub_log(52, "InterlockedDecrement"); }
static uint32_t xk_w_52(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedDecrement ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedDecrement)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(52, "InterlockedDecrement", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedIncrement() __attribute__((weak));
static uint32_t xk_stub_53(void) { return xk_stub_log(53, "InterlockedIncrement"); }
static uint32_t xk_w_53(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedIncrement ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedIncrement)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(53, "InterlockedIncrement", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedExchange() __attribute__((weak));
static uint32_t xk_stub_54(void) { return xk_stub_log(54, "InterlockedExchange"); }
static uint32_t xk_w_54(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedExchange ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedExchange)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(54, "InterlockedExchange", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedExchangeAdd() __attribute__((weak));
static uint32_t xk_stub_55(void) { return xk_stub_log(55, "InterlockedExchangeAdd"); }
static uint32_t xk_w_55(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedExchangeAdd ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedExchangeAdd)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(55, "InterlockedExchangeAdd", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedFlushSList() __attribute__((weak));
static uint32_t xk_stub_56(void) { return xk_stub_log(56, "InterlockedFlushSList"); }
static uint32_t xk_w_56(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedFlushSList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedFlushSList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(56, "InterlockedFlushSList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedPopEntrySList() __attribute__((weak));
static uint32_t xk_stub_57(void) { return xk_stub_log(57, "InterlockedPopEntrySList"); }
static uint32_t xk_w_57(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedPopEntrySList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedPopEntrySList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(57, "InterlockedPopEntrySList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_InterlockedPushEntrySList() __attribute__((weak));
static uint32_t xk_stub_58(void) { return xk_stub_log(58, "InterlockedPushEntrySList"); }
static uint32_t xk_w_58(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_InterlockedPushEntrySList ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_InterlockedPushEntrySList)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(58, "InterlockedPushEntrySList", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoAllocateIrp() __attribute__((weak));
static uint32_t xk_stub_59(void) { return xk_stub_log(59, "IoAllocateIrp"); }
static uint32_t xk_w_59(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoAllocateIrp ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoAllocateIrp)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(59, "IoAllocateIrp", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoBuildAsynchronousFsdRequest() __attribute__((weak));
static uint32_t xk_stub_60(void) { return xk_stub_log(60, "IoBuildAsynchronousFsdRequest"); }
static uint32_t xk_w_60(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoBuildAsynchronousFsdRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoBuildAsynchronousFsdRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(60, "IoBuildAsynchronousFsdRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoBuildDeviceIoControlRequest() __attribute__((weak));
static uint32_t xk_stub_61(void) { return xk_stub_log(61, "IoBuildDeviceIoControlRequest"); }
static uint32_t xk_w_61(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoBuildDeviceIoControlRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoBuildDeviceIoControlRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(61, "IoBuildDeviceIoControlRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoBuildSynchronousFsdRequest() __attribute__((weak));
static uint32_t xk_stub_62(void) { return xk_stub_log(62, "IoBuildSynchronousFsdRequest"); }
static uint32_t xk_w_62(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoBuildSynchronousFsdRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoBuildSynchronousFsdRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(62, "IoBuildSynchronousFsdRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoCheckShareAccess() __attribute__((weak));
static uint32_t xk_stub_63(void) { return xk_stub_log(63, "IoCheckShareAccess"); }
static uint32_t xk_w_63(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoCheckShareAccess ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoCheckShareAccess)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(63, "IoCheckShareAccess", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoCompletionObjectType() __attribute__((weak));
static uint32_t xk_stub_64(void) { return xk_stub_log(64, "IoCompletionObjectType"); }
static uint32_t xk_w_64(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoCompletionObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoCompletionObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(64, "IoCompletionObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoCreateDevice() __attribute__((weak));
static uint32_t xk_stub_65(void) { return xk_stub_log(65, "IoCreateDevice"); }
static uint32_t xk_w_65(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoCreateDevice ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoCreateDevice)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(65, "IoCreateDevice", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoCreateFile() __attribute__((weak));
static uint32_t xk_stub_66(void) { return xk_stub_log(66, "IoCreateFile"); }
static uint32_t xk_w_66(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoCreateFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoCreateFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(66, "IoCreateFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoCreateSymbolicLink() __attribute__((weak));
static uint32_t xk_stub_67(void) { return xk_stub_log(67, "IoCreateSymbolicLink"); }
static uint32_t xk_w_67(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoCreateSymbolicLink ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoCreateSymbolicLink)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(67, "IoCreateSymbolicLink", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoDeleteDevice() __attribute__((weak));
static uint32_t xk_stub_68(void) { return xk_stub_log(68, "IoDeleteDevice"); }
static uint32_t xk_w_68(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoDeleteDevice ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoDeleteDevice)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(68, "IoDeleteDevice", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoDeleteSymbolicLink() __attribute__((weak));
static uint32_t xk_stub_69(void) { return xk_stub_log(69, "IoDeleteSymbolicLink"); }
static uint32_t xk_w_69(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoDeleteSymbolicLink ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoDeleteSymbolicLink)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(69, "IoDeleteSymbolicLink", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoDeviceObjectType() __attribute__((weak));
static uint32_t xk_stub_70(void) { return xk_stub_log(70, "IoDeviceObjectType"); }
static uint32_t xk_w_70(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoDeviceObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoDeviceObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(70, "IoDeviceObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoFileObjectType() __attribute__((weak));
static uint32_t xk_stub_71(void) { return xk_stub_log(71, "IoFileObjectType"); }
static uint32_t xk_w_71(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoFileObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoFileObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(71, "IoFileObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoFreeIrp() __attribute__((weak));
static uint32_t xk_stub_72(void) { return xk_stub_log(72, "IoFreeIrp"); }
static uint32_t xk_w_72(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoFreeIrp ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoFreeIrp)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(72, "IoFreeIrp", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoInitializeIrp() __attribute__((weak));
static uint32_t xk_stub_73(void) { return xk_stub_log(73, "IoInitializeIrp"); }
static uint32_t xk_w_73(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoInitializeIrp ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoInitializeIrp)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(73, "IoInitializeIrp", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoInvalidDeviceRequest() __attribute__((weak));
static uint32_t xk_stub_74(void) { return xk_stub_log(74, "IoInvalidDeviceRequest"); }
static uint32_t xk_w_74(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoInvalidDeviceRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoInvalidDeviceRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(74, "IoInvalidDeviceRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoQueryFileInformation() __attribute__((weak));
static uint32_t xk_stub_75(void) { return xk_stub_log(75, "IoQueryFileInformation"); }
static uint32_t xk_w_75(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoQueryFileInformation ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoQueryFileInformation)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(75, "IoQueryFileInformation", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoQueryVolumeInformation() __attribute__((weak));
static uint32_t xk_stub_76(void) { return xk_stub_log(76, "IoQueryVolumeInformation"); }
static uint32_t xk_w_76(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoQueryVolumeInformation ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoQueryVolumeInformation)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(76, "IoQueryVolumeInformation", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoQueueThreadIrp() __attribute__((weak));
static uint32_t xk_stub_77(void) { return xk_stub_log(77, "IoQueueThreadIrp"); }
static uint32_t xk_w_77(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoQueueThreadIrp ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoQueueThreadIrp)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(77, "IoQueueThreadIrp", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoRemoveShareAccess() __attribute__((weak));
static uint32_t xk_stub_78(void) { return xk_stub_log(78, "IoRemoveShareAccess"); }
static uint32_t xk_w_78(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoRemoveShareAccess ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoRemoveShareAccess)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(78, "IoRemoveShareAccess", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoSetIoCompletion() __attribute__((weak));
static uint32_t xk_stub_79(void) { return xk_stub_log(79, "IoSetIoCompletion"); }
static uint32_t xk_w_79(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoSetIoCompletion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoSetIoCompletion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(79, "IoSetIoCompletion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoSetShareAccess() __attribute__((weak));
static uint32_t xk_stub_80(void) { return xk_stub_log(80, "IoSetShareAccess"); }
static uint32_t xk_w_80(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoSetShareAccess ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoSetShareAccess)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(80, "IoSetShareAccess", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoStartNextPacket() __attribute__((weak));
static uint32_t xk_stub_81(void) { return xk_stub_log(81, "IoStartNextPacket"); }
static uint32_t xk_w_81(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoStartNextPacket ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoStartNextPacket)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(81, "IoStartNextPacket", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoStartNextPacketByKey() __attribute__((weak));
static uint32_t xk_stub_82(void) { return xk_stub_log(82, "IoStartNextPacketByKey"); }
static uint32_t xk_w_82(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoStartNextPacketByKey ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoStartNextPacketByKey)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(82, "IoStartNextPacketByKey", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoStartPacket() __attribute__((weak));
static uint32_t xk_stub_83(void) { return xk_stub_log(83, "IoStartPacket"); }
static uint32_t xk_w_83(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoStartPacket ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoStartPacket)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(83, "IoStartPacket", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoSynchronousDeviceIoControlRequest() __attribute__((weak));
static uint32_t xk_stub_84(void) { return xk_stub_log(84, "IoSynchronousDeviceIoControlRequest"); }
static uint32_t xk_w_84(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoSynchronousDeviceIoControlRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoSynchronousDeviceIoControlRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(84, "IoSynchronousDeviceIoControlRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoSynchronousFsdRequest() __attribute__((weak));
static uint32_t xk_stub_85(void) { return xk_stub_log(85, "IoSynchronousFsdRequest"); }
static uint32_t xk_w_85(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoSynchronousFsdRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoSynchronousFsdRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(85, "IoSynchronousFsdRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IofCallDriver() __attribute__((weak));
static uint32_t xk_stub_86(void) { return xk_stub_log(86, "IofCallDriver"); }
static uint32_t xk_w_86(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IofCallDriver ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IofCallDriver)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(86, "IofCallDriver", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IofCompleteRequest() __attribute__((weak));
static uint32_t xk_stub_87(void) { return xk_stub_log(87, "IofCompleteRequest"); }
static uint32_t xk_w_87(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IofCompleteRequest ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IofCompleteRequest)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(87, "IofCompleteRequest", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KdDebuggerEnabled() __attribute__((weak));
static uint32_t xk_stub_88(void) { return xk_stub_log(88, "KdDebuggerEnabled"); }
static uint32_t xk_w_88(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KdDebuggerEnabled ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KdDebuggerEnabled)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(88, "KdDebuggerEnabled", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KdDebuggerNotPresent() __attribute__((weak));
static uint32_t xk_stub_89(void) { return xk_stub_log(89, "KdDebuggerNotPresent"); }
static uint32_t xk_w_89(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KdDebuggerNotPresent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KdDebuggerNotPresent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(89, "KdDebuggerNotPresent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoDismountVolume() __attribute__((weak));
static uint32_t xk_stub_90(void) { return xk_stub_log(90, "IoDismountVolume"); }
static uint32_t xk_w_90(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoDismountVolume ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoDismountVolume)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(90, "IoDismountVolume", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoDismountVolumeByName() __attribute__((weak));
static uint32_t xk_stub_91(void) { return xk_stub_log(91, "IoDismountVolumeByName"); }
static uint32_t xk_w_91(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoDismountVolumeByName ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoDismountVolumeByName)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(91, "IoDismountVolumeByName", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeAlertResumeThread() __attribute__((weak));
static uint32_t xk_stub_92(void) { return xk_stub_log(92, "KeAlertResumeThread"); }
static uint32_t xk_w_92(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeAlertResumeThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeAlertResumeThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(92, "KeAlertResumeThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeAlertThread() __attribute__((weak));
static uint32_t xk_stub_93(void) { return xk_stub_log(93, "KeAlertThread"); }
static uint32_t xk_w_93(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeAlertThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeAlertThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(93, "KeAlertThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeBoostPriorityThread() __attribute__((weak));
static uint32_t xk_stub_94(void) { return xk_stub_log(94, "KeBoostPriorityThread"); }
static uint32_t xk_w_94(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeBoostPriorityThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeBoostPriorityThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(94, "KeBoostPriorityThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeBugCheck() __attribute__((weak));
static uint32_t xk_stub_95(void) { return xk_stub_log(95, "KeBugCheck"); }
static uint32_t xk_w_95(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeBugCheck ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeBugCheck)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(95, "KeBugCheck", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeBugCheckEx() __attribute__((weak));
static uint32_t xk_stub_96(void) { return xk_stub_log(96, "KeBugCheckEx"); }
static uint32_t xk_w_96(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeBugCheckEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeBugCheckEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(96, "KeBugCheckEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeCancelTimer() __attribute__((weak));
static uint32_t xk_stub_97(void) { return xk_stub_log(97, "KeCancelTimer"); }
static uint32_t xk_w_97(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeCancelTimer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeCancelTimer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(97, "KeCancelTimer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeConnectInterrupt() __attribute__((weak));
static uint32_t xk_stub_98(void) { return xk_stub_log(98, "KeConnectInterrupt"); }
static uint32_t xk_w_98(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeConnectInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeConnectInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(98, "KeConnectInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeDelayExecutionThread() __attribute__((weak));
static uint32_t xk_stub_99(void) { return xk_stub_log(99, "KeDelayExecutionThread"); }
static uint32_t xk_w_99(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeDelayExecutionThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeDelayExecutionThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(99, "KeDelayExecutionThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeDisconnectInterrupt() __attribute__((weak));
static uint32_t xk_stub_100(void) { return xk_stub_log(100, "KeDisconnectInterrupt"); }
static uint32_t xk_w_100(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeDisconnectInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeDisconnectInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(100, "KeDisconnectInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeEnterCriticalRegion() __attribute__((weak));
static uint32_t xk_stub_101(void) { return xk_stub_log(101, "KeEnterCriticalRegion"); }
static uint32_t xk_w_101(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeEnterCriticalRegion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeEnterCriticalRegion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(101, "KeEnterCriticalRegion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmGlobalData() __attribute__((weak));
static uint32_t xk_stub_102(void) { return xk_stub_log(102, "MmGlobalData"); }
static uint32_t xk_w_102(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmGlobalData ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmGlobalData)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(102, "MmGlobalData", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeGetCurrentIrql() __attribute__((weak));
static uint32_t xk_stub_103(void) { return xk_stub_log(103, "KeGetCurrentIrql"); }
static uint32_t xk_w_103(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeGetCurrentIrql ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeGetCurrentIrql)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(103, "KeGetCurrentIrql", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeGetCurrentThread() __attribute__((weak));
static uint32_t xk_stub_104(void) { return xk_stub_log(104, "KeGetCurrentThread"); }
static uint32_t xk_w_104(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeGetCurrentThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeGetCurrentThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(104, "KeGetCurrentThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeApc() __attribute__((weak));
static uint32_t xk_stub_105(void) { return xk_stub_log(105, "KeInitializeApc"); }
static uint32_t xk_w_105(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeApc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeApc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(105, "KeInitializeApc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_106(void) { return xk_stub_log(106, "KeInitializeDeviceQueue"); }
static uint32_t xk_w_106(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(106, "KeInitializeDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeDpc() __attribute__((weak));
static uint32_t xk_stub_107(void) { return xk_stub_log(107, "KeInitializeDpc"); }
static uint32_t xk_w_107(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeDpc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeDpc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(107, "KeInitializeDpc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeEvent() __attribute__((weak));
static uint32_t xk_stub_108(void) { return xk_stub_log(108, "KeInitializeEvent"); }
static uint32_t xk_w_108(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(108, "KeInitializeEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeInterrupt() __attribute__((weak));
static uint32_t xk_stub_109(void) { return xk_stub_log(109, "KeInitializeInterrupt"); }
static uint32_t xk_w_109(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeInterrupt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeInterrupt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(109, "KeInitializeInterrupt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeMutant() __attribute__((weak));
static uint32_t xk_stub_110(void) { return xk_stub_log(110, "KeInitializeMutant"); }
static uint32_t xk_w_110(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeMutant ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeMutant)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(110, "KeInitializeMutant", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeQueue() __attribute__((weak));
static uint32_t xk_stub_111(void) { return xk_stub_log(111, "KeInitializeQueue"); }
static uint32_t xk_w_111(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(111, "KeInitializeQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeSemaphore() __attribute__((weak));
static uint32_t xk_stub_112(void) { return xk_stub_log(112, "KeInitializeSemaphore"); }
static uint32_t xk_w_112(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeSemaphore ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeSemaphore)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(112, "KeInitializeSemaphore", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInitializeTimerEx() __attribute__((weak));
static uint32_t xk_stub_113(void) { return xk_stub_log(113, "KeInitializeTimerEx"); }
static uint32_t xk_w_113(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInitializeTimerEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInitializeTimerEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(113, "KeInitializeTimerEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertByKeyDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_114(void) { return xk_stub_log(114, "KeInsertByKeyDeviceQueue"); }
static uint32_t xk_w_114(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertByKeyDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertByKeyDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(114, "KeInsertByKeyDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_115(void) { return xk_stub_log(115, "KeInsertDeviceQueue"); }
static uint32_t xk_w_115(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(115, "KeInsertDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertHeadQueue() __attribute__((weak));
static uint32_t xk_stub_116(void) { return xk_stub_log(116, "KeInsertHeadQueue"); }
static uint32_t xk_w_116(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertHeadQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertHeadQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(116, "KeInsertHeadQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertQueue() __attribute__((weak));
static uint32_t xk_stub_117(void) { return xk_stub_log(117, "KeInsertQueue"); }
static uint32_t xk_w_117(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(117, "KeInsertQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertQueueApc() __attribute__((weak));
static uint32_t xk_stub_118(void) { return xk_stub_log(118, "KeInsertQueueApc"); }
static uint32_t xk_w_118(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertQueueApc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertQueueApc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(118, "KeInsertQueueApc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInsertQueueDpc() __attribute__((weak));
static uint32_t xk_stub_119(void) { return xk_stub_log(119, "KeInsertQueueDpc"); }
static uint32_t xk_w_119(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInsertQueueDpc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInsertQueueDpc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(119, "KeInsertQueueDpc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeInterruptTime() __attribute__((weak));
static uint32_t xk_stub_120(void) { return xk_stub_log(120, "KeInterruptTime"); }
static uint32_t xk_w_120(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeInterruptTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeInterruptTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(120, "KeInterruptTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeIsExecutingDpc() __attribute__((weak));
static uint32_t xk_stub_121(void) { return xk_stub_log(121, "KeIsExecutingDpc"); }
static uint32_t xk_w_121(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeIsExecutingDpc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeIsExecutingDpc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(121, "KeIsExecutingDpc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeLeaveCriticalRegion() __attribute__((weak));
static uint32_t xk_stub_122(void) { return xk_stub_log(122, "KeLeaveCriticalRegion"); }
static uint32_t xk_w_122(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeLeaveCriticalRegion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeLeaveCriticalRegion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(122, "KeLeaveCriticalRegion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KePulseEvent() __attribute__((weak));
static uint32_t xk_stub_123(void) { return xk_stub_log(123, "KePulseEvent"); }
static uint32_t xk_w_123(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KePulseEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KePulseEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(123, "KePulseEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeQueryBasePriorityThread() __attribute__((weak));
static uint32_t xk_stub_124(void) { return xk_stub_log(124, "KeQueryBasePriorityThread"); }
static uint32_t xk_w_124(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeQueryBasePriorityThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeQueryBasePriorityThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(124, "KeQueryBasePriorityThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeQueryInterruptTime() __attribute__((weak));
static uint32_t xk_stub_125(void) { return xk_stub_log(125, "KeQueryInterruptTime"); }
static uint32_t xk_w_125(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeQueryInterruptTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeQueryInterruptTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(125, "KeQueryInterruptTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeQueryPerformanceCounter() __attribute__((weak));
static uint32_t xk_stub_126(void) { return xk_stub_log(126, "KeQueryPerformanceCounter"); }
static uint32_t xk_w_126(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeQueryPerformanceCounter ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeQueryPerformanceCounter)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(126, "KeQueryPerformanceCounter", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeQueryPerformanceFrequency() __attribute__((weak));
static uint32_t xk_stub_127(void) { return xk_stub_log(127, "KeQueryPerformanceFrequency"); }
static uint32_t xk_w_127(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeQueryPerformanceFrequency ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeQueryPerformanceFrequency)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(127, "KeQueryPerformanceFrequency", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeQuerySystemTime() __attribute__((weak));
static uint32_t xk_stub_128(void) { return xk_stub_log(128, "KeQuerySystemTime"); }
static uint32_t xk_w_128(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeQuerySystemTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeQuerySystemTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(128, "KeQuerySystemTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRaiseIrqlToDpcLevel() __attribute__((weak));
static uint32_t xk_stub_129(void) { return xk_stub_log(129, "KeRaiseIrqlToDpcLevel"); }
static uint32_t xk_w_129(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRaiseIrqlToDpcLevel ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRaiseIrqlToDpcLevel)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(129, "KeRaiseIrqlToDpcLevel", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRaiseIrqlToSynchLevel() __attribute__((weak));
static uint32_t xk_stub_130(void) { return xk_stub_log(130, "KeRaiseIrqlToSynchLevel"); }
static uint32_t xk_w_130(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRaiseIrqlToSynchLevel ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRaiseIrqlToSynchLevel)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(130, "KeRaiseIrqlToSynchLevel", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeReleaseMutant() __attribute__((weak));
static uint32_t xk_stub_131(void) { return xk_stub_log(131, "KeReleaseMutant"); }
static uint32_t xk_w_131(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeReleaseMutant ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeReleaseMutant)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(131, "KeReleaseMutant", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeReleaseSemaphore() __attribute__((weak));
static uint32_t xk_stub_132(void) { return xk_stub_log(132, "KeReleaseSemaphore"); }
static uint32_t xk_w_132(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeReleaseSemaphore ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeReleaseSemaphore)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(132, "KeReleaseSemaphore", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRemoveByKeyDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_133(void) { return xk_stub_log(133, "KeRemoveByKeyDeviceQueue"); }
static uint32_t xk_w_133(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRemoveByKeyDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRemoveByKeyDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(133, "KeRemoveByKeyDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRemoveDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_134(void) { return xk_stub_log(134, "KeRemoveDeviceQueue"); }
static uint32_t xk_w_134(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRemoveDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRemoveDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(134, "KeRemoveDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRemoveEntryDeviceQueue() __attribute__((weak));
static uint32_t xk_stub_135(void) { return xk_stub_log(135, "KeRemoveEntryDeviceQueue"); }
static uint32_t xk_w_135(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRemoveEntryDeviceQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRemoveEntryDeviceQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(135, "KeRemoveEntryDeviceQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRemoveQueue() __attribute__((weak));
static uint32_t xk_stub_136(void) { return xk_stub_log(136, "KeRemoveQueue"); }
static uint32_t xk_w_136(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRemoveQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRemoveQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(136, "KeRemoveQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRemoveQueueDpc() __attribute__((weak));
static uint32_t xk_stub_137(void) { return xk_stub_log(137, "KeRemoveQueueDpc"); }
static uint32_t xk_w_137(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRemoveQueueDpc ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRemoveQueueDpc)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(137, "KeRemoveQueueDpc", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeResetEvent() __attribute__((weak));
static uint32_t xk_stub_138(void) { return xk_stub_log(138, "KeResetEvent"); }
static uint32_t xk_w_138(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeResetEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeResetEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(138, "KeResetEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRestoreFloatingPointState() __attribute__((weak));
static uint32_t xk_stub_139(void) { return xk_stub_log(139, "KeRestoreFloatingPointState"); }
static uint32_t xk_w_139(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRestoreFloatingPointState ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRestoreFloatingPointState)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(139, "KeRestoreFloatingPointState", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeResumeThread() __attribute__((weak));
static uint32_t xk_stub_140(void) { return xk_stub_log(140, "KeResumeThread"); }
static uint32_t xk_w_140(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeResumeThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeResumeThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(140, "KeResumeThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeRundownQueue() __attribute__((weak));
static uint32_t xk_stub_141(void) { return xk_stub_log(141, "KeRundownQueue"); }
static uint32_t xk_w_141(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeRundownQueue ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeRundownQueue)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(141, "KeRundownQueue", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSaveFloatingPointState() __attribute__((weak));
static uint32_t xk_stub_142(void) { return xk_stub_log(142, "KeSaveFloatingPointState"); }
static uint32_t xk_w_142(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSaveFloatingPointState ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSaveFloatingPointState)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(142, "KeSaveFloatingPointState", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetBasePriorityThread() __attribute__((weak));
static uint32_t xk_stub_143(void) { return xk_stub_log(143, "KeSetBasePriorityThread"); }
static uint32_t xk_w_143(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetBasePriorityThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetBasePriorityThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(143, "KeSetBasePriorityThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetDisableBoostThread() __attribute__((weak));
static uint32_t xk_stub_144(void) { return xk_stub_log(144, "KeSetDisableBoostThread"); }
static uint32_t xk_w_144(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetDisableBoostThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetDisableBoostThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(144, "KeSetDisableBoostThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetEvent() __attribute__((weak));
static uint32_t xk_stub_145(void) { return xk_stub_log(145, "KeSetEvent"); }
static uint32_t xk_w_145(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(145, "KeSetEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetEventBoostPriority() __attribute__((weak));
static uint32_t xk_stub_146(void) { return xk_stub_log(146, "KeSetEventBoostPriority"); }
static uint32_t xk_w_146(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetEventBoostPriority ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetEventBoostPriority)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(146, "KeSetEventBoostPriority", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetPriorityProcess() __attribute__((weak));
static uint32_t xk_stub_147(void) { return xk_stub_log(147, "KeSetPriorityProcess"); }
static uint32_t xk_w_147(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetPriorityProcess ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetPriorityProcess)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(147, "KeSetPriorityProcess", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetPriorityThread() __attribute__((weak));
static uint32_t xk_stub_148(void) { return xk_stub_log(148, "KeSetPriorityThread"); }
static uint32_t xk_w_148(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetPriorityThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetPriorityThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(148, "KeSetPriorityThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetTimer() __attribute__((weak));
static uint32_t xk_stub_149(void) { return xk_stub_log(149, "KeSetTimer"); }
static uint32_t xk_w_149(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetTimer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetTimer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(149, "KeSetTimer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSetTimerEx() __attribute__((weak));
static uint32_t xk_stub_150(void) { return xk_stub_log(150, "KeSetTimerEx"); }
static uint32_t xk_w_150(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSetTimerEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSetTimerEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(150, "KeSetTimerEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeStallExecutionProcessor() __attribute__((weak));
static uint32_t xk_stub_151(void) { return xk_stub_log(151, "KeStallExecutionProcessor"); }
static uint32_t xk_w_151(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeStallExecutionProcessor ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeStallExecutionProcessor)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(151, "KeStallExecutionProcessor", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSuspendThread() __attribute__((weak));
static uint32_t xk_stub_152(void) { return xk_stub_log(152, "KeSuspendThread"); }
static uint32_t xk_w_152(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSuspendThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSuspendThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(152, "KeSuspendThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSynchronizeExecution() __attribute__((weak));
static uint32_t xk_stub_153(void) { return xk_stub_log(153, "KeSynchronizeExecution"); }
static uint32_t xk_w_153(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSynchronizeExecution ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSynchronizeExecution)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(153, "KeSynchronizeExecution", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeSystemTime() __attribute__((weak));
static uint32_t xk_stub_154(void) { return xk_stub_log(154, "KeSystemTime"); }
static uint32_t xk_w_154(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeSystemTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeSystemTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(154, "KeSystemTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeTestAlertThread() __attribute__((weak));
static uint32_t xk_stub_155(void) { return xk_stub_log(155, "KeTestAlertThread"); }
static uint32_t xk_w_155(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeTestAlertThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeTestAlertThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(155, "KeTestAlertThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeTickCount() __attribute__((weak));
static uint32_t xk_stub_156(void) { return xk_stub_log(156, "KeTickCount"); }
static uint32_t xk_w_156(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeTickCount ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeTickCount)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(156, "KeTickCount", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeTimeIncrement() __attribute__((weak));
static uint32_t xk_stub_157(void) { return xk_stub_log(157, "KeTimeIncrement"); }
static uint32_t xk_w_157(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeTimeIncrement ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeTimeIncrement)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(157, "KeTimeIncrement", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeWaitForMultipleObjects() __attribute__((weak));
static uint32_t xk_stub_158(void) { return xk_stub_log(158, "KeWaitForMultipleObjects"); }
static uint32_t xk_w_158(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeWaitForMultipleObjects ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeWaitForMultipleObjects)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(158, "KeWaitForMultipleObjects", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KeWaitForSingleObject() __attribute__((weak));
static uint32_t xk_stub_159(void) { return xk_stub_log(159, "KeWaitForSingleObject"); }
static uint32_t xk_w_159(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KeWaitForSingleObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KeWaitForSingleObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(159, "KeWaitForSingleObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KfRaiseIrql() __attribute__((weak));
static uint32_t xk_stub_160(void) { return xk_stub_log(160, "KfRaiseIrql"); }
static uint32_t xk_w_160(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KfRaiseIrql ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KfRaiseIrql)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(160, "KfRaiseIrql", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KfLowerIrql() __attribute__((weak));
static uint32_t xk_stub_161(void) { return xk_stub_log(161, "KfLowerIrql"); }
static uint32_t xk_w_161(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KfLowerIrql ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KfLowerIrql)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(161, "KfLowerIrql", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KiBugCheckData() __attribute__((weak));
static uint32_t xk_stub_162(void) { return xk_stub_log(162, "KiBugCheckData"); }
static uint32_t xk_w_162(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KiBugCheckData ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KiBugCheckData)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(162, "KiBugCheckData", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_KiUnlockDispatcherDatabase() __attribute__((weak));
static uint32_t xk_stub_163(void) { return xk_stub_log(163, "KiUnlockDispatcherDatabase"); }
static uint32_t xk_w_163(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_KiUnlockDispatcherDatabase ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_KiUnlockDispatcherDatabase)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(163, "KiUnlockDispatcherDatabase", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_LaunchDataPage() __attribute__((weak));
static uint32_t xk_stub_164(void) { return xk_stub_log(164, "LaunchDataPage"); }
static uint32_t xk_w_164(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_LaunchDataPage ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_LaunchDataPage)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(164, "LaunchDataPage", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmAllocateContiguousMemory() __attribute__((weak));
static uint32_t xk_stub_165(void) { return xk_stub_log(165, "MmAllocateContiguousMemory"); }
static uint32_t xk_w_165(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmAllocateContiguousMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmAllocateContiguousMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(165, "MmAllocateContiguousMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmAllocateContiguousMemoryEx() __attribute__((weak));
static uint32_t xk_stub_166(void) { return xk_stub_log(166, "MmAllocateContiguousMemoryEx"); }
static uint32_t xk_w_166(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmAllocateContiguousMemoryEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmAllocateContiguousMemoryEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(166, "MmAllocateContiguousMemoryEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmAllocateSystemMemory() __attribute__((weak));
static uint32_t xk_stub_167(void) { return xk_stub_log(167, "MmAllocateSystemMemory"); }
static uint32_t xk_w_167(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmAllocateSystemMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmAllocateSystemMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(167, "MmAllocateSystemMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmClaimGpuInstanceMemory() __attribute__((weak));
static uint32_t xk_stub_168(void) { return xk_stub_log(168, "MmClaimGpuInstanceMemory"); }
static uint32_t xk_w_168(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmClaimGpuInstanceMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmClaimGpuInstanceMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(168, "MmClaimGpuInstanceMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmCreateKernelStack() __attribute__((weak));
static uint32_t xk_stub_169(void) { return xk_stub_log(169, "MmCreateKernelStack"); }
static uint32_t xk_w_169(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmCreateKernelStack ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmCreateKernelStack)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(169, "MmCreateKernelStack", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmDeleteKernelStack() __attribute__((weak));
static uint32_t xk_stub_170(void) { return xk_stub_log(170, "MmDeleteKernelStack"); }
static uint32_t xk_w_170(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmDeleteKernelStack ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmDeleteKernelStack)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(170, "MmDeleteKernelStack", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmFreeContiguousMemory() __attribute__((weak));
static uint32_t xk_stub_171(void) { return xk_stub_log(171, "MmFreeContiguousMemory"); }
static uint32_t xk_w_171(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmFreeContiguousMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmFreeContiguousMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(171, "MmFreeContiguousMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmFreeSystemMemory() __attribute__((weak));
static uint32_t xk_stub_172(void) { return xk_stub_log(172, "MmFreeSystemMemory"); }
static uint32_t xk_w_172(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmFreeSystemMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmFreeSystemMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(172, "MmFreeSystemMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmGetPhysicalAddress() __attribute__((weak));
static uint32_t xk_stub_173(void) { return xk_stub_log(173, "MmGetPhysicalAddress"); }
static uint32_t xk_w_173(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmGetPhysicalAddress ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmGetPhysicalAddress)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(173, "MmGetPhysicalAddress", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmIsAddressValid() __attribute__((weak));
static uint32_t xk_stub_174(void) { return xk_stub_log(174, "MmIsAddressValid"); }
static uint32_t xk_w_174(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmIsAddressValid ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmIsAddressValid)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(174, "MmIsAddressValid", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmLockUnlockBufferPages() __attribute__((weak));
static uint32_t xk_stub_175(void) { return xk_stub_log(175, "MmLockUnlockBufferPages"); }
static uint32_t xk_w_175(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmLockUnlockBufferPages ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmLockUnlockBufferPages)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(175, "MmLockUnlockBufferPages", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmLockUnlockPhysicalPage() __attribute__((weak));
static uint32_t xk_stub_176(void) { return xk_stub_log(176, "MmLockUnlockPhysicalPage"); }
static uint32_t xk_w_176(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmLockUnlockPhysicalPage ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmLockUnlockPhysicalPage)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(176, "MmLockUnlockPhysicalPage", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmMapIoSpace() __attribute__((weak));
static uint32_t xk_stub_177(void) { return xk_stub_log(177, "MmMapIoSpace"); }
static uint32_t xk_w_177(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmMapIoSpace ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmMapIoSpace)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(177, "MmMapIoSpace", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmPersistContiguousMemory() __attribute__((weak));
static uint32_t xk_stub_178(void) { return xk_stub_log(178, "MmPersistContiguousMemory"); }
static uint32_t xk_w_178(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmPersistContiguousMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmPersistContiguousMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(178, "MmPersistContiguousMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmQueryAddressProtect() __attribute__((weak));
static uint32_t xk_stub_179(void) { return xk_stub_log(179, "MmQueryAddressProtect"); }
static uint32_t xk_w_179(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmQueryAddressProtect ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmQueryAddressProtect)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(179, "MmQueryAddressProtect", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmQueryAllocationSize() __attribute__((weak));
static uint32_t xk_stub_180(void) { return xk_stub_log(180, "MmQueryAllocationSize"); }
static uint32_t xk_w_180(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmQueryAllocationSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmQueryAllocationSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(180, "MmQueryAllocationSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmQueryStatistics() __attribute__((weak));
static uint32_t xk_stub_181(void) { return xk_stub_log(181, "MmQueryStatistics"); }
static uint32_t xk_w_181(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmQueryStatistics ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmQueryStatistics)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(181, "MmQueryStatistics", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmSetAddressProtect() __attribute__((weak));
static uint32_t xk_stub_182(void) { return xk_stub_log(182, "MmSetAddressProtect"); }
static uint32_t xk_w_182(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmSetAddressProtect ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmSetAddressProtect)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(182, "MmSetAddressProtect", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_MmUnmapIoSpace() __attribute__((weak));
static uint32_t xk_stub_183(void) { return xk_stub_log(183, "MmUnmapIoSpace"); }
static uint32_t xk_w_183(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_MmUnmapIoSpace ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_MmUnmapIoSpace)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(183, "MmUnmapIoSpace", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtAllocateVirtualMemory() __attribute__((weak));
static uint32_t xk_stub_184(void) { return xk_stub_log(184, "NtAllocateVirtualMemory"); }
static uint32_t xk_w_184(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtAllocateVirtualMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtAllocateVirtualMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(184, "NtAllocateVirtualMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCancelTimer() __attribute__((weak));
static uint32_t xk_stub_185(void) { return xk_stub_log(185, "NtCancelTimer"); }
static uint32_t xk_w_185(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCancelTimer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCancelTimer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(185, "NtCancelTimer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtClearEvent() __attribute__((weak));
static uint32_t xk_stub_186(void) { return xk_stub_log(186, "NtClearEvent"); }
static uint32_t xk_w_186(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtClearEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtClearEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(186, "NtClearEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtClose() __attribute__((weak));
static uint32_t xk_stub_187(void) { return xk_stub_log(187, "NtClose"); }
static uint32_t xk_w_187(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtClose ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtClose)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(187, "NtClose", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateDirectoryObject() __attribute__((weak));
static uint32_t xk_stub_188(void) { return xk_stub_log(188, "NtCreateDirectoryObject"); }
static uint32_t xk_w_188(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateDirectoryObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateDirectoryObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(188, "NtCreateDirectoryObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateEvent() __attribute__((weak));
static uint32_t xk_stub_189(void) { return xk_stub_log(189, "NtCreateEvent"); }
static uint32_t xk_w_189(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(189, "NtCreateEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateFile() __attribute__((weak));
static uint32_t xk_stub_190(void) { return xk_stub_log(190, "NtCreateFile"); }
static uint32_t xk_w_190(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(190, "NtCreateFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateIoCompletion() __attribute__((weak));
static uint32_t xk_stub_191(void) { return xk_stub_log(191, "NtCreateIoCompletion"); }
static uint32_t xk_w_191(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateIoCompletion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateIoCompletion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(191, "NtCreateIoCompletion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateMutant() __attribute__((weak));
static uint32_t xk_stub_192(void) { return xk_stub_log(192, "NtCreateMutant"); }
static uint32_t xk_w_192(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateMutant ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateMutant)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(192, "NtCreateMutant", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateSemaphore() __attribute__((weak));
static uint32_t xk_stub_193(void) { return xk_stub_log(193, "NtCreateSemaphore"); }
static uint32_t xk_w_193(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateSemaphore ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateSemaphore)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(193, "NtCreateSemaphore", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtCreateTimer() __attribute__((weak));
static uint32_t xk_stub_194(void) { return xk_stub_log(194, "NtCreateTimer"); }
static uint32_t xk_w_194(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtCreateTimer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtCreateTimer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(194, "NtCreateTimer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtDeleteFile() __attribute__((weak));
static uint32_t xk_stub_195(void) { return xk_stub_log(195, "NtDeleteFile"); }
static uint32_t xk_w_195(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtDeleteFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtDeleteFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(195, "NtDeleteFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtDeviceIoControlFile() __attribute__((weak));
static uint32_t xk_stub_196(void) { return xk_stub_log(196, "NtDeviceIoControlFile"); }
static uint32_t xk_w_196(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtDeviceIoControlFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtDeviceIoControlFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(196, "NtDeviceIoControlFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtDuplicateObject() __attribute__((weak));
static uint32_t xk_stub_197(void) { return xk_stub_log(197, "NtDuplicateObject"); }
static uint32_t xk_w_197(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtDuplicateObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtDuplicateObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(197, "NtDuplicateObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtFlushBuffersFile() __attribute__((weak));
static uint32_t xk_stub_198(void) { return xk_stub_log(198, "NtFlushBuffersFile"); }
static uint32_t xk_w_198(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtFlushBuffersFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtFlushBuffersFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(198, "NtFlushBuffersFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtFreeVirtualMemory() __attribute__((weak));
static uint32_t xk_stub_199(void) { return xk_stub_log(199, "NtFreeVirtualMemory"); }
static uint32_t xk_w_199(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtFreeVirtualMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtFreeVirtualMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(199, "NtFreeVirtualMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtFsControlFile() __attribute__((weak));
static uint32_t xk_stub_200(void) { return xk_stub_log(200, "NtFsControlFile"); }
static uint32_t xk_w_200(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtFsControlFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtFsControlFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(200, "NtFsControlFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtOpenDirectoryObject() __attribute__((weak));
static uint32_t xk_stub_201(void) { return xk_stub_log(201, "NtOpenDirectoryObject"); }
static uint32_t xk_w_201(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtOpenDirectoryObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtOpenDirectoryObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(201, "NtOpenDirectoryObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtOpenFile() __attribute__((weak));
static uint32_t xk_stub_202(void) { return xk_stub_log(202, "NtOpenFile"); }
static uint32_t xk_w_202(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtOpenFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtOpenFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(202, "NtOpenFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtOpenSymbolicLinkObject() __attribute__((weak));
static uint32_t xk_stub_203(void) { return xk_stub_log(203, "NtOpenSymbolicLinkObject"); }
static uint32_t xk_w_203(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtOpenSymbolicLinkObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtOpenSymbolicLinkObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(203, "NtOpenSymbolicLinkObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtProtectVirtualMemory() __attribute__((weak));
static uint32_t xk_stub_204(void) { return xk_stub_log(204, "NtProtectVirtualMemory"); }
static uint32_t xk_w_204(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtProtectVirtualMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtProtectVirtualMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(204, "NtProtectVirtualMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtPulseEvent() __attribute__((weak));
static uint32_t xk_stub_205(void) { return xk_stub_log(205, "NtPulseEvent"); }
static uint32_t xk_w_205(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtPulseEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtPulseEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(205, "NtPulseEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueueApcThread() __attribute__((weak));
static uint32_t xk_stub_206(void) { return xk_stub_log(206, "NtQueueApcThread"); }
static uint32_t xk_w_206(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueueApcThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueueApcThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(206, "NtQueueApcThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryDirectoryFile() __attribute__((weak));
static uint32_t xk_stub_207(void) { return xk_stub_log(207, "NtQueryDirectoryFile"); }
static uint32_t xk_w_207(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryDirectoryFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryDirectoryFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(207, "NtQueryDirectoryFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryDirectoryObject() __attribute__((weak));
static uint32_t xk_stub_208(void) { return xk_stub_log(208, "NtQueryDirectoryObject"); }
static uint32_t xk_w_208(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryDirectoryObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryDirectoryObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(208, "NtQueryDirectoryObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryEvent() __attribute__((weak));
static uint32_t xk_stub_209(void) { return xk_stub_log(209, "NtQueryEvent"); }
static uint32_t xk_w_209(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(209, "NtQueryEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryFullAttributesFile() __attribute__((weak));
static uint32_t xk_stub_210(void) { return xk_stub_log(210, "NtQueryFullAttributesFile"); }
static uint32_t xk_w_210(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryFullAttributesFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryFullAttributesFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(210, "NtQueryFullAttributesFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryInformationFile() __attribute__((weak));
static uint32_t xk_stub_211(void) { return xk_stub_log(211, "NtQueryInformationFile"); }
static uint32_t xk_w_211(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryInformationFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryInformationFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(211, "NtQueryInformationFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryIoCompletion() __attribute__((weak));
static uint32_t xk_stub_212(void) { return xk_stub_log(212, "NtQueryIoCompletion"); }
static uint32_t xk_w_212(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryIoCompletion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryIoCompletion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(212, "NtQueryIoCompletion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryMutant() __attribute__((weak));
static uint32_t xk_stub_213(void) { return xk_stub_log(213, "NtQueryMutant"); }
static uint32_t xk_w_213(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryMutant ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryMutant)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(213, "NtQueryMutant", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQuerySemaphore() __attribute__((weak));
static uint32_t xk_stub_214(void) { return xk_stub_log(214, "NtQuerySemaphore"); }
static uint32_t xk_w_214(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQuerySemaphore ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQuerySemaphore)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(214, "NtQuerySemaphore", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQuerySymbolicLinkObject() __attribute__((weak));
static uint32_t xk_stub_215(void) { return xk_stub_log(215, "NtQuerySymbolicLinkObject"); }
static uint32_t xk_w_215(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQuerySymbolicLinkObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQuerySymbolicLinkObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(215, "NtQuerySymbolicLinkObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryTimer() __attribute__((weak));
static uint32_t xk_stub_216(void) { return xk_stub_log(216, "NtQueryTimer"); }
static uint32_t xk_w_216(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryTimer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryTimer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(216, "NtQueryTimer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryVirtualMemory() __attribute__((weak));
static uint32_t xk_stub_217(void) { return xk_stub_log(217, "NtQueryVirtualMemory"); }
static uint32_t xk_w_217(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryVirtualMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryVirtualMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(217, "NtQueryVirtualMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtQueryVolumeInformationFile() __attribute__((weak));
static uint32_t xk_stub_218(void) { return xk_stub_log(218, "NtQueryVolumeInformationFile"); }
static uint32_t xk_w_218(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtQueryVolumeInformationFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtQueryVolumeInformationFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(218, "NtQueryVolumeInformationFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtReadFile() __attribute__((weak));
static uint32_t xk_stub_219(void) { return xk_stub_log(219, "NtReadFile"); }
static uint32_t xk_w_219(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtReadFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtReadFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(219, "NtReadFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtReadFileScatter() __attribute__((weak));
static uint32_t xk_stub_220(void) { return xk_stub_log(220, "NtReadFileScatter"); }
static uint32_t xk_w_220(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtReadFileScatter ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtReadFileScatter)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(220, "NtReadFileScatter", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtReleaseMutant() __attribute__((weak));
static uint32_t xk_stub_221(void) { return xk_stub_log(221, "NtReleaseMutant"); }
static uint32_t xk_w_221(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtReleaseMutant ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtReleaseMutant)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(221, "NtReleaseMutant", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtReleaseSemaphore() __attribute__((weak));
static uint32_t xk_stub_222(void) { return xk_stub_log(222, "NtReleaseSemaphore"); }
static uint32_t xk_w_222(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtReleaseSemaphore ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtReleaseSemaphore)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(222, "NtReleaseSemaphore", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtRemoveIoCompletion() __attribute__((weak));
static uint32_t xk_stub_223(void) { return xk_stub_log(223, "NtRemoveIoCompletion"); }
static uint32_t xk_w_223(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtRemoveIoCompletion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtRemoveIoCompletion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(223, "NtRemoveIoCompletion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtResumeThread() __attribute__((weak));
static uint32_t xk_stub_224(void) { return xk_stub_log(224, "NtResumeThread"); }
static uint32_t xk_w_224(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtResumeThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtResumeThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(224, "NtResumeThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSetEvent() __attribute__((weak));
static uint32_t xk_stub_225(void) { return xk_stub_log(225, "NtSetEvent"); }
static uint32_t xk_w_225(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSetEvent ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSetEvent)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(225, "NtSetEvent", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSetInformationFile() __attribute__((weak));
static uint32_t xk_stub_226(void) { return xk_stub_log(226, "NtSetInformationFile"); }
static uint32_t xk_w_226(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSetInformationFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSetInformationFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(226, "NtSetInformationFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSetIoCompletion() __attribute__((weak));
static uint32_t xk_stub_227(void) { return xk_stub_log(227, "NtSetIoCompletion"); }
static uint32_t xk_w_227(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSetIoCompletion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSetIoCompletion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(227, "NtSetIoCompletion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSetSystemTime() __attribute__((weak));
static uint32_t xk_stub_228(void) { return xk_stub_log(228, "NtSetSystemTime"); }
static uint32_t xk_w_228(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSetSystemTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSetSystemTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(228, "NtSetSystemTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSetTimerEx() __attribute__((weak));
static uint32_t xk_stub_229(void) { return xk_stub_log(229, "NtSetTimerEx"); }
static uint32_t xk_w_229(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSetTimerEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSetTimerEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(229, "NtSetTimerEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSignalAndWaitForSingleObjectEx() __attribute__((weak));
static uint32_t xk_stub_230(void) { return xk_stub_log(230, "NtSignalAndWaitForSingleObjectEx"); }
static uint32_t xk_w_230(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSignalAndWaitForSingleObjectEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSignalAndWaitForSingleObjectEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(230, "NtSignalAndWaitForSingleObjectEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtSuspendThread() __attribute__((weak));
static uint32_t xk_stub_231(void) { return xk_stub_log(231, "NtSuspendThread"); }
static uint32_t xk_w_231(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtSuspendThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtSuspendThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(231, "NtSuspendThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtUserIoApcDispatcher() __attribute__((weak));
static uint32_t xk_stub_232(void) { return xk_stub_log(232, "NtUserIoApcDispatcher"); }
static uint32_t xk_w_232(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtUserIoApcDispatcher ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtUserIoApcDispatcher)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(232, "NtUserIoApcDispatcher", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtWaitForSingleObject() __attribute__((weak));
static uint32_t xk_stub_233(void) { return xk_stub_log(233, "NtWaitForSingleObject"); }
static uint32_t xk_w_233(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtWaitForSingleObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtWaitForSingleObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(233, "NtWaitForSingleObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtWaitForSingleObjectEx() __attribute__((weak));
static uint32_t xk_stub_234(void) { return xk_stub_log(234, "NtWaitForSingleObjectEx"); }
static uint32_t xk_w_234(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtWaitForSingleObjectEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtWaitForSingleObjectEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(234, "NtWaitForSingleObjectEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtWaitForMultipleObjectsEx() __attribute__((weak));
static uint32_t xk_stub_235(void) { return xk_stub_log(235, "NtWaitForMultipleObjectsEx"); }
static uint32_t xk_w_235(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtWaitForMultipleObjectsEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtWaitForMultipleObjectsEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(235, "NtWaitForMultipleObjectsEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtWriteFile() __attribute__((weak));
static uint32_t xk_stub_236(void) { return xk_stub_log(236, "NtWriteFile"); }
static uint32_t xk_w_236(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtWriteFile ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtWriteFile)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(236, "NtWriteFile", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtWriteFileGather() __attribute__((weak));
static uint32_t xk_stub_237(void) { return xk_stub_log(237, "NtWriteFileGather"); }
static uint32_t xk_w_237(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtWriteFileGather ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtWriteFileGather)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(237, "NtWriteFileGather", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_NtYieldExecution() __attribute__((weak));
static uint32_t xk_stub_238(void) { return xk_stub_log(238, "NtYieldExecution"); }
static uint32_t xk_w_238(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_NtYieldExecution ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_NtYieldExecution)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(238, "NtYieldExecution", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObCreateObject() __attribute__((weak));
static uint32_t xk_stub_239(void) { return xk_stub_log(239, "ObCreateObject"); }
static uint32_t xk_w_239(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObCreateObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObCreateObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(239, "ObCreateObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObDirectoryObjectType() __attribute__((weak));
static uint32_t xk_stub_240(void) { return xk_stub_log(240, "ObDirectoryObjectType"); }
static uint32_t xk_w_240(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObDirectoryObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObDirectoryObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(240, "ObDirectoryObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObInsertObject() __attribute__((weak));
static uint32_t xk_stub_241(void) { return xk_stub_log(241, "ObInsertObject"); }
static uint32_t xk_w_241(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObInsertObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObInsertObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(241, "ObInsertObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObMakeTemporaryObject() __attribute__((weak));
static uint32_t xk_stub_242(void) { return xk_stub_log(242, "ObMakeTemporaryObject"); }
static uint32_t xk_w_242(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObMakeTemporaryObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObMakeTemporaryObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(242, "ObMakeTemporaryObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObOpenObjectByName() __attribute__((weak));
static uint32_t xk_stub_243(void) { return xk_stub_log(243, "ObOpenObjectByName"); }
static uint32_t xk_w_243(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObOpenObjectByName ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObOpenObjectByName)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(243, "ObOpenObjectByName", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObOpenObjectByPointer() __attribute__((weak));
static uint32_t xk_stub_244(void) { return xk_stub_log(244, "ObOpenObjectByPointer"); }
static uint32_t xk_w_244(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObOpenObjectByPointer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObOpenObjectByPointer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(244, "ObOpenObjectByPointer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObpObjectHandleTable() __attribute__((weak));
static uint32_t xk_stub_245(void) { return xk_stub_log(245, "ObpObjectHandleTable"); }
static uint32_t xk_w_245(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObpObjectHandleTable ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObpObjectHandleTable)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(245, "ObpObjectHandleTable", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObReferenceObjectByHandle() __attribute__((weak));
static uint32_t xk_stub_246(void) { return xk_stub_log(246, "ObReferenceObjectByHandle"); }
static uint32_t xk_w_246(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObReferenceObjectByHandle ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObReferenceObjectByHandle)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(246, "ObReferenceObjectByHandle", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObReferenceObjectByName() __attribute__((weak));
static uint32_t xk_stub_247(void) { return xk_stub_log(247, "ObReferenceObjectByName"); }
static uint32_t xk_w_247(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObReferenceObjectByName ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObReferenceObjectByName)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(247, "ObReferenceObjectByName", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObReferenceObjectByPointer() __attribute__((weak));
static uint32_t xk_stub_248(void) { return xk_stub_log(248, "ObReferenceObjectByPointer"); }
static uint32_t xk_w_248(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObReferenceObjectByPointer ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObReferenceObjectByPointer)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(248, "ObReferenceObjectByPointer", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObSymbolicLinkObjectType() __attribute__((weak));
static uint32_t xk_stub_249(void) { return xk_stub_log(249, "ObSymbolicLinkObjectType"); }
static uint32_t xk_w_249(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObSymbolicLinkObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObSymbolicLinkObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(249, "ObSymbolicLinkObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObfDereferenceObject() __attribute__((weak));
static uint32_t xk_stub_250(void) { return xk_stub_log(250, "ObfDereferenceObject"); }
static uint32_t xk_w_250(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObfDereferenceObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObfDereferenceObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(250, "ObfDereferenceObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_ObfReferenceObject() __attribute__((weak));
static uint32_t xk_stub_251(void) { return xk_stub_log(251, "ObfReferenceObject"); }
static uint32_t xk_w_251(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_ObfReferenceObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_ObfReferenceObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(251, "ObfReferenceObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PhyGetLinkState() __attribute__((weak));
static uint32_t xk_stub_252(void) { return xk_stub_log(252, "PhyGetLinkState"); }
static uint32_t xk_w_252(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PhyGetLinkState ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PhyGetLinkState)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(252, "PhyGetLinkState", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PhyInitialize() __attribute__((weak));
static uint32_t xk_stub_253(void) { return xk_stub_log(253, "PhyInitialize"); }
static uint32_t xk_w_253(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PhyInitialize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PhyInitialize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(253, "PhyInitialize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsCreateSystemThread() __attribute__((weak));
static uint32_t xk_stub_254(void) { return xk_stub_log(254, "PsCreateSystemThread"); }
static uint32_t xk_w_254(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsCreateSystemThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsCreateSystemThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(254, "PsCreateSystemThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsCreateSystemThreadEx() __attribute__((weak));
static uint32_t xk_stub_255(void) { return xk_stub_log(255, "PsCreateSystemThreadEx"); }
static uint32_t xk_w_255(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsCreateSystemThreadEx ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsCreateSystemThreadEx)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(255, "PsCreateSystemThreadEx", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsQueryStatistics() __attribute__((weak));
static uint32_t xk_stub_256(void) { return xk_stub_log(256, "PsQueryStatistics"); }
static uint32_t xk_w_256(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsQueryStatistics ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsQueryStatistics)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(256, "PsQueryStatistics", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsSetCreateThreadNotifyRoutine() __attribute__((weak));
static uint32_t xk_stub_257(void) { return xk_stub_log(257, "PsSetCreateThreadNotifyRoutine"); }
static uint32_t xk_w_257(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsSetCreateThreadNotifyRoutine ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsSetCreateThreadNotifyRoutine)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(257, "PsSetCreateThreadNotifyRoutine", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsTerminateSystemThread() __attribute__((weak));
static uint32_t xk_stub_258(void) { return xk_stub_log(258, "PsTerminateSystemThread"); }
static uint32_t xk_w_258(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsTerminateSystemThread ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsTerminateSystemThread)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(258, "PsTerminateSystemThread", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_PsThreadObjectType() __attribute__((weak));
static uint32_t xk_stub_259(void) { return xk_stub_log(259, "PsThreadObjectType"); }
static uint32_t xk_w_259(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_PsThreadObjectType ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_PsThreadObjectType)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(259, "PsThreadObjectType", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlAnsiStringToUnicodeString() __attribute__((weak));
static uint32_t xk_stub_260(void) { return xk_stub_log(260, "RtlAnsiStringToUnicodeString"); }
static uint32_t xk_w_260(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlAnsiStringToUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlAnsiStringToUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(260, "RtlAnsiStringToUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlAppendStringToString() __attribute__((weak));
static uint32_t xk_stub_261(void) { return xk_stub_log(261, "RtlAppendStringToString"); }
static uint32_t xk_w_261(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlAppendStringToString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlAppendStringToString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(261, "RtlAppendStringToString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlAppendUnicodeStringToString() __attribute__((weak));
static uint32_t xk_stub_262(void) { return xk_stub_log(262, "RtlAppendUnicodeStringToString"); }
static uint32_t xk_w_262(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlAppendUnicodeStringToString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlAppendUnicodeStringToString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(262, "RtlAppendUnicodeStringToString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlAppendUnicodeToString() __attribute__((weak));
static uint32_t xk_stub_263(void) { return xk_stub_log(263, "RtlAppendUnicodeToString"); }
static uint32_t xk_w_263(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlAppendUnicodeToString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlAppendUnicodeToString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(263, "RtlAppendUnicodeToString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlAssert() __attribute__((weak));
static uint32_t xk_stub_264(void) { return xk_stub_log(264, "RtlAssert"); }
static uint32_t xk_w_264(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlAssert ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlAssert)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(264, "RtlAssert", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCaptureContext() __attribute__((weak));
static uint32_t xk_stub_265(void) { return xk_stub_log(265, "RtlCaptureContext"); }
static uint32_t xk_w_265(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCaptureContext ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCaptureContext)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(265, "RtlCaptureContext", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCaptureStackBackTrace() __attribute__((weak));
static uint32_t xk_stub_266(void) { return xk_stub_log(266, "RtlCaptureStackBackTrace"); }
static uint32_t xk_w_266(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCaptureStackBackTrace ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCaptureStackBackTrace)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(266, "RtlCaptureStackBackTrace", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCharToInteger() __attribute__((weak));
static uint32_t xk_stub_267(void) { return xk_stub_log(267, "RtlCharToInteger"); }
static uint32_t xk_w_267(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCharToInteger ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCharToInteger)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(267, "RtlCharToInteger", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCompareMemory() __attribute__((weak));
static uint32_t xk_stub_268(void) { return xk_stub_log(268, "RtlCompareMemory"); }
static uint32_t xk_w_268(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCompareMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCompareMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(268, "RtlCompareMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCompareMemoryUlong() __attribute__((weak));
static uint32_t xk_stub_269(void) { return xk_stub_log(269, "RtlCompareMemoryUlong"); }
static uint32_t xk_w_269(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCompareMemoryUlong ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCompareMemoryUlong)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(269, "RtlCompareMemoryUlong", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCompareString() __attribute__((weak));
static uint32_t xk_stub_270(void) { return xk_stub_log(270, "RtlCompareString"); }
static uint32_t xk_w_270(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCompareString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCompareString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(270, "RtlCompareString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCompareUnicodeString() __attribute__((weak));
static uint32_t xk_stub_271(void) { return xk_stub_log(271, "RtlCompareUnicodeString"); }
static uint32_t xk_w_271(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCompareUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCompareUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(271, "RtlCompareUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCopyString() __attribute__((weak));
static uint32_t xk_stub_272(void) { return xk_stub_log(272, "RtlCopyString"); }
static uint32_t xk_w_272(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCopyString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCopyString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(272, "RtlCopyString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCopyUnicodeString() __attribute__((weak));
static uint32_t xk_stub_273(void) { return xk_stub_log(273, "RtlCopyUnicodeString"); }
static uint32_t xk_w_273(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCopyUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCopyUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(273, "RtlCopyUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlCreateUnicodeString() __attribute__((weak));
static uint32_t xk_stub_274(void) { return xk_stub_log(274, "RtlCreateUnicodeString"); }
static uint32_t xk_w_274(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlCreateUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlCreateUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(274, "RtlCreateUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlDowncaseUnicodeChar() __attribute__((weak));
static uint32_t xk_stub_275(void) { return xk_stub_log(275, "RtlDowncaseUnicodeChar"); }
static uint32_t xk_w_275(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlDowncaseUnicodeChar ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlDowncaseUnicodeChar)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(275, "RtlDowncaseUnicodeChar", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlDowncaseUnicodeString() __attribute__((weak));
static uint32_t xk_stub_276(void) { return xk_stub_log(276, "RtlDowncaseUnicodeString"); }
static uint32_t xk_w_276(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlDowncaseUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlDowncaseUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(276, "RtlDowncaseUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlEnterCriticalSection() __attribute__((weak));
static uint32_t xk_stub_277(void) { return xk_stub_log(277, "RtlEnterCriticalSection"); }
static uint32_t xk_w_277(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlEnterCriticalSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlEnterCriticalSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(277, "RtlEnterCriticalSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlEnterCriticalSectionAndRegion() __attribute__((weak));
static uint32_t xk_stub_278(void) { return xk_stub_log(278, "RtlEnterCriticalSectionAndRegion"); }
static uint32_t xk_w_278(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlEnterCriticalSectionAndRegion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlEnterCriticalSectionAndRegion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(278, "RtlEnterCriticalSectionAndRegion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlEqualString() __attribute__((weak));
static uint32_t xk_stub_279(void) { return xk_stub_log(279, "RtlEqualString"); }
static uint32_t xk_w_279(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlEqualString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlEqualString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(279, "RtlEqualString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlEqualUnicodeString() __attribute__((weak));
static uint32_t xk_stub_280(void) { return xk_stub_log(280, "RtlEqualUnicodeString"); }
static uint32_t xk_w_280(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlEqualUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlEqualUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(280, "RtlEqualUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlExtendedIntegerMultiply() __attribute__((weak));
static uint32_t xk_stub_281(void) { return xk_stub_log(281, "RtlExtendedIntegerMultiply"); }
static uint32_t xk_w_281(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlExtendedIntegerMultiply ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlExtendedIntegerMultiply)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(281, "RtlExtendedIntegerMultiply", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlExtendedLargeIntegerDivide() __attribute__((weak));
static uint32_t xk_stub_282(void) { return xk_stub_log(282, "RtlExtendedLargeIntegerDivide"); }
static uint32_t xk_w_282(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlExtendedLargeIntegerDivide ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlExtendedLargeIntegerDivide)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(282, "RtlExtendedLargeIntegerDivide", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlExtendedMagicDivide() __attribute__((weak));
static uint32_t xk_stub_283(void) { return xk_stub_log(283, "RtlExtendedMagicDivide"); }
static uint32_t xk_w_283(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlExtendedMagicDivide ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlExtendedMagicDivide)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(283, "RtlExtendedMagicDivide", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlFillMemory() __attribute__((weak));
static uint32_t xk_stub_284(void) { return xk_stub_log(284, "RtlFillMemory"); }
static uint32_t xk_w_284(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlFillMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlFillMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(284, "RtlFillMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlFillMemoryUlong() __attribute__((weak));
static uint32_t xk_stub_285(void) { return xk_stub_log(285, "RtlFillMemoryUlong"); }
static uint32_t xk_w_285(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlFillMemoryUlong ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlFillMemoryUlong)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(285, "RtlFillMemoryUlong", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlFreeAnsiString() __attribute__((weak));
static uint32_t xk_stub_286(void) { return xk_stub_log(286, "RtlFreeAnsiString"); }
static uint32_t xk_w_286(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlFreeAnsiString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlFreeAnsiString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(286, "RtlFreeAnsiString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlFreeUnicodeString() __attribute__((weak));
static uint32_t xk_stub_287(void) { return xk_stub_log(287, "RtlFreeUnicodeString"); }
static uint32_t xk_w_287(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlFreeUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlFreeUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(287, "RtlFreeUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlGetCallersAddress() __attribute__((weak));
static uint32_t xk_stub_288(void) { return xk_stub_log(288, "RtlGetCallersAddress"); }
static uint32_t xk_w_288(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlGetCallersAddress ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlGetCallersAddress)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(288, "RtlGetCallersAddress", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlInitAnsiString() __attribute__((weak));
static uint32_t xk_stub_289(void) { return xk_stub_log(289, "RtlInitAnsiString"); }
static uint32_t xk_w_289(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlInitAnsiString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlInitAnsiString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(289, "RtlInitAnsiString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlInitUnicodeString() __attribute__((weak));
static uint32_t xk_stub_290(void) { return xk_stub_log(290, "RtlInitUnicodeString"); }
static uint32_t xk_w_290(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlInitUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlInitUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(290, "RtlInitUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlInitializeCriticalSection() __attribute__((weak));
static uint32_t xk_stub_291(void) { return xk_stub_log(291, "RtlInitializeCriticalSection"); }
static uint32_t xk_w_291(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlInitializeCriticalSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlInitializeCriticalSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(291, "RtlInitializeCriticalSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlIntegerToChar() __attribute__((weak));
static uint32_t xk_stub_292(void) { return xk_stub_log(292, "RtlIntegerToChar"); }
static uint32_t xk_w_292(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlIntegerToChar ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlIntegerToChar)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(292, "RtlIntegerToChar", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlIntegerToUnicodeString() __attribute__((weak));
static uint32_t xk_stub_293(void) { return xk_stub_log(293, "RtlIntegerToUnicodeString"); }
static uint32_t xk_w_293(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlIntegerToUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlIntegerToUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(293, "RtlIntegerToUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlLeaveCriticalSection() __attribute__((weak));
static uint32_t xk_stub_294(void) { return xk_stub_log(294, "RtlLeaveCriticalSection"); }
static uint32_t xk_w_294(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlLeaveCriticalSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlLeaveCriticalSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(294, "RtlLeaveCriticalSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlLeaveCriticalSectionAndRegion() __attribute__((weak));
static uint32_t xk_stub_295(void) { return xk_stub_log(295, "RtlLeaveCriticalSectionAndRegion"); }
static uint32_t xk_w_295(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlLeaveCriticalSectionAndRegion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlLeaveCriticalSectionAndRegion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(295, "RtlLeaveCriticalSectionAndRegion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlLowerChar() __attribute__((weak));
static uint32_t xk_stub_296(void) { return xk_stub_log(296, "RtlLowerChar"); }
static uint32_t xk_w_296(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlLowerChar ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlLowerChar)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(296, "RtlLowerChar", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlMapGenericMask() __attribute__((weak));
static uint32_t xk_stub_297(void) { return xk_stub_log(297, "RtlMapGenericMask"); }
static uint32_t xk_w_297(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlMapGenericMask ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlMapGenericMask)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(297, "RtlMapGenericMask", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlMoveMemory() __attribute__((weak));
static uint32_t xk_stub_298(void) { return xk_stub_log(298, "RtlMoveMemory"); }
static uint32_t xk_w_298(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlMoveMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlMoveMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(298, "RtlMoveMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlMultiByteToUnicodeN() __attribute__((weak));
static uint32_t xk_stub_299(void) { return xk_stub_log(299, "RtlMultiByteToUnicodeN"); }
static uint32_t xk_w_299(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlMultiByteToUnicodeN ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlMultiByteToUnicodeN)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(299, "RtlMultiByteToUnicodeN", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlMultiByteToUnicodeSize() __attribute__((weak));
static uint32_t xk_stub_300(void) { return xk_stub_log(300, "RtlMultiByteToUnicodeSize"); }
static uint32_t xk_w_300(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlMultiByteToUnicodeSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlMultiByteToUnicodeSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(300, "RtlMultiByteToUnicodeSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlNtStatusToDosError() __attribute__((weak));
static uint32_t xk_stub_301(void) { return xk_stub_log(301, "RtlNtStatusToDosError"); }
static uint32_t xk_w_301(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlNtStatusToDosError ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlNtStatusToDosError)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(301, "RtlNtStatusToDosError", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlRaiseException() __attribute__((weak));
static uint32_t xk_stub_302(void) { return xk_stub_log(302, "RtlRaiseException"); }
static uint32_t xk_w_302(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlRaiseException ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlRaiseException)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(302, "RtlRaiseException", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlRaiseStatus() __attribute__((weak));
static uint32_t xk_stub_303(void) { return xk_stub_log(303, "RtlRaiseStatus"); }
static uint32_t xk_w_303(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlRaiseStatus ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlRaiseStatus)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(303, "RtlRaiseStatus", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlTimeFieldsToTime() __attribute__((weak));
static uint32_t xk_stub_304(void) { return xk_stub_log(304, "RtlTimeFieldsToTime"); }
static uint32_t xk_w_304(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlTimeFieldsToTime ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlTimeFieldsToTime)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(304, "RtlTimeFieldsToTime", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlTimeToTimeFields() __attribute__((weak));
static uint32_t xk_stub_305(void) { return xk_stub_log(305, "RtlTimeToTimeFields"); }
static uint32_t xk_w_305(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlTimeToTimeFields ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlTimeToTimeFields)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(305, "RtlTimeToTimeFields", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlTryEnterCriticalSection() __attribute__((weak));
static uint32_t xk_stub_306(void) { return xk_stub_log(306, "RtlTryEnterCriticalSection"); }
static uint32_t xk_w_306(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlTryEnterCriticalSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlTryEnterCriticalSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(306, "RtlTryEnterCriticalSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUlongByteSwap() __attribute__((weak));
static uint32_t xk_stub_307(void) { return xk_stub_log(307, "RtlUlongByteSwap"); }
static uint32_t xk_w_307(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUlongByteSwap ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUlongByteSwap)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(307, "RtlUlongByteSwap", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUnicodeStringToAnsiString() __attribute__((weak));
static uint32_t xk_stub_308(void) { return xk_stub_log(308, "RtlUnicodeStringToAnsiString"); }
static uint32_t xk_w_308(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUnicodeStringToAnsiString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUnicodeStringToAnsiString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(308, "RtlUnicodeStringToAnsiString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUnicodeStringToInteger() __attribute__((weak));
static uint32_t xk_stub_309(void) { return xk_stub_log(309, "RtlUnicodeStringToInteger"); }
static uint32_t xk_w_309(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUnicodeStringToInteger ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUnicodeStringToInteger)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(309, "RtlUnicodeStringToInteger", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUnicodeToMultiByteN() __attribute__((weak));
static uint32_t xk_stub_310(void) { return xk_stub_log(310, "RtlUnicodeToMultiByteN"); }
static uint32_t xk_w_310(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUnicodeToMultiByteN ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUnicodeToMultiByteN)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(310, "RtlUnicodeToMultiByteN", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUnicodeToMultiByteSize() __attribute__((weak));
static uint32_t xk_stub_311(void) { return xk_stub_log(311, "RtlUnicodeToMultiByteSize"); }
static uint32_t xk_w_311(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUnicodeToMultiByteSize ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUnicodeToMultiByteSize)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(311, "RtlUnicodeToMultiByteSize", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUnwind() __attribute__((weak));
static uint32_t xk_stub_312(void) { return xk_stub_log(312, "RtlUnwind"); }
static uint32_t xk_w_312(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUnwind ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUnwind)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(312, "RtlUnwind", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUpcaseUnicodeChar() __attribute__((weak));
static uint32_t xk_stub_313(void) { return xk_stub_log(313, "RtlUpcaseUnicodeChar"); }
static uint32_t xk_w_313(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUpcaseUnicodeChar ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUpcaseUnicodeChar)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(313, "RtlUpcaseUnicodeChar", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUpcaseUnicodeString() __attribute__((weak));
static uint32_t xk_stub_314(void) { return xk_stub_log(314, "RtlUpcaseUnicodeString"); }
static uint32_t xk_w_314(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUpcaseUnicodeString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUpcaseUnicodeString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(314, "RtlUpcaseUnicodeString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUpcaseUnicodeToMultiByteN() __attribute__((weak));
static uint32_t xk_stub_315(void) { return xk_stub_log(315, "RtlUpcaseUnicodeToMultiByteN"); }
static uint32_t xk_w_315(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUpcaseUnicodeToMultiByteN ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUpcaseUnicodeToMultiByteN)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(315, "RtlUpcaseUnicodeToMultiByteN", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUpperChar() __attribute__((weak));
static uint32_t xk_stub_316(void) { return xk_stub_log(316, "RtlUpperChar"); }
static uint32_t xk_w_316(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUpperChar ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUpperChar)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(316, "RtlUpperChar", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUpperString() __attribute__((weak));
static uint32_t xk_stub_317(void) { return xk_stub_log(317, "RtlUpperString"); }
static uint32_t xk_w_317(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUpperString ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUpperString)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(317, "RtlUpperString", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlUshortByteSwap() __attribute__((weak));
static uint32_t xk_stub_318(void) { return xk_stub_log(318, "RtlUshortByteSwap"); }
static uint32_t xk_w_318(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlUshortByteSwap ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlUshortByteSwap)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(318, "RtlUshortByteSwap", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlWalkFrameChain() __attribute__((weak));
static uint32_t xk_stub_319(void) { return xk_stub_log(319, "RtlWalkFrameChain"); }
static uint32_t xk_w_319(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlWalkFrameChain ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlWalkFrameChain)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(319, "RtlWalkFrameChain", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlZeroMemory() __attribute__((weak));
static uint32_t xk_stub_320(void) { return xk_stub_log(320, "RtlZeroMemory"); }
static uint32_t xk_w_320(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlZeroMemory ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlZeroMemory)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(320, "RtlZeroMemory", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxEEPROMKey() __attribute__((weak));
static uint32_t xk_stub_321(void) { return xk_stub_log(321, "XboxEEPROMKey"); }
static uint32_t xk_w_321(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxEEPROMKey ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxEEPROMKey)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(321, "XboxEEPROMKey", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxHardwareInfo() __attribute__((weak));
static uint32_t xk_stub_322(void) { return xk_stub_log(322, "XboxHardwareInfo"); }
static uint32_t xk_w_322(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxHardwareInfo ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxHardwareInfo)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(322, "XboxHardwareInfo", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxHDKey() __attribute__((weak));
static uint32_t xk_stub_323(void) { return xk_stub_log(323, "XboxHDKey"); }
static uint32_t xk_w_323(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxHDKey ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxHDKey)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(323, "XboxHDKey", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxKrnlVersion() __attribute__((weak));
static uint32_t xk_stub_324(void) { return xk_stub_log(324, "XboxKrnlVersion"); }
static uint32_t xk_w_324(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxKrnlVersion ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxKrnlVersion)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(324, "XboxKrnlVersion", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxSignatureKey() __attribute__((weak));
static uint32_t xk_stub_325(void) { return xk_stub_log(325, "XboxSignatureKey"); }
static uint32_t xk_w_325(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxSignatureKey ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxSignatureKey)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(325, "XboxSignatureKey", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XeImageFileName() __attribute__((weak));
static uint32_t xk_stub_326(void) { return xk_stub_log(326, "XeImageFileName"); }
static uint32_t xk_w_326(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XeImageFileName ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XeImageFileName)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(326, "XeImageFileName", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XeLoadSection() __attribute__((weak));
static uint32_t xk_stub_327(void) { return xk_stub_log(327, "XeLoadSection"); }
static uint32_t xk_w_327(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XeLoadSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XeLoadSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(327, "XeLoadSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XeUnloadSection() __attribute__((weak));
static uint32_t xk_stub_328(void) { return xk_stub_log(328, "XeUnloadSection"); }
static uint32_t xk_w_328(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XeUnloadSection ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XeUnloadSection)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(328, "XeUnloadSection", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_READ_PORT_BUFFER_UCHAR() __attribute__((weak));
static uint32_t xk_stub_329(void) { return xk_stub_log(329, "READ_PORT_BUFFER_UCHAR"); }
static uint32_t xk_w_329(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_READ_PORT_BUFFER_UCHAR ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_READ_PORT_BUFFER_UCHAR)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(329, "READ_PORT_BUFFER_UCHAR", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_READ_PORT_BUFFER_USHORT() __attribute__((weak));
static uint32_t xk_stub_330(void) { return xk_stub_log(330, "READ_PORT_BUFFER_USHORT"); }
static uint32_t xk_w_330(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_READ_PORT_BUFFER_USHORT ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_READ_PORT_BUFFER_USHORT)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(330, "READ_PORT_BUFFER_USHORT", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_READ_PORT_BUFFER_ULONG() __attribute__((weak));
static uint32_t xk_stub_331(void) { return xk_stub_log(331, "READ_PORT_BUFFER_ULONG"); }
static uint32_t xk_w_331(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_READ_PORT_BUFFER_ULONG ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_READ_PORT_BUFFER_ULONG)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(331, "READ_PORT_BUFFER_ULONG", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_WRITE_PORT_BUFFER_UCHAR() __attribute__((weak));
static uint32_t xk_stub_332(void) { return xk_stub_log(332, "WRITE_PORT_BUFFER_UCHAR"); }
static uint32_t xk_w_332(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_WRITE_PORT_BUFFER_UCHAR ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_WRITE_PORT_BUFFER_UCHAR)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(332, "WRITE_PORT_BUFFER_UCHAR", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_WRITE_PORT_BUFFER_USHORT() __attribute__((weak));
static uint32_t xk_stub_333(void) { return xk_stub_log(333, "WRITE_PORT_BUFFER_USHORT"); }
static uint32_t xk_w_333(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_WRITE_PORT_BUFFER_USHORT ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_WRITE_PORT_BUFFER_USHORT)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(333, "WRITE_PORT_BUFFER_USHORT", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_WRITE_PORT_BUFFER_ULONG() __attribute__((weak));
static uint32_t xk_stub_334(void) { return xk_stub_log(334, "WRITE_PORT_BUFFER_ULONG"); }
static uint32_t xk_w_334(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_WRITE_PORT_BUFFER_ULONG ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_WRITE_PORT_BUFFER_ULONG)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(334, "WRITE_PORT_BUFFER_ULONG", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcSHAInit() __attribute__((weak));
static uint32_t xk_stub_335(void) { return xk_stub_log(335, "XcSHAInit"); }
static uint32_t xk_w_335(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcSHAInit ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcSHAInit)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(335, "XcSHAInit", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcSHAUpdate() __attribute__((weak));
static uint32_t xk_stub_336(void) { return xk_stub_log(336, "XcSHAUpdate"); }
static uint32_t xk_w_336(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcSHAUpdate ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcSHAUpdate)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(336, "XcSHAUpdate", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcSHAFinal() __attribute__((weak));
static uint32_t xk_stub_337(void) { return xk_stub_log(337, "XcSHAFinal"); }
static uint32_t xk_w_337(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcSHAFinal ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcSHAFinal)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(337, "XcSHAFinal", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcRC4Key() __attribute__((weak));
static uint32_t xk_stub_338(void) { return xk_stub_log(338, "XcRC4Key"); }
static uint32_t xk_w_338(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcRC4Key ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcRC4Key)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(338, "XcRC4Key", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcRC4Crypt() __attribute__((weak));
static uint32_t xk_stub_339(void) { return xk_stub_log(339, "XcRC4Crypt"); }
static uint32_t xk_w_339(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcRC4Crypt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcRC4Crypt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(339, "XcRC4Crypt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcHMAC() __attribute__((weak));
static uint32_t xk_stub_340(void) { return xk_stub_log(340, "XcHMAC"); }
static uint32_t xk_w_340(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcHMAC ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcHMAC)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(340, "XcHMAC", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcPKEncPublic() __attribute__((weak));
static uint32_t xk_stub_341(void) { return xk_stub_log(341, "XcPKEncPublic"); }
static uint32_t xk_w_341(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcPKEncPublic ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcPKEncPublic)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(341, "XcPKEncPublic", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcPKDecPrivate() __attribute__((weak));
static uint32_t xk_stub_342(void) { return xk_stub_log(342, "XcPKDecPrivate"); }
static uint32_t xk_w_342(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcPKDecPrivate ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcPKDecPrivate)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(342, "XcPKDecPrivate", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcPKGetKeyLen() __attribute__((weak));
static uint32_t xk_stub_343(void) { return xk_stub_log(343, "XcPKGetKeyLen"); }
static uint32_t xk_w_343(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcPKGetKeyLen ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcPKGetKeyLen)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(343, "XcPKGetKeyLen", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcVerifyPKCS1Signature() __attribute__((weak));
static uint32_t xk_stub_344(void) { return xk_stub_log(344, "XcVerifyPKCS1Signature"); }
static uint32_t xk_w_344(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcVerifyPKCS1Signature ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcVerifyPKCS1Signature)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(344, "XcVerifyPKCS1Signature", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcModExp() __attribute__((weak));
static uint32_t xk_stub_345(void) { return xk_stub_log(345, "XcModExp"); }
static uint32_t xk_w_345(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcModExp ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcModExp)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(345, "XcModExp", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcDESKeyParity() __attribute__((weak));
static uint32_t xk_stub_346(void) { return xk_stub_log(346, "XcDESKeyParity"); }
static uint32_t xk_w_346(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcDESKeyParity ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcDESKeyParity)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(346, "XcDESKeyParity", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcKeyTable() __attribute__((weak));
static uint32_t xk_stub_347(void) { return xk_stub_log(347, "XcKeyTable"); }
static uint32_t xk_w_347(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcKeyTable ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcKeyTable)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(347, "XcKeyTable", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcBlockCrypt() __attribute__((weak));
static uint32_t xk_stub_348(void) { return xk_stub_log(348, "XcBlockCrypt"); }
static uint32_t xk_w_348(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcBlockCrypt ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcBlockCrypt)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(348, "XcBlockCrypt", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcBlockCryptCBC() __attribute__((weak));
static uint32_t xk_stub_349(void) { return xk_stub_log(349, "XcBlockCryptCBC"); }
static uint32_t xk_w_349(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcBlockCryptCBC ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcBlockCryptCBC)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(349, "XcBlockCryptCBC", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcCryptService() __attribute__((weak));
static uint32_t xk_stub_350(void) { return xk_stub_log(350, "XcCryptService"); }
static uint32_t xk_w_350(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcCryptService ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcCryptService)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(350, "XcCryptService", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XcUpdateCrypto() __attribute__((weak));
static uint32_t xk_stub_351(void) { return xk_stub_log(351, "XcUpdateCrypto"); }
static uint32_t xk_w_351(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XcUpdateCrypto ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XcUpdateCrypto)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(351, "XcUpdateCrypto", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_RtlRip() __attribute__((weak));
static uint32_t xk_stub_352(void) { return xk_stub_log(352, "RtlRip"); }
static uint32_t xk_w_352(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_RtlRip ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_RtlRip)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(352, "RtlRip", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxLANKey() __attribute__((weak));
static uint32_t xk_stub_353(void) { return xk_stub_log(353, "XboxLANKey"); }
static uint32_t xk_w_353(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxLANKey ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxLANKey)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(353, "XboxLANKey", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XboxAlternateSignatureKeys() __attribute__((weak));
static uint32_t xk_stub_354(void) { return xk_stub_log(354, "XboxAlternateSignatureKeys"); }
static uint32_t xk_w_354(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XboxAlternateSignatureKeys ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XboxAlternateSignatureKeys)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(354, "XboxAlternateSignatureKeys", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_XePublicKeyData() __attribute__((weak));
static uint32_t xk_stub_355(void) { return xk_stub_log(355, "XePublicKeyData"); }
static uint32_t xk_w_355(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_XePublicKeyData ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_XePublicKeyData)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(355, "XePublicKeyData", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalBootSMCVideoMode() __attribute__((weak));
static uint32_t xk_stub_356(void) { return xk_stub_log(356, "HalBootSMCVideoMode"); }
static uint32_t xk_w_356(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalBootSMCVideoMode ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalBootSMCVideoMode)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(356, "HalBootSMCVideoMode", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IdexChannelObject() __attribute__((weak));
static uint32_t xk_stub_357(void) { return xk_stub_log(357, "IdexChannelObject"); }
static uint32_t xk_w_357(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IdexChannelObject ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IdexChannelObject)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(357, "IdexChannelObject", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalIsResetOrShutdownPending() __attribute__((weak));
static uint32_t xk_stub_358(void) { return xk_stub_log(358, "HalIsResetOrShutdownPending"); }
static uint32_t xk_w_358(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalIsResetOrShutdownPending ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalIsResetOrShutdownPending)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(358, "HalIsResetOrShutdownPending", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_IoMarkIrpMustComplete() __attribute__((weak));
static uint32_t xk_stub_359(void) { return xk_stub_log(359, "IoMarkIrpMustComplete"); }
static uint32_t xk_w_359(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_IoMarkIrpMustComplete ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_IoMarkIrpMustComplete)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(359, "IoMarkIrpMustComplete", a, b, c, d, r, e, f); return r; }
extern uint32_t xk_HalInitiateShutdown() __attribute__((weak));
static uint32_t xk_stub_360(void) { return xk_stub_log(360, "HalInitiateShutdown"); }
static uint32_t xk_w_360(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)
{ uint32_t r = xk_HalInitiateShutdown ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_HalInitiateShutdown)(a, b, c, d, e, f, g, h, i, j) : 0;
  xk_traza_llamada(360, "HalInitiateShutdown", a, b, c, d, r, e, f); return r; }

const xk_entrada xk_tabla[] = {
    { 1, "AvGetSavedDataAddress", (void *)xk_AvGetSavedDataAddress, (void *)xk_stub_1, (void *)xk_w_1 },
    { 2, "AvSendTVEncoderOption", (void *)xk_AvSendTVEncoderOption, (void *)xk_stub_2, (void *)xk_w_2 },
    { 3, "AvSetDisplayMode", (void *)xk_AvSetDisplayMode, (void *)xk_stub_3, (void *)xk_w_3 },
    { 4, "AvSetSavedDataAddress", (void *)xk_AvSetSavedDataAddress, (void *)xk_stub_4, (void *)xk_w_4 },
    { 5, "DbgBreakPoint", (void *)xk_DbgBreakPoint, (void *)xk_stub_5, (void *)xk_w_5 },
    { 6, "DbgBreakPointWithStatus", (void *)xk_DbgBreakPointWithStatus, (void *)xk_stub_6, (void *)xk_w_6 },
    { 7, "DbgLoadImageSymbols", (void *)xk_DbgLoadImageSymbols, (void *)xk_stub_7, (void *)xk_w_7 },
    { 8, "DbgPrint", (void *)xk_DbgPrint, (void *)xk_stub_8, (void *)xk_w_8 },
    { 9, "HalReadSMCTrayState", (void *)xk_HalReadSMCTrayState, (void *)xk_stub_9, (void *)xk_w_9 },
    { 10, "DbgPrompt", (void *)xk_DbgPrompt, (void *)xk_stub_10, (void *)xk_w_10 },
    { 11, "DbgUnLoadImageSymbols", (void *)xk_DbgUnLoadImageSymbols, (void *)xk_stub_11, (void *)xk_w_11 },
    { 12, "ExAcquireReadWriteLockExclusive", (void *)xk_ExAcquireReadWriteLockExclusive, (void *)xk_stub_12, (void *)xk_w_12 },
    { 13, "ExAcquireReadWriteLockShared", (void *)xk_ExAcquireReadWriteLockShared, (void *)xk_stub_13, (void *)xk_w_13 },
    { 14, "ExAllocatePool", (void *)xk_ExAllocatePool, (void *)xk_stub_14, (void *)xk_w_14 },
    { 15, "ExAllocatePoolWithTag", (void *)xk_ExAllocatePoolWithTag, (void *)xk_stub_15, (void *)xk_w_15 },
    { 16, "ExEventObjectType", (void *)xk_ExEventObjectType, (void *)xk_stub_16, (void *)xk_w_16 },
    { 17, "ExFreePool", (void *)xk_ExFreePool, (void *)xk_stub_17, (void *)xk_w_17 },
    { 18, "ExInitializeReadWriteLock", (void *)xk_ExInitializeReadWriteLock, (void *)xk_stub_18, (void *)xk_w_18 },
    { 19, "ExInterlockedAddLargeInteger", (void *)xk_ExInterlockedAddLargeInteger, (void *)xk_stub_19, (void *)xk_w_19 },
    { 20, "ExInterlockedAddLargeStatistic", (void *)xk_ExInterlockedAddLargeStatistic, (void *)xk_stub_20, (void *)xk_w_20 },
    { 21, "ExInterlockedCompareExchange64", (void *)xk_ExInterlockedCompareExchange64, (void *)xk_stub_21, (void *)xk_w_21 },
    { 22, "ExMutantObjectType", (void *)xk_ExMutantObjectType, (void *)xk_stub_22, (void *)xk_w_22 },
    { 23, "ExQueryPoolBlockSize", (void *)xk_ExQueryPoolBlockSize, (void *)xk_stub_23, (void *)xk_w_23 },
    { 24, "ExQueryNonVolatileSetting", (void *)xk_ExQueryNonVolatileSetting, (void *)xk_stub_24, (void *)xk_w_24 },
    { 25, "ExReadWriteRefurbInfo", (void *)xk_ExReadWriteRefurbInfo, (void *)xk_stub_25, (void *)xk_w_25 },
    { 26, "ExRaiseException", (void *)xk_ExRaiseException, (void *)xk_stub_26, (void *)xk_w_26 },
    { 27, "ExRaiseStatus", (void *)xk_ExRaiseStatus, (void *)xk_stub_27, (void *)xk_w_27 },
    { 28, "ExReleaseReadWriteLock", (void *)xk_ExReleaseReadWriteLock, (void *)xk_stub_28, (void *)xk_w_28 },
    { 29, "ExSaveNonVolatileSetting", (void *)xk_ExSaveNonVolatileSetting, (void *)xk_stub_29, (void *)xk_w_29 },
    { 30, "ExSemaphoreObjectType", (void *)xk_ExSemaphoreObjectType, (void *)xk_stub_30, (void *)xk_w_30 },
    { 31, "ExTimerObjectType", (void *)xk_ExTimerObjectType, (void *)xk_stub_31, (void *)xk_w_31 },
    { 32, "ExfInterlockedInsertHeadList", (void *)xk_ExfInterlockedInsertHeadList, (void *)xk_stub_32, (void *)xk_w_32 },
    { 33, "ExfInterlockedInsertTailList", (void *)xk_ExfInterlockedInsertTailList, (void *)xk_stub_33, (void *)xk_w_33 },
    { 34, "ExfInterlockedRemoveHeadList", (void *)xk_ExfInterlockedRemoveHeadList, (void *)xk_stub_34, (void *)xk_w_34 },
    { 35, "FscGetCacheSize", (void *)xk_FscGetCacheSize, (void *)xk_stub_35, (void *)xk_w_35 },
    { 36, "FscInvalidateIdleBlocks", (void *)xk_FscInvalidateIdleBlocks, (void *)xk_stub_36, (void *)xk_w_36 },
    { 37, "FscSetCacheSize", (void *)xk_FscSetCacheSize, (void *)xk_stub_37, (void *)xk_w_37 },
    { 38, "HalClearSoftwareInterrupt", (void *)xk_HalClearSoftwareInterrupt, (void *)xk_stub_38, (void *)xk_w_38 },
    { 39, "HalDisableSystemInterrupt", (void *)xk_HalDisableSystemInterrupt, (void *)xk_stub_39, (void *)xk_w_39 },
    { 40, "HalDiskCachePartitionCount", (void *)xk_HalDiskCachePartitionCount, (void *)xk_stub_40, (void *)xk_w_40 },
    { 41, "HalDiskModelNumber", (void *)xk_HalDiskModelNumber, (void *)xk_stub_41, (void *)xk_w_41 },
    { 42, "HalDiskSerialNumber", (void *)xk_HalDiskSerialNumber, (void *)xk_stub_42, (void *)xk_w_42 },
    { 43, "HalEnableSystemInterrupt", (void *)xk_HalEnableSystemInterrupt, (void *)xk_stub_43, (void *)xk_w_43 },
    { 44, "HalGetInterruptVector", (void *)xk_HalGetInterruptVector, (void *)xk_stub_44, (void *)xk_w_44 },
    { 45, "HalReadSMBusValue", (void *)xk_HalReadSMBusValue, (void *)xk_stub_45, (void *)xk_w_45 },
    { 46, "HalReadWritePCISpace", (void *)xk_HalReadWritePCISpace, (void *)xk_stub_46, (void *)xk_w_46 },
    { 47, "HalRegisterShutdownNotification", (void *)xk_HalRegisterShutdownNotification, (void *)xk_stub_47, (void *)xk_w_47 },
    { 48, "HalRequestSoftwareInterrupt", (void *)xk_HalRequestSoftwareInterrupt, (void *)xk_stub_48, (void *)xk_w_48 },
    { 49, "HalReturnToFirmware", (void *)xk_HalReturnToFirmware, (void *)xk_stub_49, (void *)xk_w_49 },
    { 50, "HalWriteSMBusValue", (void *)xk_HalWriteSMBusValue, (void *)xk_stub_50, (void *)xk_w_50 },
    { 51, "InterlockedCompareExchange", (void *)xk_InterlockedCompareExchange, (void *)xk_stub_51, (void *)xk_w_51 },
    { 52, "InterlockedDecrement", (void *)xk_InterlockedDecrement, (void *)xk_stub_52, (void *)xk_w_52 },
    { 53, "InterlockedIncrement", (void *)xk_InterlockedIncrement, (void *)xk_stub_53, (void *)xk_w_53 },
    { 54, "InterlockedExchange", (void *)xk_InterlockedExchange, (void *)xk_stub_54, (void *)xk_w_54 },
    { 55, "InterlockedExchangeAdd", (void *)xk_InterlockedExchangeAdd, (void *)xk_stub_55, (void *)xk_w_55 },
    { 56, "InterlockedFlushSList", (void *)xk_InterlockedFlushSList, (void *)xk_stub_56, (void *)xk_w_56 },
    { 57, "InterlockedPopEntrySList", (void *)xk_InterlockedPopEntrySList, (void *)xk_stub_57, (void *)xk_w_57 },
    { 58, "InterlockedPushEntrySList", (void *)xk_InterlockedPushEntrySList, (void *)xk_stub_58, (void *)xk_w_58 },
    { 59, "IoAllocateIrp", (void *)xk_IoAllocateIrp, (void *)xk_stub_59, (void *)xk_w_59 },
    { 60, "IoBuildAsynchronousFsdRequest", (void *)xk_IoBuildAsynchronousFsdRequest, (void *)xk_stub_60, (void *)xk_w_60 },
    { 61, "IoBuildDeviceIoControlRequest", (void *)xk_IoBuildDeviceIoControlRequest, (void *)xk_stub_61, (void *)xk_w_61 },
    { 62, "IoBuildSynchronousFsdRequest", (void *)xk_IoBuildSynchronousFsdRequest, (void *)xk_stub_62, (void *)xk_w_62 },
    { 63, "IoCheckShareAccess", (void *)xk_IoCheckShareAccess, (void *)xk_stub_63, (void *)xk_w_63 },
    { 64, "IoCompletionObjectType", (void *)xk_IoCompletionObjectType, (void *)xk_stub_64, (void *)xk_w_64 },
    { 65, "IoCreateDevice", (void *)xk_IoCreateDevice, (void *)xk_stub_65, (void *)xk_w_65 },
    { 66, "IoCreateFile", (void *)xk_IoCreateFile, (void *)xk_stub_66, (void *)xk_w_66 },
    { 67, "IoCreateSymbolicLink", (void *)xk_IoCreateSymbolicLink, (void *)xk_stub_67, (void *)xk_w_67 },
    { 68, "IoDeleteDevice", (void *)xk_IoDeleteDevice, (void *)xk_stub_68, (void *)xk_w_68 },
    { 69, "IoDeleteSymbolicLink", (void *)xk_IoDeleteSymbolicLink, (void *)xk_stub_69, (void *)xk_w_69 },
    { 70, "IoDeviceObjectType", (void *)xk_IoDeviceObjectType, (void *)xk_stub_70, (void *)xk_w_70 },
    { 71, "IoFileObjectType", (void *)xk_IoFileObjectType, (void *)xk_stub_71, (void *)xk_w_71 },
    { 72, "IoFreeIrp", (void *)xk_IoFreeIrp, (void *)xk_stub_72, (void *)xk_w_72 },
    { 73, "IoInitializeIrp", (void *)xk_IoInitializeIrp, (void *)xk_stub_73, (void *)xk_w_73 },
    { 74, "IoInvalidDeviceRequest", (void *)xk_IoInvalidDeviceRequest, (void *)xk_stub_74, (void *)xk_w_74 },
    { 75, "IoQueryFileInformation", (void *)xk_IoQueryFileInformation, (void *)xk_stub_75, (void *)xk_w_75 },
    { 76, "IoQueryVolumeInformation", (void *)xk_IoQueryVolumeInformation, (void *)xk_stub_76, (void *)xk_w_76 },
    { 77, "IoQueueThreadIrp", (void *)xk_IoQueueThreadIrp, (void *)xk_stub_77, (void *)xk_w_77 },
    { 78, "IoRemoveShareAccess", (void *)xk_IoRemoveShareAccess, (void *)xk_stub_78, (void *)xk_w_78 },
    { 79, "IoSetIoCompletion", (void *)xk_IoSetIoCompletion, (void *)xk_stub_79, (void *)xk_w_79 },
    { 80, "IoSetShareAccess", (void *)xk_IoSetShareAccess, (void *)xk_stub_80, (void *)xk_w_80 },
    { 81, "IoStartNextPacket", (void *)xk_IoStartNextPacket, (void *)xk_stub_81, (void *)xk_w_81 },
    { 82, "IoStartNextPacketByKey", (void *)xk_IoStartNextPacketByKey, (void *)xk_stub_82, (void *)xk_w_82 },
    { 83, "IoStartPacket", (void *)xk_IoStartPacket, (void *)xk_stub_83, (void *)xk_w_83 },
    { 84, "IoSynchronousDeviceIoControlRequest", (void *)xk_IoSynchronousDeviceIoControlRequest, (void *)xk_stub_84, (void *)xk_w_84 },
    { 85, "IoSynchronousFsdRequest", (void *)xk_IoSynchronousFsdRequest, (void *)xk_stub_85, (void *)xk_w_85 },
    { 86, "IofCallDriver", (void *)xk_IofCallDriver, (void *)xk_stub_86, (void *)xk_w_86 },
    { 87, "IofCompleteRequest", (void *)xk_IofCompleteRequest, (void *)xk_stub_87, (void *)xk_w_87 },
    { 88, "KdDebuggerEnabled", (void *)xk_KdDebuggerEnabled, (void *)xk_stub_88, (void *)xk_w_88 },
    { 89, "KdDebuggerNotPresent", (void *)xk_KdDebuggerNotPresent, (void *)xk_stub_89, (void *)xk_w_89 },
    { 90, "IoDismountVolume", (void *)xk_IoDismountVolume, (void *)xk_stub_90, (void *)xk_w_90 },
    { 91, "IoDismountVolumeByName", (void *)xk_IoDismountVolumeByName, (void *)xk_stub_91, (void *)xk_w_91 },
    { 92, "KeAlertResumeThread", (void *)xk_KeAlertResumeThread, (void *)xk_stub_92, (void *)xk_w_92 },
    { 93, "KeAlertThread", (void *)xk_KeAlertThread, (void *)xk_stub_93, (void *)xk_w_93 },
    { 94, "KeBoostPriorityThread", (void *)xk_KeBoostPriorityThread, (void *)xk_stub_94, (void *)xk_w_94 },
    { 95, "KeBugCheck", (void *)xk_KeBugCheck, (void *)xk_stub_95, (void *)xk_w_95 },
    { 96, "KeBugCheckEx", (void *)xk_KeBugCheckEx, (void *)xk_stub_96, (void *)xk_w_96 },
    { 97, "KeCancelTimer", (void *)xk_KeCancelTimer, (void *)xk_stub_97, (void *)xk_w_97 },
    { 98, "KeConnectInterrupt", (void *)xk_KeConnectInterrupt, (void *)xk_stub_98, (void *)xk_w_98 },
    { 99, "KeDelayExecutionThread", (void *)xk_KeDelayExecutionThread, (void *)xk_stub_99, (void *)xk_w_99 },
    { 100, "KeDisconnectInterrupt", (void *)xk_KeDisconnectInterrupt, (void *)xk_stub_100, (void *)xk_w_100 },
    { 101, "KeEnterCriticalRegion", (void *)xk_KeEnterCriticalRegion, (void *)xk_stub_101, (void *)xk_w_101 },
    { 102, "MmGlobalData", (void *)xk_MmGlobalData, (void *)xk_stub_102, (void *)xk_w_102 },
    { 103, "KeGetCurrentIrql", (void *)xk_KeGetCurrentIrql, (void *)xk_stub_103, (void *)xk_w_103 },
    { 104, "KeGetCurrentThread", (void *)xk_KeGetCurrentThread, (void *)xk_stub_104, (void *)xk_w_104 },
    { 105, "KeInitializeApc", (void *)xk_KeInitializeApc, (void *)xk_stub_105, (void *)xk_w_105 },
    { 106, "KeInitializeDeviceQueue", (void *)xk_KeInitializeDeviceQueue, (void *)xk_stub_106, (void *)xk_w_106 },
    { 107, "KeInitializeDpc", (void *)xk_KeInitializeDpc, (void *)xk_stub_107, (void *)xk_w_107 },
    { 108, "KeInitializeEvent", (void *)xk_KeInitializeEvent, (void *)xk_stub_108, (void *)xk_w_108 },
    { 109, "KeInitializeInterrupt", (void *)xk_KeInitializeInterrupt, (void *)xk_stub_109, (void *)xk_w_109 },
    { 110, "KeInitializeMutant", (void *)xk_KeInitializeMutant, (void *)xk_stub_110, (void *)xk_w_110 },
    { 111, "KeInitializeQueue", (void *)xk_KeInitializeQueue, (void *)xk_stub_111, (void *)xk_w_111 },
    { 112, "KeInitializeSemaphore", (void *)xk_KeInitializeSemaphore, (void *)xk_stub_112, (void *)xk_w_112 },
    { 113, "KeInitializeTimerEx", (void *)xk_KeInitializeTimerEx, (void *)xk_stub_113, (void *)xk_w_113 },
    { 114, "KeInsertByKeyDeviceQueue", (void *)xk_KeInsertByKeyDeviceQueue, (void *)xk_stub_114, (void *)xk_w_114 },
    { 115, "KeInsertDeviceQueue", (void *)xk_KeInsertDeviceQueue, (void *)xk_stub_115, (void *)xk_w_115 },
    { 116, "KeInsertHeadQueue", (void *)xk_KeInsertHeadQueue, (void *)xk_stub_116, (void *)xk_w_116 },
    { 117, "KeInsertQueue", (void *)xk_KeInsertQueue, (void *)xk_stub_117, (void *)xk_w_117 },
    { 118, "KeInsertQueueApc", (void *)xk_KeInsertQueueApc, (void *)xk_stub_118, (void *)xk_w_118 },
    { 119, "KeInsertQueueDpc", (void *)xk_KeInsertQueueDpc, (void *)xk_stub_119, (void *)xk_w_119 },
    { 120, "KeInterruptTime", (void *)xk_KeInterruptTime, (void *)xk_stub_120, (void *)xk_w_120 },
    { 121, "KeIsExecutingDpc", (void *)xk_KeIsExecutingDpc, (void *)xk_stub_121, (void *)xk_w_121 },
    { 122, "KeLeaveCriticalRegion", (void *)xk_KeLeaveCriticalRegion, (void *)xk_stub_122, (void *)xk_w_122 },
    { 123, "KePulseEvent", (void *)xk_KePulseEvent, (void *)xk_stub_123, (void *)xk_w_123 },
    { 124, "KeQueryBasePriorityThread", (void *)xk_KeQueryBasePriorityThread, (void *)xk_stub_124, (void *)xk_w_124 },
    { 125, "KeQueryInterruptTime", (void *)xk_KeQueryInterruptTime, (void *)xk_stub_125, (void *)xk_w_125 },
    { 126, "KeQueryPerformanceCounter", (void *)xk_KeQueryPerformanceCounter, (void *)xk_stub_126, (void *)xk_w_126 },
    { 127, "KeQueryPerformanceFrequency", (void *)xk_KeQueryPerformanceFrequency, (void *)xk_stub_127, (void *)xk_w_127 },
    { 128, "KeQuerySystemTime", (void *)xk_KeQuerySystemTime, (void *)xk_stub_128, (void *)xk_w_128 },
    { 129, "KeRaiseIrqlToDpcLevel", (void *)xk_KeRaiseIrqlToDpcLevel, (void *)xk_stub_129, (void *)xk_w_129 },
    { 130, "KeRaiseIrqlToSynchLevel", (void *)xk_KeRaiseIrqlToSynchLevel, (void *)xk_stub_130, (void *)xk_w_130 },
    { 131, "KeReleaseMutant", (void *)xk_KeReleaseMutant, (void *)xk_stub_131, (void *)xk_w_131 },
    { 132, "KeReleaseSemaphore", (void *)xk_KeReleaseSemaphore, (void *)xk_stub_132, (void *)xk_w_132 },
    { 133, "KeRemoveByKeyDeviceQueue", (void *)xk_KeRemoveByKeyDeviceQueue, (void *)xk_stub_133, (void *)xk_w_133 },
    { 134, "KeRemoveDeviceQueue", (void *)xk_KeRemoveDeviceQueue, (void *)xk_stub_134, (void *)xk_w_134 },
    { 135, "KeRemoveEntryDeviceQueue", (void *)xk_KeRemoveEntryDeviceQueue, (void *)xk_stub_135, (void *)xk_w_135 },
    { 136, "KeRemoveQueue", (void *)xk_KeRemoveQueue, (void *)xk_stub_136, (void *)xk_w_136 },
    { 137, "KeRemoveQueueDpc", (void *)xk_KeRemoveQueueDpc, (void *)xk_stub_137, (void *)xk_w_137 },
    { 138, "KeResetEvent", (void *)xk_KeResetEvent, (void *)xk_stub_138, (void *)xk_w_138 },
    { 139, "KeRestoreFloatingPointState", (void *)xk_KeRestoreFloatingPointState, (void *)xk_stub_139, (void *)xk_w_139 },
    { 140, "KeResumeThread", (void *)xk_KeResumeThread, (void *)xk_stub_140, (void *)xk_w_140 },
    { 141, "KeRundownQueue", (void *)xk_KeRundownQueue, (void *)xk_stub_141, (void *)xk_w_141 },
    { 142, "KeSaveFloatingPointState", (void *)xk_KeSaveFloatingPointState, (void *)xk_stub_142, (void *)xk_w_142 },
    { 143, "KeSetBasePriorityThread", (void *)xk_KeSetBasePriorityThread, (void *)xk_stub_143, (void *)xk_w_143 },
    { 144, "KeSetDisableBoostThread", (void *)xk_KeSetDisableBoostThread, (void *)xk_stub_144, (void *)xk_w_144 },
    { 145, "KeSetEvent", (void *)xk_KeSetEvent, (void *)xk_stub_145, (void *)xk_w_145 },
    { 146, "KeSetEventBoostPriority", (void *)xk_KeSetEventBoostPriority, (void *)xk_stub_146, (void *)xk_w_146 },
    { 147, "KeSetPriorityProcess", (void *)xk_KeSetPriorityProcess, (void *)xk_stub_147, (void *)xk_w_147 },
    { 148, "KeSetPriorityThread", (void *)xk_KeSetPriorityThread, (void *)xk_stub_148, (void *)xk_w_148 },
    { 149, "KeSetTimer", (void *)xk_KeSetTimer, (void *)xk_stub_149, (void *)xk_w_149 },
    { 150, "KeSetTimerEx", (void *)xk_KeSetTimerEx, (void *)xk_stub_150, (void *)xk_w_150 },
    { 151, "KeStallExecutionProcessor", (void *)xk_KeStallExecutionProcessor, (void *)xk_stub_151, (void *)xk_w_151 },
    { 152, "KeSuspendThread", (void *)xk_KeSuspendThread, (void *)xk_stub_152, (void *)xk_w_152 },
    { 153, "KeSynchronizeExecution", (void *)xk_KeSynchronizeExecution, (void *)xk_stub_153, (void *)xk_w_153 },
    { 154, "KeSystemTime", (void *)xk_KeSystemTime, (void *)xk_stub_154, (void *)xk_w_154 },
    { 155, "KeTestAlertThread", (void *)xk_KeTestAlertThread, (void *)xk_stub_155, (void *)xk_w_155 },
    { 156, "KeTickCount", (void *)xk_KeTickCount, (void *)xk_stub_156, (void *)xk_w_156 },
    { 157, "KeTimeIncrement", (void *)xk_KeTimeIncrement, (void *)xk_stub_157, (void *)xk_w_157 },
    { 158, "KeWaitForMultipleObjects", (void *)xk_KeWaitForMultipleObjects, (void *)xk_stub_158, (void *)xk_w_158 },
    { 159, "KeWaitForSingleObject", (void *)xk_KeWaitForSingleObject, (void *)xk_stub_159, (void *)xk_w_159 },
    { 160, "KfRaiseIrql", (void *)xk_KfRaiseIrql, (void *)xk_stub_160, (void *)xk_w_160 },
    { 161, "KfLowerIrql", (void *)xk_KfLowerIrql, (void *)xk_stub_161, (void *)xk_w_161 },
    { 162, "KiBugCheckData", (void *)xk_KiBugCheckData, (void *)xk_stub_162, (void *)xk_w_162 },
    { 163, "KiUnlockDispatcherDatabase", (void *)xk_KiUnlockDispatcherDatabase, (void *)xk_stub_163, (void *)xk_w_163 },
    { 164, "LaunchDataPage", (void *)xk_LaunchDataPage, (void *)xk_stub_164, (void *)xk_w_164 },
    { 165, "MmAllocateContiguousMemory", (void *)xk_MmAllocateContiguousMemory, (void *)xk_stub_165, (void *)xk_w_165 },
    { 166, "MmAllocateContiguousMemoryEx", (void *)xk_MmAllocateContiguousMemoryEx, (void *)xk_stub_166, (void *)xk_w_166 },
    { 167, "MmAllocateSystemMemory", (void *)xk_MmAllocateSystemMemory, (void *)xk_stub_167, (void *)xk_w_167 },
    { 168, "MmClaimGpuInstanceMemory", (void *)xk_MmClaimGpuInstanceMemory, (void *)xk_stub_168, (void *)xk_w_168 },
    { 169, "MmCreateKernelStack", (void *)xk_MmCreateKernelStack, (void *)xk_stub_169, (void *)xk_w_169 },
    { 170, "MmDeleteKernelStack", (void *)xk_MmDeleteKernelStack, (void *)xk_stub_170, (void *)xk_w_170 },
    { 171, "MmFreeContiguousMemory", (void *)xk_MmFreeContiguousMemory, (void *)xk_stub_171, (void *)xk_w_171 },
    { 172, "MmFreeSystemMemory", (void *)xk_MmFreeSystemMemory, (void *)xk_stub_172, (void *)xk_w_172 },
    { 173, "MmGetPhysicalAddress", (void *)xk_MmGetPhysicalAddress, (void *)xk_stub_173, (void *)xk_w_173 },
    { 174, "MmIsAddressValid", (void *)xk_MmIsAddressValid, (void *)xk_stub_174, (void *)xk_w_174 },
    { 175, "MmLockUnlockBufferPages", (void *)xk_MmLockUnlockBufferPages, (void *)xk_stub_175, (void *)xk_w_175 },
    { 176, "MmLockUnlockPhysicalPage", (void *)xk_MmLockUnlockPhysicalPage, (void *)xk_stub_176, (void *)xk_w_176 },
    { 177, "MmMapIoSpace", (void *)xk_MmMapIoSpace, (void *)xk_stub_177, (void *)xk_w_177 },
    { 178, "MmPersistContiguousMemory", (void *)xk_MmPersistContiguousMemory, (void *)xk_stub_178, (void *)xk_w_178 },
    { 179, "MmQueryAddressProtect", (void *)xk_MmQueryAddressProtect, (void *)xk_stub_179, (void *)xk_w_179 },
    { 180, "MmQueryAllocationSize", (void *)xk_MmQueryAllocationSize, (void *)xk_stub_180, (void *)xk_w_180 },
    { 181, "MmQueryStatistics", (void *)xk_MmQueryStatistics, (void *)xk_stub_181, (void *)xk_w_181 },
    { 182, "MmSetAddressProtect", (void *)xk_MmSetAddressProtect, (void *)xk_stub_182, (void *)xk_w_182 },
    { 183, "MmUnmapIoSpace", (void *)xk_MmUnmapIoSpace, (void *)xk_stub_183, (void *)xk_w_183 },
    { 184, "NtAllocateVirtualMemory", (void *)xk_NtAllocateVirtualMemory, (void *)xk_stub_184, (void *)xk_w_184 },
    { 185, "NtCancelTimer", (void *)xk_NtCancelTimer, (void *)xk_stub_185, (void *)xk_w_185 },
    { 186, "NtClearEvent", (void *)xk_NtClearEvent, (void *)xk_stub_186, (void *)xk_w_186 },
    { 187, "NtClose", (void *)xk_NtClose, (void *)xk_stub_187, (void *)xk_w_187 },
    { 188, "NtCreateDirectoryObject", (void *)xk_NtCreateDirectoryObject, (void *)xk_stub_188, (void *)xk_w_188 },
    { 189, "NtCreateEvent", (void *)xk_NtCreateEvent, (void *)xk_stub_189, (void *)xk_w_189 },
    { 190, "NtCreateFile", (void *)xk_NtCreateFile, (void *)xk_stub_190, (void *)xk_w_190 },
    { 191, "NtCreateIoCompletion", (void *)xk_NtCreateIoCompletion, (void *)xk_stub_191, (void *)xk_w_191 },
    { 192, "NtCreateMutant", (void *)xk_NtCreateMutant, (void *)xk_stub_192, (void *)xk_w_192 },
    { 193, "NtCreateSemaphore", (void *)xk_NtCreateSemaphore, (void *)xk_stub_193, (void *)xk_w_193 },
    { 194, "NtCreateTimer", (void *)xk_NtCreateTimer, (void *)xk_stub_194, (void *)xk_w_194 },
    { 195, "NtDeleteFile", (void *)xk_NtDeleteFile, (void *)xk_stub_195, (void *)xk_w_195 },
    { 196, "NtDeviceIoControlFile", (void *)xk_NtDeviceIoControlFile, (void *)xk_stub_196, (void *)xk_w_196 },
    { 197, "NtDuplicateObject", (void *)xk_NtDuplicateObject, (void *)xk_stub_197, (void *)xk_w_197 },
    { 198, "NtFlushBuffersFile", (void *)xk_NtFlushBuffersFile, (void *)xk_stub_198, (void *)xk_w_198 },
    { 199, "NtFreeVirtualMemory", (void *)xk_NtFreeVirtualMemory, (void *)xk_stub_199, (void *)xk_w_199 },
    { 200, "NtFsControlFile", (void *)xk_NtFsControlFile, (void *)xk_stub_200, (void *)xk_w_200 },
    { 201, "NtOpenDirectoryObject", (void *)xk_NtOpenDirectoryObject, (void *)xk_stub_201, (void *)xk_w_201 },
    { 202, "NtOpenFile", (void *)xk_NtOpenFile, (void *)xk_stub_202, (void *)xk_w_202 },
    { 203, "NtOpenSymbolicLinkObject", (void *)xk_NtOpenSymbolicLinkObject, (void *)xk_stub_203, (void *)xk_w_203 },
    { 204, "NtProtectVirtualMemory", (void *)xk_NtProtectVirtualMemory, (void *)xk_stub_204, (void *)xk_w_204 },
    { 205, "NtPulseEvent", (void *)xk_NtPulseEvent, (void *)xk_stub_205, (void *)xk_w_205 },
    { 206, "NtQueueApcThread", (void *)xk_NtQueueApcThread, (void *)xk_stub_206, (void *)xk_w_206 },
    { 207, "NtQueryDirectoryFile", (void *)xk_NtQueryDirectoryFile, (void *)xk_stub_207, (void *)xk_w_207 },
    { 208, "NtQueryDirectoryObject", (void *)xk_NtQueryDirectoryObject, (void *)xk_stub_208, (void *)xk_w_208 },
    { 209, "NtQueryEvent", (void *)xk_NtQueryEvent, (void *)xk_stub_209, (void *)xk_w_209 },
    { 210, "NtQueryFullAttributesFile", (void *)xk_NtQueryFullAttributesFile, (void *)xk_stub_210, (void *)xk_w_210 },
    { 211, "NtQueryInformationFile", (void *)xk_NtQueryInformationFile, (void *)xk_stub_211, (void *)xk_w_211 },
    { 212, "NtQueryIoCompletion", (void *)xk_NtQueryIoCompletion, (void *)xk_stub_212, (void *)xk_w_212 },
    { 213, "NtQueryMutant", (void *)xk_NtQueryMutant, (void *)xk_stub_213, (void *)xk_w_213 },
    { 214, "NtQuerySemaphore", (void *)xk_NtQuerySemaphore, (void *)xk_stub_214, (void *)xk_w_214 },
    { 215, "NtQuerySymbolicLinkObject", (void *)xk_NtQuerySymbolicLinkObject, (void *)xk_stub_215, (void *)xk_w_215 },
    { 216, "NtQueryTimer", (void *)xk_NtQueryTimer, (void *)xk_stub_216, (void *)xk_w_216 },
    { 217, "NtQueryVirtualMemory", (void *)xk_NtQueryVirtualMemory, (void *)xk_stub_217, (void *)xk_w_217 },
    { 218, "NtQueryVolumeInformationFile", (void *)xk_NtQueryVolumeInformationFile, (void *)xk_stub_218, (void *)xk_w_218 },
    { 219, "NtReadFile", (void *)xk_NtReadFile, (void *)xk_stub_219, (void *)xk_w_219 },
    { 220, "NtReadFileScatter", (void *)xk_NtReadFileScatter, (void *)xk_stub_220, (void *)xk_w_220 },
    { 221, "NtReleaseMutant", (void *)xk_NtReleaseMutant, (void *)xk_stub_221, (void *)xk_w_221 },
    { 222, "NtReleaseSemaphore", (void *)xk_NtReleaseSemaphore, (void *)xk_stub_222, (void *)xk_w_222 },
    { 223, "NtRemoveIoCompletion", (void *)xk_NtRemoveIoCompletion, (void *)xk_stub_223, (void *)xk_w_223 },
    { 224, "NtResumeThread", (void *)xk_NtResumeThread, (void *)xk_stub_224, (void *)xk_w_224 },
    { 225, "NtSetEvent", (void *)xk_NtSetEvent, (void *)xk_stub_225, (void *)xk_w_225 },
    { 226, "NtSetInformationFile", (void *)xk_NtSetInformationFile, (void *)xk_stub_226, (void *)xk_w_226 },
    { 227, "NtSetIoCompletion", (void *)xk_NtSetIoCompletion, (void *)xk_stub_227, (void *)xk_w_227 },
    { 228, "NtSetSystemTime", (void *)xk_NtSetSystemTime, (void *)xk_stub_228, (void *)xk_w_228 },
    { 229, "NtSetTimerEx", (void *)xk_NtSetTimerEx, (void *)xk_stub_229, (void *)xk_w_229 },
    { 230, "NtSignalAndWaitForSingleObjectEx", (void *)xk_NtSignalAndWaitForSingleObjectEx, (void *)xk_stub_230, (void *)xk_w_230 },
    { 231, "NtSuspendThread", (void *)xk_NtSuspendThread, (void *)xk_stub_231, (void *)xk_w_231 },
    { 232, "NtUserIoApcDispatcher", (void *)xk_NtUserIoApcDispatcher, (void *)xk_stub_232, (void *)xk_w_232 },
    { 233, "NtWaitForSingleObject", (void *)xk_NtWaitForSingleObject, (void *)xk_stub_233, (void *)xk_w_233 },
    { 234, "NtWaitForSingleObjectEx", (void *)xk_NtWaitForSingleObjectEx, (void *)xk_stub_234, (void *)xk_w_234 },
    { 235, "NtWaitForMultipleObjectsEx", (void *)xk_NtWaitForMultipleObjectsEx, (void *)xk_stub_235, (void *)xk_w_235 },
    { 236, "NtWriteFile", (void *)xk_NtWriteFile, (void *)xk_stub_236, (void *)xk_w_236 },
    { 237, "NtWriteFileGather", (void *)xk_NtWriteFileGather, (void *)xk_stub_237, (void *)xk_w_237 },
    { 238, "NtYieldExecution", (void *)xk_NtYieldExecution, (void *)xk_stub_238, (void *)xk_w_238 },
    { 239, "ObCreateObject", (void *)xk_ObCreateObject, (void *)xk_stub_239, (void *)xk_w_239 },
    { 240, "ObDirectoryObjectType", (void *)xk_ObDirectoryObjectType, (void *)xk_stub_240, (void *)xk_w_240 },
    { 241, "ObInsertObject", (void *)xk_ObInsertObject, (void *)xk_stub_241, (void *)xk_w_241 },
    { 242, "ObMakeTemporaryObject", (void *)xk_ObMakeTemporaryObject, (void *)xk_stub_242, (void *)xk_w_242 },
    { 243, "ObOpenObjectByName", (void *)xk_ObOpenObjectByName, (void *)xk_stub_243, (void *)xk_w_243 },
    { 244, "ObOpenObjectByPointer", (void *)xk_ObOpenObjectByPointer, (void *)xk_stub_244, (void *)xk_w_244 },
    { 245, "ObpObjectHandleTable", (void *)xk_ObpObjectHandleTable, (void *)xk_stub_245, (void *)xk_w_245 },
    { 246, "ObReferenceObjectByHandle", (void *)xk_ObReferenceObjectByHandle, (void *)xk_stub_246, (void *)xk_w_246 },
    { 247, "ObReferenceObjectByName", (void *)xk_ObReferenceObjectByName, (void *)xk_stub_247, (void *)xk_w_247 },
    { 248, "ObReferenceObjectByPointer", (void *)xk_ObReferenceObjectByPointer, (void *)xk_stub_248, (void *)xk_w_248 },
    { 249, "ObSymbolicLinkObjectType", (void *)xk_ObSymbolicLinkObjectType, (void *)xk_stub_249, (void *)xk_w_249 },
    { 250, "ObfDereferenceObject", (void *)xk_ObfDereferenceObject, (void *)xk_stub_250, (void *)xk_w_250 },
    { 251, "ObfReferenceObject", (void *)xk_ObfReferenceObject, (void *)xk_stub_251, (void *)xk_w_251 },
    { 252, "PhyGetLinkState", (void *)xk_PhyGetLinkState, (void *)xk_stub_252, (void *)xk_w_252 },
    { 253, "PhyInitialize", (void *)xk_PhyInitialize, (void *)xk_stub_253, (void *)xk_w_253 },
    { 254, "PsCreateSystemThread", (void *)xk_PsCreateSystemThread, (void *)xk_stub_254, (void *)xk_w_254 },
    { 255, "PsCreateSystemThreadEx", (void *)xk_PsCreateSystemThreadEx, (void *)xk_stub_255, (void *)xk_w_255 },
    { 256, "PsQueryStatistics", (void *)xk_PsQueryStatistics, (void *)xk_stub_256, (void *)xk_w_256 },
    { 257, "PsSetCreateThreadNotifyRoutine", (void *)xk_PsSetCreateThreadNotifyRoutine, (void *)xk_stub_257, (void *)xk_w_257 },
    { 258, "PsTerminateSystemThread", (void *)xk_PsTerminateSystemThread, (void *)xk_stub_258, (void *)xk_w_258 },
    { 259, "PsThreadObjectType", (void *)xk_PsThreadObjectType, (void *)xk_stub_259, (void *)xk_w_259 },
    { 260, "RtlAnsiStringToUnicodeString", (void *)xk_RtlAnsiStringToUnicodeString, (void *)xk_stub_260, (void *)xk_w_260 },
    { 261, "RtlAppendStringToString", (void *)xk_RtlAppendStringToString, (void *)xk_stub_261, (void *)xk_w_261 },
    { 262, "RtlAppendUnicodeStringToString", (void *)xk_RtlAppendUnicodeStringToString, (void *)xk_stub_262, (void *)xk_w_262 },
    { 263, "RtlAppendUnicodeToString", (void *)xk_RtlAppendUnicodeToString, (void *)xk_stub_263, (void *)xk_w_263 },
    { 264, "RtlAssert", (void *)xk_RtlAssert, (void *)xk_stub_264, (void *)xk_w_264 },
    { 265, "RtlCaptureContext", (void *)xk_RtlCaptureContext, (void *)xk_stub_265, (void *)xk_w_265 },
    { 266, "RtlCaptureStackBackTrace", (void *)xk_RtlCaptureStackBackTrace, (void *)xk_stub_266, (void *)xk_w_266 },
    { 267, "RtlCharToInteger", (void *)xk_RtlCharToInteger, (void *)xk_stub_267, (void *)xk_w_267 },
    { 268, "RtlCompareMemory", (void *)xk_RtlCompareMemory, (void *)xk_stub_268, (void *)xk_w_268 },
    { 269, "RtlCompareMemoryUlong", (void *)xk_RtlCompareMemoryUlong, (void *)xk_stub_269, (void *)xk_w_269 },
    { 270, "RtlCompareString", (void *)xk_RtlCompareString, (void *)xk_stub_270, (void *)xk_w_270 },
    { 271, "RtlCompareUnicodeString", (void *)xk_RtlCompareUnicodeString, (void *)xk_stub_271, (void *)xk_w_271 },
    { 272, "RtlCopyString", (void *)xk_RtlCopyString, (void *)xk_stub_272, (void *)xk_w_272 },
    { 273, "RtlCopyUnicodeString", (void *)xk_RtlCopyUnicodeString, (void *)xk_stub_273, (void *)xk_w_273 },
    { 274, "RtlCreateUnicodeString", (void *)xk_RtlCreateUnicodeString, (void *)xk_stub_274, (void *)xk_w_274 },
    { 275, "RtlDowncaseUnicodeChar", (void *)xk_RtlDowncaseUnicodeChar, (void *)xk_stub_275, (void *)xk_w_275 },
    { 276, "RtlDowncaseUnicodeString", (void *)xk_RtlDowncaseUnicodeString, (void *)xk_stub_276, (void *)xk_w_276 },
    { 277, "RtlEnterCriticalSection", (void *)xk_RtlEnterCriticalSection, (void *)xk_stub_277, (void *)xk_w_277 },
    { 278, "RtlEnterCriticalSectionAndRegion", (void *)xk_RtlEnterCriticalSectionAndRegion, (void *)xk_stub_278, (void *)xk_w_278 },
    { 279, "RtlEqualString", (void *)xk_RtlEqualString, (void *)xk_stub_279, (void *)xk_w_279 },
    { 280, "RtlEqualUnicodeString", (void *)xk_RtlEqualUnicodeString, (void *)xk_stub_280, (void *)xk_w_280 },
    { 281, "RtlExtendedIntegerMultiply", (void *)xk_RtlExtendedIntegerMultiply, (void *)xk_stub_281, (void *)xk_w_281 },
    { 282, "RtlExtendedLargeIntegerDivide", (void *)xk_RtlExtendedLargeIntegerDivide, (void *)xk_stub_282, (void *)xk_w_282 },
    { 283, "RtlExtendedMagicDivide", (void *)xk_RtlExtendedMagicDivide, (void *)xk_stub_283, (void *)xk_w_283 },
    { 284, "RtlFillMemory", (void *)xk_RtlFillMemory, (void *)xk_stub_284, (void *)xk_w_284 },
    { 285, "RtlFillMemoryUlong", (void *)xk_RtlFillMemoryUlong, (void *)xk_stub_285, (void *)xk_w_285 },
    { 286, "RtlFreeAnsiString", (void *)xk_RtlFreeAnsiString, (void *)xk_stub_286, (void *)xk_w_286 },
    { 287, "RtlFreeUnicodeString", (void *)xk_RtlFreeUnicodeString, (void *)xk_stub_287, (void *)xk_w_287 },
    { 288, "RtlGetCallersAddress", (void *)xk_RtlGetCallersAddress, (void *)xk_stub_288, (void *)xk_w_288 },
    { 289, "RtlInitAnsiString", (void *)xk_RtlInitAnsiString, (void *)xk_stub_289, (void *)xk_w_289 },
    { 290, "RtlInitUnicodeString", (void *)xk_RtlInitUnicodeString, (void *)xk_stub_290, (void *)xk_w_290 },
    { 291, "RtlInitializeCriticalSection", (void *)xk_RtlInitializeCriticalSection, (void *)xk_stub_291, (void *)xk_w_291 },
    { 292, "RtlIntegerToChar", (void *)xk_RtlIntegerToChar, (void *)xk_stub_292, (void *)xk_w_292 },
    { 293, "RtlIntegerToUnicodeString", (void *)xk_RtlIntegerToUnicodeString, (void *)xk_stub_293, (void *)xk_w_293 },
    { 294, "RtlLeaveCriticalSection", (void *)xk_RtlLeaveCriticalSection, (void *)xk_stub_294, (void *)xk_w_294 },
    { 295, "RtlLeaveCriticalSectionAndRegion", (void *)xk_RtlLeaveCriticalSectionAndRegion, (void *)xk_stub_295, (void *)xk_w_295 },
    { 296, "RtlLowerChar", (void *)xk_RtlLowerChar, (void *)xk_stub_296, (void *)xk_w_296 },
    { 297, "RtlMapGenericMask", (void *)xk_RtlMapGenericMask, (void *)xk_stub_297, (void *)xk_w_297 },
    { 298, "RtlMoveMemory", (void *)xk_RtlMoveMemory, (void *)xk_stub_298, (void *)xk_w_298 },
    { 299, "RtlMultiByteToUnicodeN", (void *)xk_RtlMultiByteToUnicodeN, (void *)xk_stub_299, (void *)xk_w_299 },
    { 300, "RtlMultiByteToUnicodeSize", (void *)xk_RtlMultiByteToUnicodeSize, (void *)xk_stub_300, (void *)xk_w_300 },
    { 301, "RtlNtStatusToDosError", (void *)xk_RtlNtStatusToDosError, (void *)xk_stub_301, (void *)xk_w_301 },
    { 302, "RtlRaiseException", (void *)xk_RtlRaiseException, (void *)xk_stub_302, (void *)xk_w_302 },
    { 303, "RtlRaiseStatus", (void *)xk_RtlRaiseStatus, (void *)xk_stub_303, (void *)xk_w_303 },
    { 304, "RtlTimeFieldsToTime", (void *)xk_RtlTimeFieldsToTime, (void *)xk_stub_304, (void *)xk_w_304 },
    { 305, "RtlTimeToTimeFields", (void *)xk_RtlTimeToTimeFields, (void *)xk_stub_305, (void *)xk_w_305 },
    { 306, "RtlTryEnterCriticalSection", (void *)xk_RtlTryEnterCriticalSection, (void *)xk_stub_306, (void *)xk_w_306 },
    { 307, "RtlUlongByteSwap", (void *)xk_RtlUlongByteSwap, (void *)xk_stub_307, (void *)xk_w_307 },
    { 308, "RtlUnicodeStringToAnsiString", (void *)xk_RtlUnicodeStringToAnsiString, (void *)xk_stub_308, (void *)xk_w_308 },
    { 309, "RtlUnicodeStringToInteger", (void *)xk_RtlUnicodeStringToInteger, (void *)xk_stub_309, (void *)xk_w_309 },
    { 310, "RtlUnicodeToMultiByteN", (void *)xk_RtlUnicodeToMultiByteN, (void *)xk_stub_310, (void *)xk_w_310 },
    { 311, "RtlUnicodeToMultiByteSize", (void *)xk_RtlUnicodeToMultiByteSize, (void *)xk_stub_311, (void *)xk_w_311 },
    { 312, "RtlUnwind", (void *)xk_RtlUnwind, (void *)xk_stub_312, (void *)xk_w_312 },
    { 313, "RtlUpcaseUnicodeChar", (void *)xk_RtlUpcaseUnicodeChar, (void *)xk_stub_313, (void *)xk_w_313 },
    { 314, "RtlUpcaseUnicodeString", (void *)xk_RtlUpcaseUnicodeString, (void *)xk_stub_314, (void *)xk_w_314 },
    { 315, "RtlUpcaseUnicodeToMultiByteN", (void *)xk_RtlUpcaseUnicodeToMultiByteN, (void *)xk_stub_315, (void *)xk_w_315 },
    { 316, "RtlUpperChar", (void *)xk_RtlUpperChar, (void *)xk_stub_316, (void *)xk_w_316 },
    { 317, "RtlUpperString", (void *)xk_RtlUpperString, (void *)xk_stub_317, (void *)xk_w_317 },
    { 318, "RtlUshortByteSwap", (void *)xk_RtlUshortByteSwap, (void *)xk_stub_318, (void *)xk_w_318 },
    { 319, "RtlWalkFrameChain", (void *)xk_RtlWalkFrameChain, (void *)xk_stub_319, (void *)xk_w_319 },
    { 320, "RtlZeroMemory", (void *)xk_RtlZeroMemory, (void *)xk_stub_320, (void *)xk_w_320 },
    { 321, "XboxEEPROMKey", (void *)xk_XboxEEPROMKey, (void *)xk_stub_321, (void *)xk_w_321 },
    { 322, "XboxHardwareInfo", (void *)xk_XboxHardwareInfo, (void *)xk_stub_322, (void *)xk_w_322 },
    { 323, "XboxHDKey", (void *)xk_XboxHDKey, (void *)xk_stub_323, (void *)xk_w_323 },
    { 324, "XboxKrnlVersion", (void *)xk_XboxKrnlVersion, (void *)xk_stub_324, (void *)xk_w_324 },
    { 325, "XboxSignatureKey", (void *)xk_XboxSignatureKey, (void *)xk_stub_325, (void *)xk_w_325 },
    { 326, "XeImageFileName", (void *)xk_XeImageFileName, (void *)xk_stub_326, (void *)xk_w_326 },
    { 327, "XeLoadSection", (void *)xk_XeLoadSection, (void *)xk_stub_327, (void *)xk_w_327 },
    { 328, "XeUnloadSection", (void *)xk_XeUnloadSection, (void *)xk_stub_328, (void *)xk_w_328 },
    { 329, "READ_PORT_BUFFER_UCHAR", (void *)xk_READ_PORT_BUFFER_UCHAR, (void *)xk_stub_329, (void *)xk_w_329 },
    { 330, "READ_PORT_BUFFER_USHORT", (void *)xk_READ_PORT_BUFFER_USHORT, (void *)xk_stub_330, (void *)xk_w_330 },
    { 331, "READ_PORT_BUFFER_ULONG", (void *)xk_READ_PORT_BUFFER_ULONG, (void *)xk_stub_331, (void *)xk_w_331 },
    { 332, "WRITE_PORT_BUFFER_UCHAR", (void *)xk_WRITE_PORT_BUFFER_UCHAR, (void *)xk_stub_332, (void *)xk_w_332 },
    { 333, "WRITE_PORT_BUFFER_USHORT", (void *)xk_WRITE_PORT_BUFFER_USHORT, (void *)xk_stub_333, (void *)xk_w_333 },
    { 334, "WRITE_PORT_BUFFER_ULONG", (void *)xk_WRITE_PORT_BUFFER_ULONG, (void *)xk_stub_334, (void *)xk_w_334 },
    { 335, "XcSHAInit", (void *)xk_XcSHAInit, (void *)xk_stub_335, (void *)xk_w_335 },
    { 336, "XcSHAUpdate", (void *)xk_XcSHAUpdate, (void *)xk_stub_336, (void *)xk_w_336 },
    { 337, "XcSHAFinal", (void *)xk_XcSHAFinal, (void *)xk_stub_337, (void *)xk_w_337 },
    { 338, "XcRC4Key", (void *)xk_XcRC4Key, (void *)xk_stub_338, (void *)xk_w_338 },
    { 339, "XcRC4Crypt", (void *)xk_XcRC4Crypt, (void *)xk_stub_339, (void *)xk_w_339 },
    { 340, "XcHMAC", (void *)xk_XcHMAC, (void *)xk_stub_340, (void *)xk_w_340 },
    { 341, "XcPKEncPublic", (void *)xk_XcPKEncPublic, (void *)xk_stub_341, (void *)xk_w_341 },
    { 342, "XcPKDecPrivate", (void *)xk_XcPKDecPrivate, (void *)xk_stub_342, (void *)xk_w_342 },
    { 343, "XcPKGetKeyLen", (void *)xk_XcPKGetKeyLen, (void *)xk_stub_343, (void *)xk_w_343 },
    { 344, "XcVerifyPKCS1Signature", (void *)xk_XcVerifyPKCS1Signature, (void *)xk_stub_344, (void *)xk_w_344 },
    { 345, "XcModExp", (void *)xk_XcModExp, (void *)xk_stub_345, (void *)xk_w_345 },
    { 346, "XcDESKeyParity", (void *)xk_XcDESKeyParity, (void *)xk_stub_346, (void *)xk_w_346 },
    { 347, "XcKeyTable", (void *)xk_XcKeyTable, (void *)xk_stub_347, (void *)xk_w_347 },
    { 348, "XcBlockCrypt", (void *)xk_XcBlockCrypt, (void *)xk_stub_348, (void *)xk_w_348 },
    { 349, "XcBlockCryptCBC", (void *)xk_XcBlockCryptCBC, (void *)xk_stub_349, (void *)xk_w_349 },
    { 350, "XcCryptService", (void *)xk_XcCryptService, (void *)xk_stub_350, (void *)xk_w_350 },
    { 351, "XcUpdateCrypto", (void *)xk_XcUpdateCrypto, (void *)xk_stub_351, (void *)xk_w_351 },
    { 352, "RtlRip", (void *)xk_RtlRip, (void *)xk_stub_352, (void *)xk_w_352 },
    { 353, "XboxLANKey", (void *)xk_XboxLANKey, (void *)xk_stub_353, (void *)xk_w_353 },
    { 354, "XboxAlternateSignatureKeys", (void *)xk_XboxAlternateSignatureKeys, (void *)xk_stub_354, (void *)xk_w_354 },
    { 355, "XePublicKeyData", (void *)xk_XePublicKeyData, (void *)xk_stub_355, (void *)xk_w_355 },
    { 356, "HalBootSMCVideoMode", (void *)xk_HalBootSMCVideoMode, (void *)xk_stub_356, (void *)xk_w_356 },
    { 357, "IdexChannelObject", (void *)xk_IdexChannelObject, (void *)xk_stub_357, (void *)xk_w_357 },
    { 358, "HalIsResetOrShutdownPending", (void *)xk_HalIsResetOrShutdownPending, (void *)xk_stub_358, (void *)xk_w_358 },
    { 359, "IoMarkIrpMustComplete", (void *)xk_IoMarkIrpMustComplete, (void *)xk_stub_359, (void *)xk_w_359 },
    { 360, "HalInitiateShutdown", (void *)xk_HalInitiateShutdown, (void *)xk_stub_360, (void *)xk_w_360 },
};
const unsigned xk_tabla_n = 360;

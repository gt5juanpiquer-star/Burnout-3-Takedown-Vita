#!/usr/bin/env python3
"""Genera src/platform/vita/xkernel_tabla.c: tabla ordinal → nombre → implementación del núcleo de la Xbox
(xboxkrnl.exe) para el arranque del juego original. Las implementaciones son funciones xk_<Nombre> escritas a
mano en xkernel.c (débiles aquí); las que no existen caen en un tope que anota la llamada y devuelve 0."""
import os, re

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
NOMBRES = """AvGetSavedDataAddress AvSendTVEncoderOption AvSetDisplayMode AvSetSavedDataAddress DbgBreakPoint DbgBreakPointWithStatus
DbgLoadImageSymbols DbgPrint HalReadSMCTrayState DbgPrompt DbgUnLoadImageSymbols ExAcquireReadWriteLockExclusive
ExAcquireReadWriteLockShared ExAllocatePool ExAllocatePoolWithTag ExEventObjectType ExFreePool ExInitializeReadWriteLock
ExInterlockedAddLargeInteger ExInterlockedAddLargeStatistic ExInterlockedCompareExchange64 ExMutantObjectType ExQueryPoolBlockSize
ExQueryNonVolatileSetting ExReadWriteRefurbInfo ExRaiseException ExRaiseStatus ExReleaseReadWriteLock ExSaveNonVolatileSetting
ExSemaphoreObjectType ExTimerObjectType ExfInterlockedInsertHeadList ExfInterlockedInsertTailList ExfInterlockedRemoveHeadList
FscGetCacheSize FscInvalidateIdleBlocks FscSetCacheSize HalClearSoftwareInterrupt HalDisableSystemInterrupt HalDiskCachePartitionCount
HalDiskModelNumber HalDiskSerialNumber HalEnableSystemInterrupt HalGetInterruptVector HalReadSMBusValue HalReadWritePCISpace
HalRegisterShutdownNotification HalRequestSoftwareInterrupt HalReturnToFirmware HalWriteSMBusValue InterlockedCompareExchange
InterlockedDecrement InterlockedIncrement InterlockedExchange InterlockedExchangeAdd InterlockedFlushSList InterlockedPopEntrySList
InterlockedPushEntrySList IoAllocateIrp IoBuildAsynchronousFsdRequest IoBuildDeviceIoControlRequest IoBuildSynchronousFsdRequest
IoCheckShareAccess IoCompletionObjectType IoCreateDevice IoCreateFile IoCreateSymbolicLink IoDeleteDevice IoDeleteSymbolicLink
IoDeviceObjectType IoFileObjectType IoFreeIrp IoInitializeIrp IoInvalidDeviceRequest IoQueryFileInformation IoQueryVolumeInformation
IoQueueThreadIrp IoRemoveShareAccess IoSetIoCompletion IoSetShareAccess IoStartNextPacket IoStartNextPacketByKey IoStartPacket
IoSynchronousDeviceIoControlRequest IoSynchronousFsdRequest IofCallDriver IofCompleteRequest KdDebuggerEnabled KdDebuggerNotPresent
IoDismountVolume IoDismountVolumeByName KeAlertResumeThread KeAlertThread KeBoostPriorityThread KeBugCheck KeBugCheckEx KeCancelTimer
KeConnectInterrupt KeDelayExecutionThread KeDisconnectInterrupt KeEnterCriticalRegion MmGlobalData KeGetCurrentIrql KeGetCurrentThread
KeInitializeApc KeInitializeDeviceQueue KeInitializeDpc KeInitializeEvent KeInitializeInterrupt KeInitializeMutant KeInitializeQueue
KeInitializeSemaphore KeInitializeTimerEx KeInsertByKeyDeviceQueue KeInsertDeviceQueue KeInsertHeadQueue KeInsertQueue KeInsertQueueApc
KeInsertQueueDpc KeInterruptTime KeIsExecutingDpc KeLeaveCriticalRegion KePulseEvent KeQueryBasePriorityThread KeQueryInterruptTime
KeQueryPerformanceCounter KeQueryPerformanceFrequency KeQuerySystemTime KeRaiseIrqlToDpcLevel KeRaiseIrqlToSynchLevel KeReleaseMutant
KeReleaseSemaphore KeRemoveByKeyDeviceQueue KeRemoveDeviceQueue KeRemoveEntryDeviceQueue KeRemoveQueue KeRemoveQueueDpc KeResetEvent
KeRestoreFloatingPointState KeResumeThread KeRundownQueue KeSaveFloatingPointState KeSetBasePriorityThread KeSetDisableBoostThread
KeSetEvent KeSetEventBoostPriority KeSetPriorityProcess KeSetPriorityThread KeSetTimer KeSetTimerEx KeStallExecutionProcessor
KeSuspendThread KeSynchronizeExecution KeSystemTime KeTestAlertThread KeTickCount KeTimeIncrement KeWaitForMultipleObjects
KeWaitForSingleObject KfRaiseIrql KfLowerIrql KiBugCheckData KiUnlockDispatcherDatabase LaunchDataPage MmAllocateContiguousMemory
MmAllocateContiguousMemoryEx MmAllocateSystemMemory MmClaimGpuInstanceMemory MmCreateKernelStack MmDeleteKernelStack MmFreeContiguousMemory
MmFreeSystemMemory MmGetPhysicalAddress MmIsAddressValid MmLockUnlockBufferPages MmLockUnlockPhysicalPage MmMapIoSpace
MmPersistContiguousMemory MmQueryAddressProtect MmQueryAllocationSize MmQueryStatistics MmSetAddressProtect MmUnmapIoSpace
NtAllocateVirtualMemory NtCancelTimer NtClearEvent NtClose NtCreateDirectoryObject NtCreateEvent NtCreateFile NtCreateIoCompletion
NtCreateMutant NtCreateSemaphore NtCreateTimer NtDeleteFile NtDeviceIoControlFile NtDuplicateObject NtFlushBuffersFile NtFreeVirtualMemory
NtFsControlFile NtOpenDirectoryObject NtOpenFile NtOpenSymbolicLinkObject NtProtectVirtualMemory NtPulseEvent NtQueueApcThread
NtQueryDirectoryFile NtQueryDirectoryObject NtQueryEvent NtQueryFullAttributesFile NtQueryInformationFile NtQueryIoCompletion
NtQueryMutant NtQuerySemaphore NtQuerySymbolicLinkObject NtQueryTimer NtQueryVirtualMemory NtQueryVolumeInformationFile NtReadFile
NtReadFileScatter NtReleaseMutant NtReleaseSemaphore NtRemoveIoCompletion NtResumeThread NtSetEvent NtSetInformationFile NtSetIoCompletion
NtSetSystemTime NtSetTimerEx NtSignalAndWaitForSingleObjectEx NtSuspendThread NtUserIoApcDispatcher NtWaitForSingleObject
NtWaitForSingleObjectEx NtWaitForMultipleObjectsEx NtWriteFile NtWriteFileGather NtYieldExecution ObCreateObject ObDirectoryObjectType
ObInsertObject ObMakeTemporaryObject ObOpenObjectByName ObOpenObjectByPointer ObpObjectHandleTable ObReferenceObjectByHandle
ObReferenceObjectByName ObReferenceObjectByPointer ObSymbolicLinkObjectType ObfDereferenceObject ObfReferenceObject PhyGetLinkState
PhyInitialize PsCreateSystemThread PsCreateSystemThreadEx PsQueryStatistics PsSetCreateThreadNotifyRoutine PsTerminateSystemThread
PsThreadObjectType RtlAnsiStringToUnicodeString RtlAppendStringToString RtlAppendUnicodeStringToString RtlAppendUnicodeToString
RtlAssert RtlCaptureContext RtlCaptureStackBackTrace RtlCharToInteger RtlCompareMemory RtlCompareMemoryUlong RtlCompareString
RtlCompareUnicodeString RtlCopyString RtlCopyUnicodeString RtlCreateUnicodeString RtlDowncaseUnicodeChar RtlDowncaseUnicodeString
RtlEnterCriticalSection RtlEnterCriticalSectionAndRegion RtlEqualString RtlEqualUnicodeString RtlExtendedIntegerMultiply
RtlExtendedLargeIntegerDivide RtlExtendedMagicDivide RtlFillMemory RtlFillMemoryUlong RtlFreeAnsiString RtlFreeUnicodeString
RtlGetCallersAddress RtlInitAnsiString RtlInitUnicodeString RtlInitializeCriticalSection RtlIntegerToChar RtlIntegerToUnicodeString
RtlLeaveCriticalSection RtlLeaveCriticalSectionAndRegion RtlLowerChar RtlMapGenericMask RtlMoveMemory RtlMultiByteToUnicodeN
RtlMultiByteToUnicodeSize RtlNtStatusToDosError RtlRaiseException RtlRaiseStatus RtlTimeFieldsToTime RtlTimeToTimeFields
RtlTryEnterCriticalSection RtlUlongByteSwap RtlUnicodeStringToAnsiString RtlUnicodeStringToInteger RtlUnicodeToMultiByteN
RtlUnicodeToMultiByteSize RtlUnwind RtlUpcaseUnicodeChar RtlUpcaseUnicodeString RtlUpcaseUnicodeToMultiByteN RtlUpperChar
RtlUpperString RtlUshortByteSwap RtlWalkFrameChain RtlZeroMemory XboxEEPROMKey XboxHardwareInfo XboxHDKey XboxKrnlVersion
XboxSignatureKey XeImageFileName XeLoadSection XeUnloadSection READ_PORT_BUFFER_UCHAR READ_PORT_BUFFER_USHORT READ_PORT_BUFFER_ULONG
WRITE_PORT_BUFFER_UCHAR WRITE_PORT_BUFFER_USHORT WRITE_PORT_BUFFER_ULONG XcSHAInit XcSHAUpdate XcSHAFinal XcRC4Key XcRC4Crypt XcHMAC
XcPKEncPublic XcPKDecPrivate XcPKGetKeyLen XcVerifyPKCS1Signature XcModExp XcDESKeyParity XcKeyTable XcBlockCrypt XcBlockCryptCBC XcCryptService
XcUpdateCrypto RtlRip XboxLANKey XboxAlternateSignatureKeys XePublicKeyData HalBootSMCVideoMode IdexChannelObject HalIsResetOrShutdownPending
IoMarkIrpMustComplete HalInitiateShutdown RtlSnprintf RtlSprintf RtlVsnprintf RtlVsprintf HalEnableSecureTrayEject HalWriteSMCScratchRegister""".split()
# ordinal = posición + 1, salvo los huecos conocidos (la lista es la de xboxkrnl.exe)
def main():
    out = os.path.join(REPO, "src", "platform", "vita", "xkernel_tabla.c")
    total = 360
    nom = {i + 1: n for i, n in enumerate(NOMBRES)}
    with open(out, "w") as f:
        f.write("/* GENERADO por tools/decomp/gen_kernel.py: ordinales del núcleo de la Xbox → implementaciones xk_*. */\n")
        f.write('#include <stdint.h>\n#include "xkernel.h"\n\n')
        for o in range(1, total + 1):
            n = nom.get(o, "Unknown_%d" % o)
            f.write("extern uint32_t xk_%s() __attribute__((weak));\n" % n)
            f.write("static uint32_t xk_stub_%d(void) { return xk_stub_log(%d, \"%s\"); }\n" % (o, o, n))
            f.write("static uint32_t xk_w_%d(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g, uint32_t h, uint32_t i, uint32_t j)\n"
                    "{ uint32_t r = xk_%s ? ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))xk_%s)(a, b, c, d, e, f, g, h, i, j) : 0;\n"
                    "  xk_traza_llamada(%d, \"%s\", a, b, c, d, r, e, f); return r; }\n" % (o, n, n, o, n))
        f.write("\nconst xk_entrada xk_tabla[] = {\n")
        for o in range(1, total + 1):
            n = nom.get(o, "Unknown_%d" % o)
            f.write('    { %d, "%s", (void *)xk_%s, (void *)xk_stub_%d, (void *)xk_w_%d },\n' % (o, n, n, o, o))
        f.write("};\nconst unsigned xk_tabla_n = %d;\n" % total)
    print(total, "ordinales")


if __name__ == "__main__":
    main()

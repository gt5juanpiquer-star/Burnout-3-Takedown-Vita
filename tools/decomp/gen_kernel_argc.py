#!/usr/bin/env python3
"""Genera docs/decomp/kernel_argc.json: argumentos de pila y convención de cada importación del núcleo de la Xbox
(por ordinal), según el prototipo de la API del núcleo. Los de ordinal desconocido salen de los puntos de llamada."""
import json, os, re, struct, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
# nombre -> argumentos de pila (stdcall). 'f' = fastcall (ecx, edx), 'c' = cdecl variádica
API = {
 "XcSHAInit": 1, "XcSHAUpdate": 3, "XcSHAFinal": 2, "XcRC4Key": 3, "XcRC4Crypt": 3, "XcHMAC": 7, "XcPKEncPublic": 3,
 "XcPKDecPrivate": 3, "XcPKGetKeyLen": 1, "XcVerifyPKCS1Signature": 3, "XcModExp": 5, "XcDESKeyParity": 2, "XcKeyTable": 3,
 "XcBlockCrypt": 5, "XcBlockCryptCBC": 7, "XcCryptService": 2, "XcUpdateCrypto": 2,
 "AvGetSavedDataAddress": 0, "AvSendTVEncoderOption": 4, "AvSetDisplayMode": 6, "AvSetSavedDataAddress": 1,
 "DbgPrint": "c", "ExAllocatePoolWithTag": 2, "ExFreePool": 1, "ExQueryNonVolatileSetting": 5, "ExQueryPoolBlockSize": 1,
 "HalGetInterruptVector": 2, "HalReadWritePCISpace": 6, "HalRegisterShutdownNotification": 2, "HalReturnToFirmware": 1,
 "HalWriteSMCScratchRegister": 1, "HalInitiateShutdown": 0, "HalEnableSecureTrayEject": 0, "HalIsResetOrShutdownPending": 0,
 "IoBuildSynchronousFsdRequest": 7, "IoCreateDevice": 6, "IoCreateSymbolicLink": 2, "IoDeleteSymbolicLink": 1,
 "IoInvalidDeviceRequest": 2, "IoMarkIrpMustComplete": 1, "IoStartNextPacket": 1, "IoStartPacket": 3,
 "IoSynchronousDeviceIoControlRequest": 8, "IoSynchronousFsdRequest": 5, "IofCallDriver": "f", "IofCompleteRequest": "f",
 "KeBugCheck": 1, "KeCancelTimer": 1, "KeConnectInterrupt": 1, "KeDelayExecutionThread": 3, "KeDisconnectInterrupt": 1,
 "KeInitializeDpc": 3, "KeInitializeInterrupt": 7, "KeInitializeTimerEx": 2, "KeInsertQueueDpc": 3,
 "KeQueryBasePriorityThread": 1, "KeQueryPerformanceCounter": 0, "KeQueryPerformanceFrequency": 0, "KeQuerySystemTime": 1,
 "KeRaiseIrqlToDpcLevel": 0, "KeRemoveQueueDpc": 1, "KeRestoreFloatingPointState": 1, "KeSaveFloatingPointState": 1,
 "KeSetBasePriorityThread": 2, "KeSetEvent": 3, "KeSetTimer": 4, "KeSetTimerEx": 5, "KeStallExecutionProcessor": 1,
 "KeSynchronizeExecution": 3, "KeWaitForMultipleObjects": 8, "KeWaitForSingleObject": 5, "KfLowerIrql": "f", "KfRaiseIrql": "f",
 "MmAllocateContiguousMemory": 1, "MmAllocateContiguousMemoryEx": 5, "MmClaimGpuInstanceMemory": 2, "MmCreateKernelStack": 2,
 "MmDeleteKernelStack": 2, "MmFreeContiguousMemory": 1, "MmGetPhysicalAddress": 1, "MmLockUnlockBufferPages": 3,
 "MmLockUnlockPhysicalPage": 2, "MmPersistContiguousMemory": 3, "MmQueryAddressProtect": 1, "MmQueryAllocationSize": 1,
 "MmQueryStatistics": 1, "MmSetAddressProtect": 3, "NtAllocateVirtualMemory": 5, "NtClose": 1, "NtCreateEvent": 4,
 "NtCreateFile": 9, "NtCreateSemaphore": 4, "NtDeleteFile": 1, "NtDeviceIoControlFile": 10, "NtDuplicateObject": 3,
 "NtFlushBuffersFile": 2, "NtFreeVirtualMemory": 3, "NtFsControlFile": 10, "NtOpenFile": 6, "NtOpenSymbolicLinkObject": 3,
 "NtQueryDirectoryFile": 10, "NtQueryFullAttributesFile": 2, "NtQueryInformationFile": 5, "NtQuerySymbolicLinkObject": 3,
 "NtQueryVirtualMemory": 2, "NtQueryVolumeInformationFile": 5, "NtReadFile": 9, "NtReleaseSemaphore": 3, "NtSetEvent": 2,
 "NtSetInformationFile": 5, "NtSetSystemTime": 2, "NtWaitForSingleObject": 3, "NtWaitForSingleObjectEx": 4, "NtWriteFile": 9,
 "NtYieldExecution": 0, "ObReferenceObjectByHandle": 3, "ObReferenceObjectByName": 5, "ObfDereferenceObject": "f",
 "PhyGetLinkState": 1, "PhyInitialize": 2, "PsCreateSystemThreadEx": 10, "PsTerminateSystemThread": 1,
 "RtlAnsiStringToUnicodeString": 3, "RtlCompareMemoryUlong": 3, "RtlEnterCriticalSection": 1, "RtlEqualString": 3,
 "RtlInitAnsiString": 2, "RtlInitializeCriticalSection": 1, "RtlLeaveCriticalSection": 1, "RtlNtStatusToDosError": 1,
 "RtlRaiseException": 1, "RtlSnprintf": "c", "RtlTimeFieldsToTime": 2, "RtlTimeToTimeFields": 2,
 "RtlUnicodeStringToAnsiString": 3, "RtlUnwind": 4, "XeLoadSection": 1, "XeUnloadSection": 1,
}
def main():
    names = {}
    for l in open(os.path.join(REPO, "src", "platform", "vita", "xkernel_tabla.c")):
        m = re.search(r'xk_traza_llamada\((\d+), "(\w+)"', l)
        if m: names[int(m.group(1))] = m.group(2)
    out = {}
    for o, n in names.items():
        v = API.get(n)
        if v is None: continue
        out[str(o)] = ["fast", 0] if v == "f" else ["cdecl", 8] if v == "c" else ["std", v]
    json.dump(out, open(os.path.join(REPO, "docs", "decomp", "kernel_argc.json"), "w"), indent=0, sort_keys=True)
    print(len(out), "ordinales con prototipo conocido")
main()

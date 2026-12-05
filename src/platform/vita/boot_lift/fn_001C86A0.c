/* 0x001C86A0 — elevado automáticamente de 228 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — state (FUN_001C8470 / FUN_001C82E0 with 0/1) — so the **layer intensities** || (`FUN_001C8470` / `FUN_001C82E0` called with 0/1 around the draw sections) */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C86A0(uint32_t esi)
{
    XB_COV(4097);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C86A0: ;
    /* 1C86A0: cmp esi, dword ptr [0x4a1f1c] */
    (void)lf_sub(&fl, esi, U32(0x004A1F1Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C86A6: je 0x1c8783 */
    if (CC_E(fl)) goto L_1C8783;
    /* 1C86AC: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C86B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C86B3: jbe 0x1c86ba */
    if (CC_BE(fl)) goto L_1C86BA;
    /* 1C86B5: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C86BA: ;
    /* 1C86BA: mov eax, dword ptr [0x75e038] */
    eax = U32(0x0075E038u, 0);
    /* 1C86BF: mov ecx, dword ptr [esi*4 + 0x4a1e50] */
    ecx = U32((esi * 4 + 0x4A1E50u), 0);
    /* 1C86C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C86C8: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1C86CD: mov edx, 1 */
    edx = 0x1u;
    /* 1C86D2: jne 0x1c86eb */
    if (CC_NE(fl)) goto L_1C86EB;
    /* 1C86D4: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 1C86DF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C86E0: mov dword ptr [0x75e038], edx */
    U32(0x0075E038u, 0) = (uint32_t)(edx);
    /* 1C86E6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C86EB: ;
    /* 1C86EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C86EC: mov edi, dword ptr [0x75e03c] */
    edi = U32(0x0075E03Cu, 0);
    /* 1C86F2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C86F4: mov dword ptr [0x75d958], ecx */
    U32(0x0075D958u, 0) = (uint32_t)(ecx);
    /* 1C86FA: mov ecx, dword ptr [esi*4 + 0x4a1e70] */
    ecx = U32((esi * 4 + 0x4A1E70u), 0);
    /* 1C8701: jne 0x1c871a */
    if (CC_NE(fl)) goto L_1C871A;
    /* 1C8703: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 1C870E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C870F: mov dword ptr [0x75e03c], edx */
    U32(0x0075E03Cu, 0) = (uint32_t)(edx);
    /* 1C8715: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C871A: ;
    /* 1C871A: mov edi, dword ptr [0x75e068] */
    edi = U32(0x0075E068u, 0);
    /* 1C8720: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8722: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 1C8728: mov ecx, dword ptr [esi*4 + 0x4a1ec0] */
    ecx = U32((esi * 4 + 0x4A1EC0u), 0);
    /* 1C872F: jne 0x1c8748 */
    if (CC_NE(fl)) goto L_1C8748;
    /* 1C8731: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 1C873C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C873D: mov dword ptr [0x75e068], edx */
    U32(0x0075E068u, 0) = (uint32_t)(edx);
    /* 1C8743: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C8748: ;
    /* 1C8748: mov edi, dword ptr [0x75e04c] */
    edi = U32(0x0075E04Cu, 0);
    /* 1C874E: mov dword ptr [0x75d988], ecx */
    U32(0x0075D988u, 0) = (uint32_t)(ecx);
    /* 1C8754: mov ecx, dword ptr [esi*4 + 0x4a1ef4] */
    ecx = U32((esi * 4 + 0x4A1EF4u), 0);
    /* 1C875B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C875D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C875E: jne 0x1c8777 */
    if (CC_NE(fl)) goto L_1C8777;
    /* 1C8760: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 1C876B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C876C: mov dword ptr [0x75e04c], edx */
    U32(0x0075E04Cu, 0) = (uint32_t)(edx);
    /* 1C8772: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C8777: ;
    /* 1C8777: mov dword ptr [0x75d96c], ecx */
    U32(0x0075D96Cu, 0) = (uint32_t)(ecx);
    /* 1C877D: mov dword ptr [0x4a1f1c], esi */
    U32(0x004A1F1Cu, 0) = (uint32_t)(esi);
L_1C8783: ;
    /* 1C8783: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

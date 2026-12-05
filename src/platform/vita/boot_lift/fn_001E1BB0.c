/* 0x001E1BB0 — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwPluginRegistryClose [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
extern void fn_001E1040(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E1BB0(void)
{
    XB_COV(4601);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E1BB0: ;
    /* 1E1BB0: mov eax, dword ptr [0x41b050] */
    eax = U32(0x0041B050u, 0);
    /* 1E1BB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BB6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BB8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BBA: je 0x1e1c64 */
    if (CC_E(fl)) goto L_1E1C64;
    /* 1E1BC0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BC1: push 0x1e1b70 */
    esp -= 4;
    P_U32(esp, 0) = 0x1E1B70u;
    /* 1E1BC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BC7: call 0x1e1040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001E1040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E1BCC: mov eax, dword ptr [0x7597a4] */
    eax = U32(0x007597A4u, 0);
    /* 1E1BD1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BD4: cmp eax, 0x1e0dd0 */
    (void)lf_sub(&fl, eax, 0x1E0DD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BD9: je 0x1e1c50 */
    if (CC_E(fl)) goto L_1E1C50;
    /* 1E1BDB: mov eax, dword ptr [0x41b058] */
    eax = U32(0x0041B058u, 0);
    /* 1E1BE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BE1: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BE3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BE5: jbe 0x1e1c36 */
    if (CC_BE(fl)) goto L_1E1C36;
    /* 1E1BE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BE8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1BE9: lea esp, [esp] */
    esp = (esp);
L_1E1BF0: ;
    /* 1E1BF0: mov eax, dword ptr [0x41b054] */
    eax = U32(0x0041B054u, 0);
    /* 1E1BF5: mov ecx, dword ptr [eax + ebp*4] */
    ecx = U32((eax + ebp * 4), 0);
    /* 1E1BF8: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1E1BFB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1BFD: je 0x1e1c2a */
    if (CC_E(fl)) goto L_1E1C2A;
    /* 1E1BFF: mov esi, dword ptr [eax + 0x38] */
    esi = U32((eax + 0x38u), 0);
L_1E1C02: ;
    /* 1E1C02: mov edi, dword ptr [eax + 0x30] */
    edi = U32((eax + 0x30u), 0);
    /* 1E1C05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1C06: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1C07: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E1C0D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C10: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C12: mov eax, edi */
    eax = edi;
    /* 1E1C14: jne 0x1e1c02 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E1C02; }
    /* 1E1C16: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C18: je 0x1e1c2a */
    if (CC_E(fl)) goto L_1E1C2A;
    /* 1E1C1A: cmp dword ptr [esi + 0x10], ebx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C1D: je 0x1e1c2a */
    if (CC_E(fl)) goto L_1E1C2A;
    /* 1E1C1F: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E1C22: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1E1C24: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1E1C27: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_1E1C2A: ;
    /* 1E1C2A: mov eax, dword ptr [0x41b058] */
    eax = U32(0x0041B058u, 0);
    /* 1E1C2F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E1C30: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C32: jb 0x1e1bf0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E1BF0; }
    /* 1E1C34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1C35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E1C36: ;
    /* 1E1C36: mov eax, dword ptr [0x41b054] */
    eax = U32(0x0041B054u, 0);
    /* 1E1C3B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E1C3E: je 0x1e1c50 */
    if (CC_E(fl)) goto L_1E1C50;
    /* 1E1C40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1C41: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E1C47: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C4A: mov dword ptr [0x41b054], ebx */
    U32(0x0041B054u, 0) = (uint32_t)(ebx);
L_1E1C50: ;
    /* 1E1C50: mov eax, dword ptr [0x41b050] */
    eax = U32(0x0041B050u, 0);
    /* 1E1C55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1C56: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E1C5B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C5E: mov dword ptr [0x41b050], ebx */
    U32(0x0041B050u, 0) = (uint32_t)(ebx);
L_1E1C64: ;
    /* 1E1C64: mov eax, 1 */
    eax = 0x1u;
    /* 1E1C69: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E1C6A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

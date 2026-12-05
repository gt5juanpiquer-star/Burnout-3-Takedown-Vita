/* 0x00330EBA — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003303F9(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00330EBA(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7937);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_330EBA: ;
    /* 330EBA: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 330EBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330EBF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 330EC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330EC2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 330EC6: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 330EC8: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 330ECB: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 330ECE: jne 0x330ed5 */
    if (CC_NE(fl)) goto L_330ED5;
    /* 330ED0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330ED2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 330ED3: jmp 0x330f0a */
    goto L_330F0A;
L_330ED5: ;
    /* 330ED5: mov edx, dword ptr [ecx + 0x185c] */
    edx = U32((ecx + 0x185Cu), 0);
    /* 330EDB: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 330EDD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330EDE: jbe 0x330ef2 */
    if (CC_BE(fl)) goto L_330EF2;
    /* 330EE0: lea edi, [ecx + 0x1860] */
    edi = (ecx + 0x1860u);
L_330EE6: ;
    /* 330EE6: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330EE8: je 0x330f0f */
    if (CC_E(fl)) goto L_330F0F;
    /* 330EEA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 330EEB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 330EEE: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 330EF0: jb 0x330ee6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_330EE6; }
L_330EF2: ;
    /* 330EF2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330EF4: test byte ptr [esi + 0x1a], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0x1Au), 0) & 0x80u, 0xFFu, 0x80u);
    /* 330EF8: je 0x330efd */
    if (CC_E(fl)) goto L_330EFD;
    /* 330EFA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 330EFC: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_330EFD: ;
    /* 330EFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330EFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330F00: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 330F03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330F04: call 0x3303f9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_003303F9)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
L_330F09: ;
    /* 330F09: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_330F0A: ;
    /* 330F0A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 330F0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 330F0C: ret 8 */
    goto Lret;
L_330F0F: ;
    /* 330F0F: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 330F13: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330F15: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 330F16: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 330F18: jmp 0x330f09 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_330F09; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

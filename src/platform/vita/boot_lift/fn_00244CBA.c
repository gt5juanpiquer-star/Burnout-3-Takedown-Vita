/* 0x00244CBA — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __local_unwind2 [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244D4E(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00244CBA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6382);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_244CBA: ;
    /* 244CBA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244CBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244CBC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244CBD: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 244CC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244CC2: push -2 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFEu;
    /* 244CC4: push 0x244c98 */
    esp -= 4;
    P_U32(esp, 0) = 0x244C98u;
    /* 244CC9: push dword ptr fs:[0] */
    { uint32_t lf_v = U32(0x00002000u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244CD0: mov dword ptr fs:[0], esp */
    U32(0x00002000u, 0) = (uint32_t)(esp);
L_244CD7: ;
    /* 244CD7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 244CDB: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 244CDE: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 244CE1: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 244CE4: je 0x244d14 */
    if (CC_E(fl)) goto L_244D14;
    /* 244CE6: cmp esi, dword ptr [esp + 0x24] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244CEA: je 0x244d14 */
    if (CC_E(fl)) goto L_244D14;
    /* 244CEC: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 244CEF: mov ecx, dword ptr [ebx + esi*4] */
    ecx = U32((ebx + esi * 4), 0);
    /* 244CF2: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 244CF6: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 244CF9: cmp dword ptr [ebx + esi*4 + 4], 0 */
    (void)lf_sub(&fl, U32((ebx + esi * 4 + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 244CFE: jne 0x244d12 */
    if (CC_NE(fl)) goto L_244D12;
    /* 244D00: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 244D05: mov eax, dword ptr [ebx + esi*4 + 8] */
    eax = U32((ebx + esi * 4 + 0x8u), 0);
    /* 244D09: call 0x244d4e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244D4E)(eax, ebp, P_U32(esp, 0));
    esp += 4;
    /* 244D0E: call dword ptr [ebx + esi*4 + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((ebx + esi * 4 + 0x8u), 0))();
L_244D12: ;
    /* 244D12: jmp 0x244cd7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_244CD7; }
L_244D14: ;
    /* 244D14: pop dword ptr fs:[0] */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; U32(0x00002000u, 0) = (uint32_t)(lf_v); }
    /* 244D1B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 244D1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244D1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244D20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244D21: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

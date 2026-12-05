/* 0x00339D96 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341957(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00339D96(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8071);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_339D96: ;
    /* 339D96: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339D97: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 339D9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339D9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339D9D: mov edi, ecx */
    edi = ecx;
    /* 339D9F: lea esi, [ebx + 0x24] */
    esi = (ebx + 0x24u);
    /* 339DA2: jmp 0x339db8 */
    goto L_339DB8;
L_339DA4: ;
    /* 339DA4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 339DA6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 339DA8: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 339DAB: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 339DAD: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 339DB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339DB1: mov ecx, edi */
    ecx = edi;
    /* 339DB3: call 0x341957 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00341957)(ecx, P_U32(esp, 0));
    esp += 4;
L_339DB8: ;
    /* 339DB8: cmp dword ptr [esi], esi */
    (void)lf_sub(&fl, U32((esi), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339DBA: jne 0x339da4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_339DA4; }
    /* 339DBC: and dword ptr [ebx + 0x2c], 0 */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x2Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 339DC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339DC1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339DC2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 339DC3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00366AA3 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00366897(void);
extern void fn_0036690D(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00366AA3(uint32_t ecx, uint32_t edx)
{
    XB_COV(8745);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_366AA3: ;
    /* 366AA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AA5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AA6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AA7: mov esi, edx */
    esi = edx;
    /* 366AA9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366AAA: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 366AAD: mov ebp, ecx */
    ebp = ecx;
    /* 366AAF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 366AB1: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 366AB7: mov edx, edi */
    edx = edi;
    /* 366AB9: mov ecx, ebp */
    ecx = ebp;
    /* 366ABB: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 366ABF: call 0x366897 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366897)(ecx, edx);
    /* 366AC4: cmp byte ptr [edi + 0x27], bl */
    (void)lf_sub(&fl, U8((edi + 0x27u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 366AC7: je 0x366ae4 */
    if (CC_E(fl)) goto L_366AE4;
    /* 366AC9: lea eax, [ebp + 0x430] */
    eax = (ebp + 0x430u);
    /* 366ACF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 366AD1: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 366AD4: mov edx, edi */
    edx = edi;
    /* 366AD6: mov ecx, ebp */
    ecx = ebp;
    /* 366AD8: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 366ADA: call 0x36690d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036690D)(ecx, edx);
    /* 366ADF: mov ebx, 0x40000000 */
    ebx = 0x40000000u;
L_366AE4: ;
    /* 366AE4: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 366AE8: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 366AEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 366AEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366AF0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 366AF1: mov eax, ebx */
    eax = ebx;
    /* 366AF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 366AF4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 366AF5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

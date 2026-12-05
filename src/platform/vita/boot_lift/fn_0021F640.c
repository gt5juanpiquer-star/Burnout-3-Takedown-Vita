/* 0x0021F640 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002260D0(void);
extern void fn_00226360(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021F640(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5915);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21F640: ;
    /* 21F640: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F643: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F644: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F645: push 0x3708cc */
    esp -= 4;
    P_U32(esp, 0) = 0x3708CCu;
    /* 21F64A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21F64E: push 0x3708a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708A8u;
    /* 21F653: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F654: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21F659: mov eax, dword ptr [0x3c6270] */
    eax = U32(0x003C6270u, 0);
    /* 21F65E: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 21F662: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F665: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F668: jne 0x21f67f */
    if (CC_NE(fl)) goto L_21F67F;
    /* 21F66A: mov ecx, dword ptr [esi + 0xd64] */
    ecx = U32((esi + 0xD64u), 0);
    /* 21F670: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F671: push 0x21e940 */
    esp -= 4;
    P_U32(esp, 0) = 0x21E940u;
    /* 21F676: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F677: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21F67C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21F67F: ;
    /* 21F67F: cmp dword ptr [0x3c6270], 0x56 */
    (void)lf_sub(&fl, U32(0x003C6270u, 0), 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F686: jne 0x21f69b */
    if (CC_NE(fl)) goto L_21F69B;
    /* 21F688: mov edx, dword ptr [esi + 0xd64] */
    edx = U32((esi + 0xD64u), 0);
    /* 21F68E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21F690: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21F692: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F693: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21F698: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21F69B: ;
    /* 21F69B: mov eax, dword ptr [0x3c6270] */
    eax = U32(0x003C6270u, 0);
    /* 21F6A0: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 21F6A4: mov ecx, dword ptr [esi + 0xd64] */
    ecx = U32((esi + 0xD64u), 0);
    /* 21F6AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F6AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F6AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F6AD: call 0x2260d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002260D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21F6B2: mov eax, dword ptr [edi + 0xf8] */
    eax = U32((edi + 0xF8u), 0);
    /* 21F6B8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6BB: or eax, 0x20000 */
    eax = lf_logic(&fl, eax | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6C0: mov dword ptr [edi + 0xf8], eax */
    U32((edi + 0xF8u), 0) = (uint32_t)(eax);
    /* 21F6C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21F6C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F6CA: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6CD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

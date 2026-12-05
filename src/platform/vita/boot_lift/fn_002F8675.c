/* 0x002F8675 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FA204(void);
extern void fn_002FE2ED(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F8675(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7189);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F8675: ;
    /* 2F8675: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8676: mov esi, ecx */
    esi = ecx;
    /* 2F8678: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8679: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F867D: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 2F8680: mov ecx, edi */
    ecx = edi;
    /* 2F8682: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2F8688: mov dword ptr [esi + 4], 1 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2F868F: call 0x2fe2ed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FE2ED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F8694: lea ecx, [esi + 0x60] */
    ecx = (esi + 0x60u);
    /* 2F8697: mov dword ptr [esi], 0x36c5ac */
    U32((esi), 0) = (uint32_t)(0x36C5ACu);
    /* 2F869D: mov dword ptr [edi], 0x36c5a8 */
    U32((edi), 0) = (uint32_t)(0x36C5A8u);
    /* 2F86A3: mov dword ptr [esi + 0x58], 0x300824 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x300824u);
    /* 2F86AA: mov dword ptr [esi + 0x5c], 0x300828 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x300828u);
    /* 2F86B1: call 0x2fa204 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA204)(ecx);
    /* 2F86B6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F86B8: lea eax, [esi + 0x488] */
    eax = (esi + 0x488u);
    /* 2F86BE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_2F86BF: ;
    /* 2F86BF: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 2F86C2: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F86C4: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F86C7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F86C8: jne 0x2f86bf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F86BF; }
    /* 2F86CA: lea eax, [esi + 0x4a0] */
    eax = (esi + 0x4A0u);
    /* 2F86D0: mov dword ptr [esi + 0x4a4], eax */
    U32((esi + 0x4A4u), 0) = (uint32_t)(eax);
    /* 2F86D6: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F86D8: lea eax, [esi + 0x4a8] */
    eax = (esi + 0x4A8u);
    /* 2F86DE: mov dword ptr [esi + 0x4ac], eax */
    U32((esi + 0x4ACu), 0) = (uint32_t)(eax);
    /* 2F86E4: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F86E6: lea eax, [esi + 0x4b0] */
    eax = (esi + 0x4B0u);
    /* 2F86EC: mov dword ptr [esi + 0x4b4], eax */
    U32((esi + 0x4B4u), 0) = (uint32_t)(eax);
    /* 2F86F2: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2F86F4: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 2F86F7: mov dword ptr [eax], 0xc0 */
    U32((eax), 0) = (uint32_t)(0xC0u);
    /* 2F86FD: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2F8700: mov dword ptr [eax], 0x40 */
    U32((eax), 0) = (uint32_t)(0x40u);
    /* 2F8706: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8707: mov eax, esi */
    eax = esi;
    /* 2F8709: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F870A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

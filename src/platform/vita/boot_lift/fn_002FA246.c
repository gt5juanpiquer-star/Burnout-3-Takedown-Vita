/* 0x002FA246 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002FA1A7(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA246(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7257);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA246: ;
    /* 2FA246: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA247: mov ebp, esp */
    ebp = esp;
    /* 2FA249: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA24A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA24B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA24C: movzx edi, word ptr [ebp + 8] */
    edi = U16((ebp + 0x8u), 0);
    /* 2FA250: mov esi, ecx */
    esi = ecx;
    /* 2FA252: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2FA255: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 2FA257: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FA259: lea eax, [edi + edi*4 + 5] */
    eax = (edi + edi * 4 + 0x5u);
    /* 2FA25D: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA260: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA261: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2FA266: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FA26B: mov ebx, eax */
    ebx = eax;
    /* 2FA26D: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA26F: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA271: and ebx, 0x7ff8fff2 */
    ebx = lf_logic(&fl, ebx & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA277: add ebx, 0x8007000e */
    ebx = lf_add(&fl, ebx, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA27D: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 2FA280: js 0x2fa2c8 */
    if (CC_S(fl)) goto L_2FA2C8;
    /* 2FA282: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 2FA285: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA286: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA289: mov ecx, esi */
    ecx = esi;
    /* 2FA28B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FA28D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA28E: call 0x2fa1a7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FA1A7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FA293: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 2FA296: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 2FA299: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA29C: jbe 0x2fa2c8 */
    if (CC_BE(fl)) goto L_2FA2C8;
    /* 2FA29E: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 2FA2A1: mov dword ptr [ebp + 8], 0x14 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x14u);
    /* 2FA2A8: lea edx, [eax - 1] */
    edx = (eax + 0xFFFFFFFFu);
L_2FA2AB: ;
    /* 2FA2AB: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 2FA2AE: add eax, dword ptr [ebp + 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FA2B1: add dword ptr [ebp + 8], 0x14 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x14u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA2B5: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA2B6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FA2B8: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 2FA2BB: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 2FA2BE: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2FA2C1: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 2FA2C4: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 2FA2C6: jne 0x2fa2ab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA2AB; }
L_2FA2C8: ;
    /* 2FA2C8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA2C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA2CA: mov eax, ebx */
    eax = ebx;
    /* 2FA2CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FA2CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FA2CE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

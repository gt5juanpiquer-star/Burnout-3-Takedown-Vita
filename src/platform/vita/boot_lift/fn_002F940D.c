/* 0x002F940D — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002FA8AE(void);
extern void fn_002FB607(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F940D(uint32_t ecx)
{
    XB_COV(7228);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2F940D: ;
    /* 2F940D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F940E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F940F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F9411: mov esi, ecx */
    esi = ecx;
    /* 2F9413: call 0x2fa8ae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA8AE)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9418: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F941A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F941C: jl 0x2f94b1 */
    if (CC_L(fl)) goto L_2F94B1;
    /* 2F9422: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2F9428: mov eax, dword ptr [eax + 0xbc] */
    eax = U32((eax + 0xBCu), 0);
    /* 2F942E: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 2F9431: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F9433: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9436: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9437: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F943C: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F9441: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 2F9447: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9449: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F944B: and eax, 0x7ff8fff2 */
    eax = lf_logic(&fl, eax & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9450: add eax, 0x8007000e */
    eax = lf_add(&fl, eax, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9455: js 0x2f94b1 */
    if (CC_S(fl)) goto L_2F94B1;
    /* 2F9457: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2F945D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F945E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9460: cmp dword ptr [ecx + 0xbc], ebx */
    (void)lf_sub(&fl, U32((ecx + 0xBCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9466: jbe 0x2f949b */
    if (CC_BE(fl)) goto L_2F949B;
    /* 2F9468: lea edx, [esi + 0xb0] */
    edx = (esi + 0xB0u);
    /* 2F946E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2F946F: ;
    /* 2F946F: mov ecx, dword ptr [esi + 0xc0] */
    ecx = U32((esi + 0xC0u), 0);
    /* 2F9475: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9477: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 2F9479: mov ebp, dword ptr [edx + 4] */
    ebp = U32((edx + 0x4u), 0);
    /* 2F947C: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
    /* 2F947F: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 2F9482: mov ebp, dword ptr [ecx + 4] */
    ebp = U32((ecx + 0x4u), 0);
    /* 2F9485: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 2F9488: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2F948E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F948F: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9492: cmp edi, dword ptr [ecx + 0xbc] */
    (void)lf_sub(&fl, edi, U32((ecx + 0xBCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F9498: jb 0x2f946f */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F946F; }
    /* 2F949A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2F949B: ;
    /* 2F949B: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 2F94A1: test byte ptr [ecx + 0xa], 4 */
    (void)lf_logic(&fl, U8((ecx + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2F94A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F94A6: jne 0x2f94b1 */
    if (CC_NE(fl)) goto L_2F94B1;
    /* 2F94A8: mov ecx, esi */
    ecx = esi;
    /* 2F94AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F94AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F94AC: jmp 0x2fb607 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB607)(ecx);
    esp -= 4;
    goto Lret;
L_2F94B1: ;
    /* 2F94B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F94B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F94B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

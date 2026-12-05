/* 0x001C9160 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CD10(void);
extern void fn_00351EF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C9160(uint32_t edi)
{
    XB_COV(4113);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1C9160: ;
    /* 1C9160: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9161: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9162: mov ecx, edi */
    ecx = edi;
    /* 1C9164: call 0x351ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351EF0)(ecx);
    /* 1C9169: mov ecx, edi */
    ecx = edi;
    /* 1C916B: call 0x34cd10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CD10)(ecx);
    /* 1C9170: mov eax, edi */
    eax = edi;
    /* 1C9172: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9174: mov ebx, edi */
    ebx = edi;
    /* 1C9176: and ebx, 0x7fffffff */
    ebx = lf_logic(&fl, ebx & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C917C: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1C9180: mov al, byte ptr [edi + 0x69] */
    SET_LO8(eax, U8((edi + 0x69u), 0));
    /* 1C9183: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9185: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9187: jbe 0x1c91d6 */
    if (CC_BE(fl)) goto L_1C91D6;
    /* 1C9189: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C918A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C918C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C918E: jbe 0x1c91ca */
    if (CC_BE(fl)) goto L_1C91CA;
    /* 1C9190: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9191: lea esi, [edi + 0x14] */
    esi = (edi + 0x14u);
L_1C9194: ;
    /* 1C9194: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C9196: call 0x351ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351EF0)(ecx);
    /* 1C919B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C919D: call 0x34cd10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CD10)(ecx);
    /* 1C91A2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1C91A4: add dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1C91A7: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1C91A9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1C91AD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91AF: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 1C91B1: movzx ecx, byte ptr [edi + 0x69] */
    ecx = U8((edi + 0x69u), 0);
    /* 1C91B5: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C91B6: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91B9: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91BB: jl 0x1c9194 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C9194; }
    /* 1C91BD: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1C91C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C91C1: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C91C4: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1C91C7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C91C8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C91C9: ret  */
    goto Lret;
L_1C91CA: ;
    /* 1C91CA: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1C91CD: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C91CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C91D0: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1C91D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C91D4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C91D5: ret  */
    goto Lret;
L_1C91D6: ;
    /* 1C91D6: add dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1C91D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C91DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C91DB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

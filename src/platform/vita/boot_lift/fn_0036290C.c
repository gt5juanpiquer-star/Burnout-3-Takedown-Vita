/* 0x0036290C — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003610DC(void);
extern void fn_00361105(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0036290C(uint32_t esi)
{
    XB_COV(8677);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_36290C: ;
    /* 36290C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36290D: mov ebp, esp */
    ebp = esp;
    /* 36290F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362910: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 362913: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362914: mov ebx, dword ptr [esi + 0x2c] */
    ebx = U32((esi + 0x2Cu), 0);
    /* 362917: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362918: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36291A: lea edi, [esi + 0x40] */
    edi = (esi + 0x40u);
    /* 36291D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36291E: mov ecx, edi */
    ecx = edi;
    /* 362920: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003610DC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362925: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 362928: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 36292B: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 36292E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362930: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362931: mov ecx, edi */
    ecx = edi;
    /* 362933: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00361105)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362938: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 36293B: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 36293E: and dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x58u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 362942: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 362945: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 362948: add eax, dword ptr [esi + 0x30] */
    eax = lf_add(&fl, eax, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36294B: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36294D: imul eax, dword ptr [esi + 4] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x4u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 362951: lea eax, [eax + ecx*2] */
    eax = (eax + ecx * 2);
    /* 362954: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 362957: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362959: lea ecx, [ecx + edx*2] */
    ecx = (ecx + edx * 2);
    /* 36295C: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 36295F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362961: je 0x362985 */
    if (CC_E(fl)) goto L_362985;
    /* 362963: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_362966: ;
    /* 362966: mov bx, word ptr [eax] */
    SET_LO16(ebx, U16((eax), 0));
    /* 362969: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 36296C: mov word ptr [ecx + edx*2], bx */
    U16((ecx + edx * 2), 0) = (uint16_t)(LO16(ebx));
    /* 362970: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 362973: mov ebx, dword ptr [edi + 0x1c] */
    ebx = U32((edi + 0x1Cu), 0);
    /* 362976: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362978: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36297A: mov dword ptr [edi + 0x1c], ebx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 36297D: add eax, dword ptr [esi + 4] */
    eax = lf_add(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362980: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362983: jne 0x362966 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_362966; }
L_362985: ;
    /* 362985: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 362986: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 362987: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 362988: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

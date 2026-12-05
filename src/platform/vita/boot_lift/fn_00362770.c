/* 0x00362770 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003610DC(void);
extern void fn_00361105(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00362770(uint32_t esi)
{
    XB_COV(8676);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_362770: ;
    /* 362770: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362771: mov ebp, esp */
    ebp = esp;
    /* 362773: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 362776: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 362779: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 36277C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36277D: mov ebx, dword ptr [esi + 0x50] */
    ebx = U32((esi + 0x50u), 0);
    /* 362780: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362781: mov edi, dword ptr [esi + 0x4c] */
    edi = U32((esi + 0x4Cu), 0);
    /* 362784: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362786: lea ecx, [esi + 0x40] */
    ecx = (esi + 0x40u);
    /* 362789: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36278A: mov dword ptr [esi + 0x64], edi */
    U32((esi + 0x64u), 0) = (uint32_t)(edi);
    /* 36278D: mov dword ptr [esi + 0x68], ebx */
    U32((esi + 0x68u), 0) = (uint32_t)(ebx);
    /* 362790: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003610DC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362795: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 362798: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 36279B: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 36279E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3627A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3627A1: lea ecx, [esi + 0x40] */
    ecx = (esi + 0x40u);
    /* 3627A4: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00361105)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3627A9: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 3627AC: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3627AF: shr dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 3627B2: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3627B4: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
    /* 3627B7: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3627B9: mov edi, edx */
    edi = edx;
    /* 3627BB: mov edx, ecx */
    edx = ecx;
    /* 3627BD: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3627BF: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 3627C2: add edi, dword ptr [esi + 0x30] */
    edi = lf_add(&fl, edi, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3627C5: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3627C7: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3627CA: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 3627CD: add ecx, dword ptr [esi + 0x2c] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3627D0: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 3627D3: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 3627D6: lea ecx, [edi + ecx*2] */
    ecx = (edi + ecx * 2);
    /* 3627D9: add ecx, dword ptr [esi] */
    ecx = lf_add(&fl, ecx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3627DB: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 3627DE: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3627E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3627E2: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
    /* 3627E5: je 0x36282e */
    if (CC_E(fl)) goto L_36282E;
    /* 3627E7: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_3627EA: ;
    /* 3627EA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3627ED: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 3627F0: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3627F3: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3627F5: je 0x36281a */
    if (CC_E(fl)) goto L_36281A;
    /* 3627F7: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_3627FA: ;
    /* 3627FA: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 3627FD: or eax, dword ptr [esi + 0x58] */
    eax = lf_logic(&fl, eax | U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362800: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 362802: mov dword ptr [edi + eax*4], ebx */
    U32((edi + eax * 4), 0) = (uint32_t)(ebx);
    /* 362805: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 362808: mov ebx, dword ptr [esi + 0x58] */
    ebx = U32((esi + 0x58u), 0);
    /* 36280B: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36280D: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36280F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 362812: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362815: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
    /* 362818: jne 0x3627fa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3627FA; }
L_36281A: ;
    /* 36281A: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 36281D: mov ebx, dword ptr [esi + 0x5c] */
    ebx = U32((esi + 0x5Cu), 0);
    /* 362820: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362822: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362824: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362826: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362829: mov dword ptr [esi + 0x5c], ebx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 36282C: jne 0x3627ea */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3627EA; }
L_36282E: ;
    /* 36282E: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 362831: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 362834: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 362837: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 362838: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 36283B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36283C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 36283D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

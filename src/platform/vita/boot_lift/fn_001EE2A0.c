/* 0x001EE2A0 — elevado automáticamente de 470 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16E0(void);
extern void fn_001F0BC0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EE2A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4790);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1200), esp;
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
    esp = lf_base + 1200 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1EE2A0: ;
    /* 1EE2A0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1EE2A4: sub esp, 0x420 */
    esp = lf_sub(&fl, esp, 0x420u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2AA: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1EE2AC: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1EE2B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2B2: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE2B7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2BC: jne 0x1ee2c5 */
    if (CC_NE(fl)) goto L_1EE2C5;
    /* 1EE2BE: add esp, 0x420 */
    esp = lf_add(&fl, esp, 0x420u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2C4: ret  */
    goto Lret;
L_1EE2C5: ;
    /* 1EE2C5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1EE2C9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2CA: mov ebp, dword ptr [esp + 0x42c] */
    ebp = P_U32((esp + 0x42Cu), 0);
    /* 1EE2D1: mov cl, byte ptr [ebp] */
    SET_LO8(ecx, U8((ebp), 0));
    /* 1EE2D4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE2D5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2D8: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 1EE2DB: jne 0x1ee2e6 */
    if (CC_NE(fl)) goto L_1EE2E6;
    /* 1EE2DD: test dword ptr [ebp + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2E4: je 0x1ee2f4 */
    if (CC_E(fl)) goto L_1EE2F4;
L_1EE2E6: ;
    /* 1EE2E6: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* 1EE2E9: jne 0x1ee2fb */
    if (CC_NE(fl)) goto L_1EE2FB;
    /* 1EE2EB: test dword ptr [ebp + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE2F2: jne 0x1ee2fb */
    if (CC_NE(fl)) goto L_1EE2FB;
L_1EE2F4: ;
    /* 1EE2F4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EE2F8: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
L_1EE2FB: ;
    /* 1EE2FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE2FE: push 0x30502 */
    esp -= 4;
    P_U32(esp, 0) = 0x30502u;
    /* 1EE303: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE304: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EE30A: mov edi, eax */
    edi = eax;
    /* 1EE30C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE30F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE311: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 1EE315: je 0x1ee465 */
    if (CC_E(fl)) goto L_1EE465;
    /* 1EE31B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1EE31F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1EE323: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 1EE325: mov dx, word ptr [esp + 0x1c] */
    SET_LO16(edx, P_U16((esp + 0x1Cu), 0));
    /* 1EE32A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1EE32D: mov word ptr [edi + 4], dx */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 1EE331: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 1EE334: lea ebx, [esi + eax*4] */
    ebx = (esi + eax * 4);
    /* 1EE337: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EE33C: mov cx, word ptr [eax + 0x759660] */
    SET_LO16(ecx, U16((eax + 0x759660u), 0));
    /* 1EE343: mov word ptr [edi + 6], cx */
    U16((edi + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 1EE347: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1EE34B: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1EE34E: mov dword ptr [edi + 0xc], 0 */
    U32((edi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1EE355: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EE35A: inc word ptr [eax + 0x759660] */
    { uint32_t lf_c = fl.cf;
      U16((eax + 0x759660u), 0) = (uint16_t)(lf_inc(&fl, U16((eax + 0x759660u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1EE361: movzx eax, word ptr [edi + 4] */
    eax = U16((edi + 0x4u), 0);
    /* 1EE365: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE367: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EE36B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EE36F: jbe 0x1ee465 */
    if (CC_BE(fl)) goto L_1EE465;
    /* 1EE375: jmp 0x1ee380 */
    goto L_1EE380;
L_1EE380: ;
    /* 1EE380: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EE384: mov ecx, dword ptr [esp + 0x434] */
    ecx = P_U32((esp + 0x434u), 0);
    /* 1EE38B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE38C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EE390: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1EE392: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1EE396: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE397: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE398: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE39D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3A2: je 0x1ee472 */
    if (CC_E(fl)) goto L_1EE472;
    /* 1EE3A8: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EE3AC: mov ecx, dword ptr [esp + 0x43c] */
    ecx = P_U32((esp + 0x43Cu), 0);
    /* 1EE3B3: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1EE3B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE3B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE3B9: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1EE3BC: call 0x1f0bc0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_001F0BC0)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 1EE3C1: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1EE3C4: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1EE3C6: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 1EE3C9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3CC: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 1EE3CE: jne 0x1ee3d9 */
    if (CC_NE(fl)) goto L_1EE3D9;
    /* 1EE3D0: test dword ptr [ebp + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3D7: je 0x1ee3e6 */
    if (CC_E(fl)) goto L_1EE3E6;
L_1EE3D9: ;
    /* 1EE3D9: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 1EE3DB: jne 0x1ee452 */
    if (CC_NE(fl)) goto L_1EE452;
    /* 1EE3DD: test dword ptr [ebp + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3E4: jne 0x1ee452 */
    if (CC_NE(fl)) goto L_1EE452;
L_1EE3E6: ;
    /* 1EE3E6: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 1EE3E9: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3EB: jbe 0x1ee44b */
    if (CC_BE(fl)) goto L_1EE44B;
    /* 1EE3ED: lea ecx, [ecx] */
    ecx = (ecx);
L_1EE3F0: ;
    /* 1EE3F0: cmp ebp, 0x100 */
    (void)lf_sub(&fl, ebp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE3F6: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 1EE3FA: mov edi, ebp */
    edi = ebp;
    /* 1EE3FC: jb 0x1ee403 */
    if (CC_B(fl)) goto L_1EE403;
    /* 1EE3FE: mov edi, 0x100 */
    edi = 0x100u;
L_1EE403: ;
    /* 1EE403: mov ecx, dword ptr [esp + 0x434] */
    ecx = P_U32((esp + 0x434u), 0);
    /* 1EE40A: lea edx, [edi*4] */
    edx = (edi * 4);
    /* 1EE411: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE412: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1EE416: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE417: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE418: call 0x1e16e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE41D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE420: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE422: je 0x1ee472 */
    if (CC_E(fl)) goto L_1EE472;
    /* 1EE424: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE426: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE428: jbe 0x1ee43f */
    if (CC_BE(fl)) goto L_1EE43F;
    /* 1EE42A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EE430: ;
    /* 1EE430: mov dx, word ptr [esi] */
    SET_LO16(edx, U16((esi), 0));
    /* 1EE433: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 1EE436: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE439: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE43C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE43D: jne 0x1ee430 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE430; }
L_1EE43F: ;
    /* 1EE43F: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE441: ja 0x1ee3f0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1EE3F0; }
    /* 1EE443: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1EE447: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
L_1EE44B: ;
    /* 1EE44B: mov ebp, dword ptr [esp + 0x438] */
    ebp = P_U32((esp + 0x438u), 0);
L_1EE452: ;
    /* 1EE452: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EE456: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE459: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE45B: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 1EE45F: ja 0x1ee380 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_1EE380; }
L_1EE465: ;
    /* 1EE465: mov eax, edi */
    eax = edi;
    /* 1EE467: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE468: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE469: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE46A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE46B: add esp, 0x420 */
    esp = lf_add(&fl, esp, 0x420u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE471: ret  */
    goto Lret;
L_1EE472: ;
    /* 1EE472: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE473: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE474: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE475: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE477: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE478: add esp, 0x420 */
    esp = lf_add(&fl, esp, 0x420u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE47E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001EE140 — elevado automáticamente de 337 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E16C0(void);
extern void fn_001F0BD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EE140(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4789);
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
    esp = lf_base + 1200 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1EE140: ;
    /* 1EE140: sub esp, 0x418 */
    esp = lf_sub(&fl, esp, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE146: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE147: mov esi, dword ptr [esp + 0x420] */
    esi = P_U32((esp + 0x420u), 0);
    /* 1EE14E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EE150: movzx ecx, word ptr [esi + 4] */
    ecx = U16((esi + 0x4u), 0);
    /* 1EE154: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1EE157: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1EE15B: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1EE15D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1EE161: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1EE165: mov ecx, dword ptr [esp + 0x42c] */
    ecx = P_U32((esp + 0x42Cu), 0);
    /* 1EE16C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE16D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE16E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1EE172: call 0x1e16c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE177: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE17A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE17C: jne 0x1ee186 */
    if (CC_NE(fl)) goto L_1EE186;
    /* 1EE17E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE17F: add esp, 0x418 */
    esp = lf_add(&fl, esp, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE185: ret  */
    goto Lret;
L_1EE186: ;
    /* 1EE186: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE187: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE188: lea ebp, [esi + 0x10] */
    ebp = (esi + 0x10u);
    /* 1EE18B: movzx esi, word ptr [esi + 4] */
    esi = U16((esi + 0x4u), 0);
    /* 1EE18F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE191: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE192: je 0x1ee278 */
    if (CC_E(fl)) goto L_1EE278;
    /* 1EE198: jmp 0x1ee1a0 */
    goto L_1EE1A0;
L_1EE1A0: ;
    /* 1EE1A0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1EE1A3: mov ecx, dword ptr [esp + 0x438] */
    ecx = P_U32((esp + 0x438u), 0);
    /* 1EE1AA: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1EE1AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE1AE: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE1AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE1B0: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1EE1B4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1EE1B8: call 0x1f0bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F0BD0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EE1BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE1C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE1C2: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1EE1C6: jge 0x1ee1d0 */
    if (CC_GE(fl)) goto L_1EE1D0;
    /* 1EE1C8: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
L_1EE1D0: ;
    /* 1EE1D0: mov eax, dword ptr [esp + 0x434] */
    eax = P_U32((esp + 0x434u), 0);
    /* 1EE1D7: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1EE1D9: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1EE1DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE1DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE1DF: call 0x1e16c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE1E4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE1E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE1E9: je 0x1ee28a */
    if (CC_E(fl)) goto L_1EE28A;
    /* 1EE1EF: mov ecx, dword ptr [esp + 0x430] */
    ecx = P_U32((esp + 0x430u), 0);
    /* 1EE1F6: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 1EE1F8: cmp al, 8 */
    (void)lf_sub(&fl, LO8(eax), 0x8u, 0xFFu, 0x80u);
    /* 1EE1FA: jne 0x1ee205 */
    if (CC_NE(fl)) goto L_1EE205;
    /* 1EE1FC: test dword ptr [ecx + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE203: je 0x1ee212 */
    if (CC_E(fl)) goto L_1EE212;
L_1EE205: ;
    /* 1EE205: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 1EE207: jne 0x1ee26d */
    if (CC_NE(fl)) goto L_1EE26D;
    /* 1EE209: test dword ptr [ecx + 8], 0x1000000 */
    (void)lf_logic(&fl, U32((ecx + 0x8u), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE210: jne 0x1ee26d */
    if (CC_NE(fl)) goto L_1EE26D;
L_1EE212: ;
    /* 1EE212: mov ebx, dword ptr [ebp + 4] */
    ebx = U32((ebp + 0x4u), 0);
    /* 1EE215: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE217: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 1EE21A: jbe 0x1ee26d */
    if (CC_BE(fl)) goto L_1EE26D;
    /* 1EE21C: lea esp, [esp] */
    esp = (esp);
L_1EE220: ;
    /* 1EE220: cmp ebx, 0x100 */
    (void)lf_sub(&fl, ebx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE226: mov esi, ebx */
    esi = ebx;
    /* 1EE228: jb 0x1ee22f */
    if (CC_B(fl)) goto L_1EE22F;
    /* 1EE22A: mov esi, 0x100 */
    esi = 0x100u;
L_1EE22F: ;
    /* 1EE22F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE231: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE233: jbe 0x1ee244 */
    if (CC_BE(fl)) goto L_1EE244;
L_1EE235: ;
    /* 1EE235: movzx ecx, word ptr [edi] */
    ecx = U16((edi), 0);
    /* 1EE238: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE23B: mov dword ptr [esp + eax*4 + 0x28], ecx */
    U32((esp + eax * 4 + 0x28u), 0) = (uint32_t)(ecx);
    /* 1EE23F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EE240: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE242: jb 0x1ee235 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EE235; }
L_1EE244: ;
    /* 1EE244: mov ecx, dword ptr [esp + 0x434] */
    ecx = P_U32((esp + 0x434u), 0);
    /* 1EE24B: lea edx, [esi*4] */
    edx = (esi * 4);
    /* 1EE252: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE253: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 1EE257: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE258: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE259: call 0x1e16c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E16C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1EE25E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE261: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE263: je 0x1ee28a */
    if (CC_E(fl)) goto L_1EE28A;
    /* 1EE265: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE267: jne 0x1ee220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE220; }
    /* 1EE269: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_1EE26D: ;
    /* 1EE26D: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE270: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE272: jne 0x1ee1a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EE1A0; }
L_1EE278: ;
    /* 1EE278: mov eax, dword ptr [esp + 0x434] */
    eax = P_U32((esp + 0x434u), 0);
    /* 1EE27F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE280: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE281: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE282: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE283: add esp, 0x418 */
    esp = lf_add(&fl, esp, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE289: ret  */
    goto Lret;
L_1EE28A: ;
    /* 1EE28A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EE28B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EE28C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EE28D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE28F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EE290: add esp, 0x418 */
    esp = lf_add(&fl, esp, 0x418u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE296: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

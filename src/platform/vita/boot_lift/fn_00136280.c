/* 0x00136280 — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001372C0(void);
extern void fn_0013E8F0(void);
extern void fn_001C9D90(void);
extern void fn_001CA210(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00136280(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3161);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_136280: ;
    /* 136280: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 136284: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136285: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136286: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 13628A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13628B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13628C: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 136290: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136291: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136292: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136293: mov esi, ecx */
    esi = ecx;
    /* 136295: call 0x1372c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001372C0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 13629A: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 13629C: mov al, byte ptr [0x40b6e4] */
    SET_LO8(eax, U8(0x0040B6E4u, 0));
    /* 1362A1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1362A3: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1362A5: mov byte ptr [esp + 0x1c], cl */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(ecx));
    /* 1362A9: je 0x1362eb */
    if (CC_E(fl)) goto L_1362EB;
    /* 1362AB: cmp byte ptr [esi + 0x198], bl */
    (void)lf_sub(&fl, U8((esi + 0x198u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1362B1: jne 0x1362eb */
    if (CC_NE(fl)) goto L_1362EB;
    /* 1362B3: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1362B6: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1362BB: mulss xmm0, dword ptr [0x3b1b28] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B28u, 0);
    /* 1362C3: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1362C8: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1362CB: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1362D0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1362D8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1362DB: jbe 0x1362e2 */
    if (CC_BE(fl)) goto L_1362E2;
    /* 1362DD: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
L_1362E2: ;
    /* 1362E2: mov byte ptr [esi + 0x198], 1 */
    U8((esi + 0x198u), 0) = (uint8_t)(0x1u);
    /* 1362E9: jmp 0x1362f1 */
    goto L_1362F1;
L_1362EB: ;
    /* 1362EB: mov byte ptr [esi + 0x198], bl */
    U8((esi + 0x198u), 0) = (uint8_t)(LO8(ebx));
L_1362F1: ;
    /* 1362F1: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1362F3: je 0x1363c5 */
    if (CC_E(fl)) goto L_1363C5;
    /* 1362F9: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1362FC: jne 0x136352 */
    if (CC_NE(fl)) goto L_136352;
    /* 1362FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136300: mov edx, 0x40f1bd */
    edx = 0x40F1BDu;
    /* 136305: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_136307: ;
    /* 136307: cmp byte ptr [edx], bl */
    (void)lf_sub(&fl, U8((edx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 136309: je 0x136426 */
    if (CC_E(fl)) goto L_136426;
    /* 13630F: add ecx, 0xc8 */
    ecx = lf_add(&fl, ecx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 136315: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 136316: add edx, 0xc8 */
    edx = lf_add(&fl, edx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 13631C: cmp ecx, 0xc8 */
    (void)lf_sub(&fl, ecx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 136322: jb 0x136307 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_136307; }
    /* 136324: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136326: mov edx, 0x40f285 */
    edx = 0x40F285u;
    /* 13632B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13632D: lea ecx, [ecx] */
    ecx = (ecx);
L_136330: ;
    /* 136330: cmp byte ptr [edx], bl */
    (void)lf_sub(&fl, U8((edx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 136332: je 0x13643e */
    if (CC_E(fl)) goto L_13643E;
    /* 136338: add ecx, 0xd0 */
    ecx = lf_add(&fl, ecx, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13633E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13633F: add edx, 0xd0 */
    edx = lf_add(&fl, edx, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136345: cmp ecx, 0x410 */
    (void)lf_sub(&fl, ecx, 0x410u, 0xFFFFFFFFu, 0x80000000u);
    /* 13634B: jb 0x136330 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_136330; }
    /* 13634D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_13634F: ;
    /* 13634F: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
L_136352: ;
    /* 136352: mov cl, byte ptr [esi + 0xc6] */
    SET_LO8(ecx, U8((esi + 0xC6u), 0));
    /* 136358: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 13635C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13635D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13635E: mov byte ptr [esp + 0x24], cl */
    P_U8((esp + 0x24u), 0) = (uint8_t)(LO8(ecx));
    /* 136362: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 136365: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 136367: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136368: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 13636C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13636D: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((edx), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 13636F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 136371: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 136375: je 0x1363c5 */
    if (CC_E(fl)) goto L_1363C5;
    /* 136377: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 13637A: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 13637D: add eax, 0x370 */
    eax = lf_add(&fl, eax, 0x370u, 0xFFFFFFFFu, 0x80000000u);
    /* 136382: lea edi, [esi + 0x14c] */
    edi = (esi + 0x14Cu);
    /* 136388: call 0x13e8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0013E8F0)(eax, edi);
    /* 13638D: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 136390: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 136394: mov eax, dword ptr [edx + 0x30] */
    eax = U32((edx + 0x30u), 0);
    /* 136397: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136398: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136399: mov eax, 0x39c0f0 */
    eax = 0x39C0F0u;
    /* 13639E: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1363A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1363A5: mov dword ptr [esi + 0x18c], eax */
    U32((esi + 0x18Cu), 0) = (uint32_t)(eax);
    /* 1363AB: jne 0x1363c5 */
    if (CC_NE(fl)) goto L_1363C5;
    /* 1363AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1363AE: mov ebx, 0x39c0f0 */
    ebx = 0x39C0F0u;
    /* 1363B3: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 1363B8: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 1363BD: mov dword ptr [esi + 0x18c], eax */
    U32((esi + 0x18Cu), 0) = (uint32_t)(eax);
    /* 1363C3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1363C5: ;
    /* 1363C5: mov dword ptr [esi + 0x148], ebx */
    U32((esi + 0x148u), 0) = (uint32_t)(ebx);
    /* 1363CB: mov dword ptr [esi + 0x190], ebx */
    U32((esi + 0x190u), 0) = (uint32_t)(ebx);
    /* 1363D1: lea edi, [esi + 0x164] */
    edi = (esi + 0x164u);
    /* 1363D7: mov ebp, 4 */
    ebp = 0x4u;
    /* 1363DC: lea esp, [esp] */
    esp = (esp);
L_1363E0: ;
    /* 1363E0: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 1363E2: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1363E4: mov dword ptr [edi + 0x10], ebx */
    U32((edi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1363E7: je 0x136415 */
    if (CC_E(fl)) goto L_136415;
    /* 1363E9: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1363EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1363ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1363EE: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1363F3: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1363F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1363F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1363F8: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1363FD: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 136400: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 136403: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 136406: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 136408: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 13640B: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 136410: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 136413: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_136415: ;
    /* 136415: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 136418: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 136419: jne 0x1363e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1363E0; }
    /* 13641B: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 13641F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 136420: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 136421: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 136422: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 136423: ret 0xc */
    goto Lret;
L_136426: ;
    /* 136426: imul eax, eax, 0xc8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 13642C: lea eax, [eax + 0x40f158] */
    eax = (eax + 0x40F158u);
    /* 136432: mov byte ptr [eax + 0x65], 1 */
    U8((eax + 0x65u), 0) = (uint8_t)(0x1u);
    /* 136436: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 136439: jmp 0x13634f */
    XB_PUNTO();
    goto L_13634F;
L_13643E: ;
    /* 13643E: imul eax, eax, 0xd0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xD0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 136444: lea eax, [eax + 0x40f158] */
    eax = (eax + 0x40F158u);
    /* 13644A: mov byte ptr [eax + 0x12d], 1 */
    U8((eax + 0x12Du), 0) = (uint8_t)(0x1u);
    /* 136451: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 136456: jmp 0x13634f */
    XB_PUNTO();
    goto L_13634F;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

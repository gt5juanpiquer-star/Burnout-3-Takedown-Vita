/* 0x001FC200 — elevado automáticamente de 433 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FBDB0(void);
extern void fn_001FBF00(void);
extern void fn_001FBF80(void);
extern void fn_001FC020(void);
extern void fn_001FDA80(void);
extern void fn_001FF140(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FC200(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(5153);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_1FC200: ;
    /* 1FC200: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC203: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC204: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC205: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC206: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC207: push 0x36e25c */
    esp -= 4;
    P_U32(esp, 0) = 0x36E25Cu;
    /* 1FC20C: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 1FC211: push 0x36e04c */
    esp -= 4;
    P_U32(esp, 0) = 0x36E04Cu;
    /* 1FC216: mov esi, eax */
    esi = eax;
    /* 1FC218: call 0x1fda80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FDA80)(P_U32(esp, 0));
    /* 1FC21D: movzx edx, word ptr [esi + 0x14] */
    edx = U16((esi + 0x14u), 0);
    /* 1FC221: movzx ecx, word ptr [esi + 0x16] */
    ecx = U16((esi + 0x16u), 0);
    /* 1FC225: mov edi, dword ptr [esp + 0x44] */
    edi = P_U32((esp + 0x44u), 0);
    /* 1FC229: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC22B: mov ebx, eax */
    ebx = eax;
    /* 1FC22D: movzx ebp, word ptr [ebx + 0x14] */
    ebp = U16((ebx + 0x14u), 0);
    /* 1FC231: movzx edx, word ptr [ebx + 0x16] */
    edx = U16((ebx + 0x16u), 0);
    /* 1FC235: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC237: lea edx, [edx*8 + 0x28] */
    edx = (edx * 8 + 0x28u);
    /* 1FC23E: lea ebp, [edi + edi*2 + 3] */
    ebp = (edi + edi * 2 + 0x3u);
    /* 1FC242: lea edx, [edx + ebp*8] */
    edx = (edx + ebp * 8);
    /* 1FC245: lea ecx, [ecx*8 + 0x1c] */
    ecx = (ecx * 8 + 0x1Cu);
    /* 1FC24C: lea eax, [edi*4] */
    eax = (edi * 4);
    /* 1FC253: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC255: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC257: push 0x3080e */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Eu;
    /* 1FC25C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC25D: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FC262: mov ebp, eax */
    ebp = eax;
    /* 1FC264: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC266: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC269: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC26B: je 0x1fc3a7 */
    if (CC_E(fl)) goto L_1FC3A7;
    /* 1FC271: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1FC275: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1FC279: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1FC27D: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 1FC281: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC282: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1FC286: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1FC28A: lea ecx, [ebp + 0x18] */
    ecx = (ebp + 0x18u);
    /* 1FC28D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC28E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC28F: mov dword ptr [esp + 0x24], 2 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x2u);
    /* 1FC297: mov dword ptr [esp + 0x30], 0x1fc1f0 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x1FC1F0u);
    /* 1FC29F: mov dword ptr [esp + 0x38], ebp */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebp);
    /* 1FC2A3: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 1FC2A7: call 0x1fc020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FC020)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FC2AC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2AF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2B1: mov dword ptr [0x41bc2c], eax */
    U32(0x0041BC2Cu, 0) = (uint32_t)(eax);
    /* 1FC2B6: jne 0x1fc2cb */
    if (CC_NE(fl)) goto L_1FC2CB;
    /* 1FC2B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC2B9: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FC2BE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FC2C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FC2C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FC2C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC2C7: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2CA: ret  */
    goto Lret;
L_1FC2CB: ;
    /* 1FC2CB: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1FC2CF: mov edx, ecx */
    edx = ecx;
    /* 1FC2D1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2D3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2D5: mov dword ptr [0x41bc20], edx */
    U32(0x0041BC20u, 0) = (uint32_t)(edx);
    /* 1FC2DB: lea ecx, [ecx + edi*4] */
    ecx = (ecx + edi * 4);
    /* 1FC2DE: jbe 0x1fc31d */
    if (CC_BE(fl)) goto L_1FC31D;
    /* 1FC2E0: mov ebp, dword ptr [esp + 0x38] */
    ebp = P_U32((esp + 0x38u), 0);
L_1FC2E4: ;
    /* 1FC2E4: mov edx, dword ptr [ebp + esi*4] */
    edx = U32((ebp + esi * 4), 0);
    /* 1FC2E8: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1FC2EC: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC2EF: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1FC2F3: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1FC2F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC2F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC2F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC2FA: call 0x1fc020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FC020)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FC2FF: mov edx, dword ptr [0x41bc20] */
    edx = U32(0x0041BC20u, 0);
    /* 1FC305: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC308: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC30A: mov dword ptr [edx + esi*4], eax */
    U32((edx + esi * 4), 0) = (uint32_t)(eax);
    /* 1FC30D: je 0x1fc36a */
    if (CC_E(fl)) goto L_1FC36A;
    /* 1FC30F: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1FC313: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FC314: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC316: jb 0x1fc2e4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FC2E4; }
    /* 1FC318: mov eax, dword ptr [0x41bc2c] */
    eax = U32(0x0041BC2Cu, 0);
L_1FC31D: ;
    /* 1FC31D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1FC321: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1FC325: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC326: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC328: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1FC32A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC32B: mov dword ptr [0x41bc28], 1 */
    U32(0x0041BC28u, 0) = (uint32_t)(0x1u);
    /* 1FC335: mov dword ptr [0x41bc34], edi */
    U32(0x0041BC34u, 0) = (uint32_t)(edi);
    /* 1FC33B: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1FC33F: call 0x1fbf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC344: mov eax, dword ptr [0x41bc2c] */
    eax = U32(0x0041BC2Cu, 0);
    /* 1FC349: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FC34B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1FC34D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FC34F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC350: call 0x1fbf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FBF80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FC355: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC358: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FC359: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FC35A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FC35B: mov dword ptr [0x41bc30], eax */
    U32(0x0041BC30u, 0) = (uint32_t)(eax);
    /* 1FC360: mov eax, 1 */
    eax = 0x1u;
    /* 1FC365: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC366: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC369: ret  */
    goto Lret;
L_1FC36A: ;
    /* 1FC36A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC36C: je 0x1fc38a */
    if (CC_E(fl)) goto L_1FC38A;
    /* 1FC36E: jmp 0x1fc376 */
    goto L_1FC376;
L_1FC370: ;
    /* 1FC370: mov edx, dword ptr [0x41bc20] */
    edx = U32(0x0041BC20u, 0);
L_1FC376: ;
    /* 1FC376: mov eax, dword ptr [edx + esi*4 - 4] */
    eax = U32((edx + esi * 4 + 0xFFFFFFFCu), 0);
    /* 1FC37A: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FC37B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FC37D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC37E: call 0x1fbdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FBDB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FC383: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC386: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC388: jne 0x1fc370 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FC370; }
L_1FC38A: ;
    /* 1FC38A: mov ecx, dword ptr [0x41bc2c] */
    ecx = U32(0x0041BC2Cu, 0);
    /* 1FC390: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FC392: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FC393: call 0x1fbdb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FBDB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FC398: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC39B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC39D: mov dword ptr [0x41bc34], eax */
    U32(0x0041BC34u, 0) = (uint32_t)(eax);
    /* 1FC3A2: mov dword ptr [0x41bc2c], eax */
    U32(0x0041BC2Cu, 0) = (uint32_t)(eax);
L_1FC3A7: ;
    /* 1FC3A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FC3A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FC3A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FC3AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC3AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FC3AD: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FC3B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

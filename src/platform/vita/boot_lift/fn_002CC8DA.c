/* 0x002CC8DA — elevado automáticamente de 791 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D247D(void);
extern void fn_001D2C39(void);
extern void fn_00244990(void);
extern void fn_002CD539(void);
extern void fn_0034CE90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CC8DA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6989);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_2CC8DA: ;
    /* 2CC8DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8DB: mov ebp, esp */
    ebp = esp;
    /* 2CC8DD: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8E0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CC8E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8E4: movzx ebx, word ptr [eax + 0x20] */
    ebx = U16((eax + 0x20u), 0);
    /* 2CC8E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC8EA: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 2CC8ED: mov eax, dword ptr [eax + 0x18] */
    eax = U32((eax + 0x18u), 0);
    /* 2CC8F0: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8F3: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8F6: add edi, 0xf */
    edi = lf_add(&fl, edi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8F9: shr edi, 4 */
    edi = lf_shr(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC8FC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2CC8FF: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CC902: mov edx, edi */
    edx = edi;
    /* 2CC904: imul edx, edx, 0x85 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x85u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CC90A: lea ecx, [eax*4 + 0x7c] */
    ecx = (eax * 4 + 0x7Cu);
    /* 2CC911: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC914: lea esi, [ebx + ebx*2] */
    esi = (ebx + ebx * 2);
    /* 2CC917: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC91A: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC91C: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 2CC91F: lea ecx, [esi + edx + 0x1bd] */
    ecx = (esi + edx + 0x1BDu);
    /* 2CC926: lea esi, [eax + eax*2] */
    esi = (eax + eax * 2);
    /* 2CC929: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* (5-dic) esi = búfer de macrobloques YUV del descodificador WMV (640x352: 0xA5000). Los fotogramas los da el HLE
     * (boot_shims_xmv.c sustituye GetNextFrame) y nadie toca ese búfer: no se reserva. Al volver de la 1.ª carrera del World Tour
     * el montón no tenía 0xA66F6 seguidos para _FEMain.xmv y el juego se colgaba en el autoguardado. Los punteros a fotogramas
     * (+0xF0..+0x104) quedan sin uso; la estructura (+0, liberada vía +0xC) no cambia. */
    esi = 0;
    /* 2CC92C: push 0x648c4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x648C4000u;
    /* 2CC931: lea eax, [esi + ecx] */
    eax = (esi + ecx);
    /* 2CC934: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC935: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2CC938: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CC93D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC93F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2CC942: jne 0x2cc94e */
    if (CC_NE(fl)) goto L_2CC94E;
    /* 2CC944: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 2CC949: jmp 0x2ccbea */
    goto L_2CCBEA;
L_2CC94E: ;
    /* 2CC94E: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2CC951: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC953: mov ecx, esi */
    ecx = esi;
    /* 2CC955: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2CC95A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2CC95D: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 2CC960: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2CC963: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2CC966: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2CC969: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 2CC96C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2CC96F: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 2CC972: mov eax, dword ptr [0x2f42c8] */
    eax = U32(0x002F42C8u, 0);
    /* 2CC977: or eax, dword ptr [0x2f42cc] */
    eax = lf_logic(&fl, eax | U32(0x002F42CCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CC97D: jne 0x2cc9ac */
    if (CC_NE(fl)) goto L_2CC9AC;
    /* 2CC97F: push 0x2f42c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x2F42C8u;
    /* 2CC984: call 0x1d247d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D247D)(P_U32(esp, 0));
    esp += 4;
    /* 2CC989: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CC98B: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 2CC990: push dword ptr [0x2f42cc] */
    { uint32_t lf_v = U32(0x002F42CCu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC996: push dword ptr [0x2f42c8] */
    { uint32_t lf_v = U32(0x002F42C8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC99C: call 0x244990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CC9A1: mov dword ptr [0x2f42c8], eax */
    U32(0x002F42C8u, 0) = (uint32_t)(eax);
    /* 2CC9A6: mov dword ptr [0x2f42cc], edx */
    U32(0x002F42CCu, 0) = (uint32_t)(edx);
L_2CC9AC: ;
    /* 2CC9AC: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2CC9AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CC9B0: call 0x34ce90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CE90)(P_U32(esp, 0));
    esp += 4;
    /* 2CC9B5: cmp dword ptr [ebp - 0x1c], 0x3c */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC9B9: jne 0x2cc9c7 */
    if (CC_NE(fl)) goto L_2CC9C7;
    /* 2CC9BB: mov dword ptr [esi + 0xbc], 0x10aef0 */
    U32((esi + 0xBCu), 0) = (uint32_t)(0x10AEF0u);
    /* 2CC9C5: jmp 0x2cc9d7 */
    goto L_2CC9D7;
L_2CC9C7: ;
    /* 2CC9C7: mov eax, 0x3e80000 */
    eax = 0x3E80000u;
    /* 2CC9CC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC9CE: div dword ptr [ebp - 0x1c] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFE4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2CC9D1: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
L_2CC9D7: ;
    /* 2CC9D7: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2CC9DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC9DC: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2CC9DF: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 2CC9E2: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 2CC9E5: mov ecx, dword ptr [edx + 0x18] */
    ecx = U32((edx + 0x18u), 0);
    /* 2CC9E8: or dword ptr [esi + 0xf8], 0xffffffff */
    U32((esi + 0xF8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 2CC9EF: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CC9F1: mov dword ptr [esi + 0x44], ecx */
    U32((esi + 0x44u), 0) = (uint32_t)(ecx);
    /* 2CC9F4: mov dword ptr [esi + 0xe8], 1 */
    U32((esi + 0xE8u), 0) = (uint32_t)(0x1u);
    /* 2CC9FE: mov dword ptr [esi + 0xe4], eax */
    U32((esi + 0xE4u), 0) = (uint32_t)(eax);
    /* 2CCA04: mov dword ptr [esi + 0x48], ebx */
    U32((esi + 0x48u), 0) = (uint32_t)(ebx);
    /* 2CCA07: je 0x2cca6f */
    if (CC_E(fl)) goto L_2CCA6F;
    /* 2CCA09: lea ecx, [esi + 0x160] */
    ecx = (esi + 0x160u);
    /* 2CCA0F: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 2CCA12: lea ecx, [edx + 0x24] */
    ecx = (edx + 0x24u);
    /* 2CCA15: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2CCA18: jbe 0x2cca6f */
    if (CC_BE(fl)) goto L_2CCA6F;
    /* 2CCA1A: mov dword ptr [ebp + 0x14], ebx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ebx);
L_2CCA1D: ;
    /* 2CCA1D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CCA20: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 2CCA23: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 2CCA26: mov dword ptr [eax + edx], ecx */
    U32((eax + edx), 0) = (uint32_t)(ecx);
    /* 2CCA29: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CCA2C: movzx ecx, word ptr [ecx + 2] */
    ecx = U16((ecx + 0x2u), 0);
    /* 2CCA30: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 2CCA33: mov dword ptr [eax + edx + 4], ecx */
    U32((eax + edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 2CCA37: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 2CCA3A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2CCA3D: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 2CCA40: mov dword ptr [eax + ecx + 8], edx */
    U32((eax + ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 2CCA44: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CCA47: movzx ecx, word ptr [ecx + 8] */
    ecx = U16((ecx + 0x8u), 0);
    /* 2CCA4B: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 2CCA4E: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 2CCA52: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CCA55: movzx ecx, word ptr [ecx + 0xa] */
    ecx = U16((ecx + 0xAu), 0);
    /* 2CCA59: mov edx, dword ptr [esi + 0x4c] */
    edx = U32((esi + 0x4Cu), 0);
    /* 2CCA5C: add dword ptr [ebp + 8], 0xc */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u));
    /* 2CCA60: mov dword ptr [eax + edx + 0x10], ecx */
    U32((eax + edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 2CCA64: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA67: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CCA6A: jne 0x2cca1d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CCA1D; }
    /* 2CCA6C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_2CCA6F: ;
    /* 2CCA6F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CCA72: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA75: lea eax, [ebx + ebx*2 + 9] */
    eax = (ebx + ebx * 2 + 0x9u);
    /* 2CCA79: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA7C: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2CCA7F: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 2CCA82: mov dword ptr [esi + 0xd0], ecx */
    U32((esi + 0xD0u), 0) = (uint32_t)(ecx);
    /* 2CCA88: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA8A: mov eax, edi */
    eax = edi;
    /* 2CCA8C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA8F: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 2CCA95: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCA97: mov dword ptr [esi + 0xd4], eax */
    U32((esi + 0xD4u), 0) = (uint32_t)(eax);
    /* 2CCA9D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CCAA0: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 2CCAA6: mov dword ptr [esi + 0xd8], ecx */
    U32((esi + 0xD8u), 0) = (uint32_t)(ecx);
    /* 2CCAAC: mov dword ptr [esi + 0xdc], edi */
    U32((esi + 0xDCu), 0) = (uint32_t)(edi);
    /* 2CCAB2: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 2CCAB5: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2CCAB8: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 2CCABB: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 2CCABE: lea eax, [esi + 0x160] */
    eax = (esi + 0x160u);
    /* 2CCAC4: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 2CCACA: lea eax, [eax + edi + 1] */
    eax = (eax + edi + 0x1u);
    /* 2CCACE: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 2CCAD1: mov dword ptr [esi + 0x11c], ecx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ecx);
    /* 2CCAD7: lea ecx, [eax + 0x1f] */
    ecx = (eax + 0x1Fu);
    /* 2CCADA: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCADD: mov dword ptr [esi + 0x124], eax */
    U32((esi + 0x124u), 0) = (uint32_t)(eax);
    /* 2CCAE3: lea eax, [eax + edi*2 + 0xf] */
    eax = (eax + edi * 2 + 0xFu);
    /* 2CCAE7: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCAEA: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
    /* 2CCAF0: mov dword ptr [esi + 0x120], ecx */
    U32((esi + 0x120u), 0) = (uint32_t)(ecx);
    /* 2CCAF6: mov ecx, edi */
    ecx = edi;
    /* 2CCAF8: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCAFB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCAFD: mov dword ptr [esi + 0x10c], eax */
    U32((esi + 0x10Cu), 0) = (uint32_t)(eax);
    /* 2CCB03: mov ecx, edi */
    ecx = edi;
    /* 2CCB05: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB08: lea eax, [ecx + eax + 0xf] */
    eax = (ecx + eax + 0xFu);
    /* 2CCB0C: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB0F: mov dword ptr [esi + 0x110], eax */
    U32((esi + 0x110u), 0) = (uint32_t)(eax);
    /* 2CCB15: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB17: or dword ptr [esi + 0x130], 0xffffffff */
    U32((esi + 0x130u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x130u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 2CCB1E: mov dword ptr [esi + 0x128], eax */
    U32((esi + 0x128u), 0) = (uint32_t)(eax);
    /* 2CCB24: add eax, dword ptr [ebp - 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB27: mov ecx, ebx */
    ecx = ebx;
    /* 2CCB29: mov dword ptr [esi + 0x12c], eax */
    U32((esi + 0x12Cu), 0) = (uint32_t)(eax);
    /* 2CCB2F: lea eax, [eax + edi*2 + 4] */
    eax = (eax + edi * 2 + 0x4u);
    /* 2CCB33: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB36: mov dword ptr [esi + 0x134], eax */
    U32((esi + 0x134u), 0) = (uint32_t)(eax);
    /* 2CCB3C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB3E: mov dword ptr [esi + 0x138], eax */
    U32((esi + 0x138u), 0) = (uint32_t)(eax);
    /* 2CCB44: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB46: mov dword ptr [esi + 0x13c], eax */
    U32((esi + 0x13Cu), 0) = (uint32_t)(eax);
    /* 2CCB4C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB4E: mov dword ptr [esi + 0x14c], eax */
    U32((esi + 0x14Cu), 0) = (uint32_t)(eax);
    /* 2CCB54: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB56: mov dword ptr [esi + 0x148], eax */
    U32((esi + 0x148u), 0) = (uint32_t)(eax);
    /* 2CCB5C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB5E: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB60: mov dword ptr [esi + 0x15c], eax */
    U32((esi + 0x15Cu), 0) = (uint32_t)(eax);
    /* 2CCB66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB68: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB6A: mov dword ptr [esi + 0x158], ecx */
    U32((esi + 0x158u), 0) = (uint32_t)(ecx);
    /* 2CCB70: jbe 0x2ccb8b */
    if (CC_BE(fl)) goto L_2CCB8B;
L_2CCB72: ;
    /* 2CCB72: mov ecx, dword ptr [esi + 0x14c] */
    ecx = U32((esi + 0x14Cu), 0);
    /* 2CCB78: and dword ptr [ecx + eax*4], 0 */
    U32((ecx + eax * 4), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 4), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CCB7C: mov ecx, dword ptr [esi + 0x148] */
    ecx = U32((esi + 0x148u), 0);
    /* 2CCB82: and dword ptr [ecx + eax*4], 0 */
    U32((ecx + eax * 4), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + eax * 4), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CCB86: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCB87: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCB89: jb 0x2ccb72 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CCB72; }
L_2CCB8B: ;
    /* 2CCB8B: mov edx, dword ptr [esi + 0xd0] */
    edx = U32((esi + 0xD0u), 0);
    /* 2CCB91: imul edx, dword ptr [esi + 0xcc] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((esi + 0xCCu), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CCB98: mov ecx, dword ptr [esi + 0xd4] */
    ecx = U32((esi + 0xD4u), 0);
    /* 2CCB9E: imul ecx, dword ptr [esi + 0xd8] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0xD8u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CCBA5: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2CCBA8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBAA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CCBAB: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2CCBAE: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 2CCBB1: lea eax, [edx + edi] */
    eax = (edx + edi);
    /* 2CCBB4: mov dword ptr [esi + 0xf0], eax */
    U32((esi + 0xF0u), 0) = (uint32_t)(eax);
    /* 2CCBBA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBBC: mov dword ptr [esi + 0xf4], eax */
    U32((esi + 0xF4u), 0) = (uint32_t)(eax);
    /* 2CCBC2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBC4: mov dword ptr [esi + 0xfc], eax */
    U32((esi + 0xFCu), 0) = (uint32_t)(eax);
    /* 2CCBCA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBCC: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
    /* 2CCBD2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CCBD4: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CCBD7: mov dword ptr [esi + 0xec], edi */
    U32((esi + 0xECu), 0) = (uint32_t)(edi);
    /* 2CCBDD: mov dword ptr [esi + 0x104], ecx */
    U32((esi + 0x104u), 0) = (uint32_t)(ecx);
    /* 2CCBE3: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 2CCBE6: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2CCBE8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2CCBEA: ;
    /* 2CCBEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CCBEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CCBEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CCBED: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CCBEE: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x0032061F — elevado automáticamente de 187 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024434E(void);
extern void fn_00244650(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032061F(uint32_t ecx)
{
    XB_COV(7668);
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
L_32061F: ;
    /* 32061F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320620: mov ebp, esp */
    ebp = esp;
    /* 320622: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320623: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320624: mov esi, ecx */
    esi = ecx;
    /* 320626: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320627: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 32062A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32062C: jne 0x320638 */
    if (CC_NE(fl)) goto L_320638;
    /* 32062E: mov eax, 0x8000ffff */
    eax = 0x8000FFFFu;
    /* 320633: jmp 0x3206d6 */
    goto L_3206D6;
L_320638: ;
    /* 320638: jbe 0x320650 */
    if (CC_BE(fl)) goto L_320650;
    /* 32063A: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32063D: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 320640: lea eax, [esi + eax*4 + 0x1c] */
    eax = (esi + eax * 4 + 0x1Cu);
L_320644: ;
    /* 320644: cmp dword ptr [eax], ecx */
    (void)lf_sub(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 320646: je 0x320650 */
    if (CC_E(fl)) goto L_320650;
    /* 320648: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 320649: sub eax, 0xc */
    eax = lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32064C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32064E: ja 0x320644 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_320644; }
L_320650: ;
    /* 320650: lea eax, [edi + edi*2 + 9] */
    eax = (edi + edi * 2 + 0x9u);
    /* 320654: mov eax, dword ptr [esi + eax*4] */
    eax = U32((esi + eax * 4), 0);
    /* 320657: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320659: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32065A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32065D: je 0x3206a8 */
    if (CC_E(fl)) goto L_3206A8;
    /* 32065F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320660: call 0x24434e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024434E)(P_U32(esp, 0));
    /* 320665: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 320668: lea ebx, [eax + eax + 2] */
    ebx = (eax + eax + 0x2u);
    /* 32066C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32066F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320671: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 320673: lea ecx, [ecx + esi + 0x4cc] */
    ecx = (ecx + esi + 0x4CCu);
    /* 32067A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32067B: lea ecx, [eax + ebx] */
    ecx = (eax + ebx);
    /* 32067E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32067F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320680: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 320685: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 320687: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32068A: cmp dword ptr [esi + 0x14], edx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32068D: jbe 0x3206aa */
    if (CC_BE(fl)) goto L_3206AA;
    /* 32068F: lea ecx, [esi + 0x24] */
    ecx = (esi + 0x24u);
L_320692: ;
    /* 320692: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 320694: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 320697: jbe 0x32069d */
    if (CC_BE(fl)) goto L_32069D;
    /* 320699: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32069B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_32069D: ;
    /* 32069D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32069E: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3206A1: cmp edx, dword ptr [esi + 0x14] */
    (void)lf_sub(&fl, edx, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3206A4: jb 0x320692 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_320692; }
    /* 3206A6: jmp 0x3206aa */
    goto L_3206AA;
L_3206A8: ;
    /* 3206A8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_3206AA: ;
    /* 3206AA: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 3206AD: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 3206B0: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 3206B3: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3206B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3206B6: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 3206B9: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3206BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3206BD: lea eax, [ecx + 0x28] */
    eax = (ecx + 0x28u);
    /* 3206C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3206C1: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3206C4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3206C5: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 3206CA: sub dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 3206CD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3206D0: dec dword ptr [esi + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3206D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3206D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3206D6: ;
    /* 3206D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3206D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3206D8: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3206D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

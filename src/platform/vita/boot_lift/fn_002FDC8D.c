/* 0x002FDC8D — elevado automáticamente de 319 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002F81CE(void);
extern void fn_002F81ED(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FDC8D(uint32_t ecx)
{
    XB_COV(7366);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_2FDC8D: ;
    /* 2FDC8D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDC8E: mov ebp, esp */
    ebp = esp;
    /* 2FDC90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDC91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDC92: mov eax, dword ptr [0x30102c] */
    eax = U32(0x0030102Cu, 0);
    /* 2FDC97: mov dword ptr [0xfe802044], eax */
    U32(0xFE802044u, 0) = (uint32_t)(eax);
    /* 2FDC9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDC9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDC9E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDCA0: mov dword ptr [0xfe83ff00], esi */
    U32(0xFE83FF00u, 0) = (uint32_t)(esi);
    /* 2FDCA6: mov dword ptr [0xfe83ff04], esi */
    U32(0xFE83FF04u, 0) = (uint32_t)(esi);
    /* 2FDCAC: mov eax, dword ptr [0x300fa0] */
    eax = U32(0x00300FA0u, 0);
    /* 2FDCB1: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDCB4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDCB5: mov dword ptr [0xfe8020d8], eax */
    U32(0xFE8020D8u, 0) = (uint32_t)(eax);
    /* 2FDCBA: mov dword ptr [0xfe801148], eax */
    U32(0xFE801148u, 0) = (uint32_t)(eax);
    /* 2FDCBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDCC0: mov dword ptr [0xfe803024], esi */
    U32(0xFE803024u, 0) = (uint32_t)(esi);
    /* 2FDCC6: mov edi, 0x2000 */
    edi = 0x2000u;
    /* 2FDCCB: mov dword ptr [0xfe803028], edi */
    U32(0xFE803028u, 0) = (uint32_t)(edi);
    /* 2FDCD1: mov eax, dword ptr [0x301028] */
    eax = U32(0x00301028u, 0);
    /* 2FDCD6: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 2FDCD9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDCDB: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
L_2FDCDE: ;
    /* 2FDCDE: mov ecx, dword ptr [0x300f9c] */
    ecx = U32(0x00300F9Cu, 0);
    /* 2FDCE4: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FDCE7: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
L_2FDCE9: ;
    /* 2FDCE9: mov ebx, dword ptr [0xfe820010] */
    ebx = U32(0xFE820010u, 0);
    /* 2FDCEF: and ebx, 0xfffffffc */
    ebx = lf_logic(&fl, ebx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDCF2: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDCF5: jb 0x2fdce9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDCE9; }
    /* 2FDCF7: add dword ptr [ebp - 4], 0x1000 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1000u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDCFE: mov dword ptr [0xfe821800], edx */
    U32(0xFE821800u, 0) = (uint32_t)(edx);
    /* 2FDD04: mov dword ptr [0xfe821808], ecx */
    U32(0xFE821808u, 0) = (uint32_t)(ecx);
    /* 2FDD0A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 2FDD0C: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 2FDD0F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDD10: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD13: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD16: jb 0x2fdcde */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDCDE; }
L_2FDD18: ;
    /* 2FDD18: mov eax, dword ptr [0xfe820010] */
    eax = U32(0xFE820010u, 0);
    /* 2FDD1D: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD20: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD23: jb 0x2fdd18 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDD18; }
    /* 2FDD25: mov ebx, dword ptr [ebp - 8] */
    ebx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FDD28: mov dword ptr [0xfe821000], esi */
    U32(0xFE821000u, 0) = (uint32_t)(esi);
    /* 2FDD2E: mov dword ptr [0xfe821004], edi */
    U32(0xFE821004u, 0) = (uint32_t)(edi);
    /* 2FDD34: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD36: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDD37: cmp dword ptr [ebx + 0xc], esi */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD3A: jne 0x2fdd76 */
    if (CC_NE(fl)) goto L_2FDD76;
    /* 2FDD3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDD3D: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 2FDD3F: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2FDD44: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FDD49: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD4B: je 0x2fdd56 */
    if (CC_E(fl)) goto L_2FDD56;
    /* 2FDD4D: mov ecx, eax */
    ecx = eax;
    /* 2FDD4F: call 0x2f81ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F81CE)(ecx);
    /* 2FDD54: jmp 0x2fdd58 */
    goto L_2FDD58;
L_2FDD56: ;
    /* 2FDD56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FDD58: ;
    /* 2FDD58: mov esi, eax */
    esi = eax;
    /* 2FDD5A: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD5C: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD5E: and esi, 0x7ff8fff2 */
    esi = lf_logic(&fl, esi & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD64: add esi, 0x8007000e */
    esi = lf_add(&fl, esi, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD6A: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 2FDD6D: js 0x2fdd76 */
    if (CC_S(fl)) goto L_2FDD76;
    /* 2FDD6F: mov ecx, eax */
    ecx = eax;
    /* 2FDD71: call 0x2f81ed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F81ED)(ecx);
L_2FDD76: ;
    /* 2FDD76: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FDD79: mov dword ptr [0xfe83fffc], edi */
    U32(0xFE83FFFCu, 0) = (uint32_t)(edi);
    /* 2FDD7F: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD82: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDD84: mov dword ptr [0xfe83ff10], eax */
    U32(0xFE83FF10u, 0) = (uint32_t)(eax);
    /* 2FDD89: mov dword ptr [0xfe83ff14], 0xff */
    U32(0xFE83FF14u, 0) = (uint32_t)(0xFFu);
    /* 2FDD93: mov eax, dword ptr [0xfe803024] */
    eax = U32(0xFE803024u, 0);
    /* 2FDD98: mov dword ptr [0xfe80302c], eax */
    U32(0xFE80302Cu, 0) = (uint32_t)(eax);
    /* 2FDD9D: mov eax, dword ptr [0xfe803034] */
    eax = U32(0xFE803034u, 0);
    /* 2FDDA2: mov dword ptr [0xfe80303c], eax */
    U32(0xFE80303Cu, 0) = (uint32_t)(eax);
    /* 2FDDA7: mov eax, dword ptr [0xfe803044] */
    eax = U32(0xFE803044u, 0);
    /* 2FDDAC: mov dword ptr [0xfe80304c], eax */
    U32(0xFE80304Cu, 0) = (uint32_t)(eax);
    /* 2FDDB1: mov eax, dword ptr [0xfe803054] */
    eax = U32(0xFE803054u, 0);
    /* 2FDDB6: mov dword ptr [0xfe80305c], eax */
    U32(0xFE80305Cu, 0) = (uint32_t)(eax);
    /* 2FDDBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FDDBC: mov eax, esi */
    eax = esi;
    /* 2FDDBE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDDBF: mov dword ptr [0xfe83fffc], 3 */
    U32(0xFE83FFFCu, 0) = (uint32_t)(0x3u);
    /* 2FDDC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FDDCA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FDDCB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

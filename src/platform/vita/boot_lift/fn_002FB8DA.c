/* 0x002FB8DA — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FAD99(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FB8DA(uint32_t ecx)
{
    XB_COV(7298);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FB8DA: ;
    /* 2FB8DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB8DB: mov ebp, esp */
    ebp = esp;
    /* 2FB8DD: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB8E0: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FB8E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB8E5: mov esi, ecx */
    esi = ecx;
    /* 2FB8E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB8E8: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB8EB: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FB8F0: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FB8F3: test dword ptr [eax + 8], 0x182000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB8FA: je 0x2fb913 */
    if (CC_E(fl)) goto L_2FB913;
    /* 2FB8FC: lea edi, [esi + 0x44] */
    edi = (esi + 0x44u);
    /* 2FB8FF: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 2FB901: jmp 0x2fb90d */
    goto L_2FB90D;
L_2FB903: ;
    /* 2FB903: lea ecx, [esi - 0x5c] */
    ecx = (esi + 0xFFFFFFA4u);
    /* 2FB906: call 0x2fb8da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB8DA)(ecx);
    /* 2FB90B: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
L_2FB90D: ;
    /* 2FB90D: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB90F: jne 0x2fb903 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FB903; }
    /* 2FB911: jmp 0x2fb95e */
    goto L_2FB95E;
L_2FB913: ;
    /* 2FB913: test byte ptr [esi + 0x12], 1 */
    (void)lf_logic(&fl, U8((esi + 0x12u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FB917: je 0x2fb95e */
    if (CC_E(fl)) goto L_2FB95E;
    /* 2FB919: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FB91C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FB91D: mov ecx, esi */
    ecx = esi;
    /* 2FB91F: call 0x2fad99 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FAD99)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FB924: movzx eax, byte ptr [esi + 0x64] */
    eax = U8((esi + 0x64u), 0);
    /* 2FB928: lea ecx, [eax + eax] */
    ecx = (eax + eax);
L_2FB92B: ;
    /* 2FB92B: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2FB931: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB934: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB936: jb 0x2fb92b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB92B; }
    /* 2FB938: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB93A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB93C: jbe 0x2fb95e */
    if (CC_BE(fl)) goto L_2FB95E;
    /* 2FB93E: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
L_2FB941: ;
    /* 2FB941: movzx edx, word ptr [eax] */
    edx = U16((eax), 0);
    /* 2FB944: mov dword ptr [0xfe8202f8], edx */
    U32(0xFE8202F8u, 0) = (uint32_t)(edx);
    /* 2FB94A: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FB94D: mov dword ptr [0xfe82037c], edx */
    U32(0xFE82037Cu, 0) = (uint32_t)(edx);
    /* 2FB953: movzx edx, byte ptr [esi + 0x64] */
    edx = U8((esi + 0x64u), 0);
    /* 2FB957: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB958: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB959: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FB95A: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB95C: jb 0x2fb941 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FB941; }
L_2FB95E: ;
    /* 2FB95E: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 2FB961: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FB966: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FB967: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FB969: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FB96A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FB96B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

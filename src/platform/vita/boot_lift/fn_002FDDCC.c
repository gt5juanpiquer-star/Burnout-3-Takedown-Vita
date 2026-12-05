/* 0x002FDDCC — elevado automáticamente de 420 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002F8477(void);
extern void fn_002FF0CE(void);
extern void fn_002FF0DB(void);
extern void fn_002FF156(void);
extern void fn_002FF17E(void);
extern void fn_002FF1E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FDDCC(uint32_t ecx)
{
    XB_COV(7367);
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_2FDDCC: ;
    /* 2FDDCC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDDCD: mov ebp, esp */
    ebp = esp;
    /* 2FDDCF: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDD2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDDD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDD5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDDD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDDD7: mov esi, ecx */
    esi = ecx;
    /* 2FDDD9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDDB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDDD: mov dword ptr [0xfe85fffc], eax */
    U32(0xFE85FFFCu, 0) = (uint32_t)(eax);
    /* 2FDDE2: cmp dword ptr [esi + 0x10], ebx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDDE6: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 2FDDE9: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 2FDDEC: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDDEE: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 2FDDF1: je 0x2fde33 */
    if (CC_E(fl)) goto L_2FDE33;
    /* 2FDDF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDDF4: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2FDDF6: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2FDDFB: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FDE00: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE02: je 0x2fde0d */
    if (CC_E(fl)) goto L_2FDE0D;
    /* 2FDE04: mov ecx, eax */
    ecx = eax;
    /* 2FDE06: call 0x2ff0ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FF0CE)(ecx);
    /* 2FDE0B: jmp 0x2fde0f */
    goto L_2FDE0F;
L_2FDE0D: ;
    /* 2FDE0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FDE0F: ;
    /* 2FDE0F: mov edx, eax */
    edx = eax;
    /* 2FDE11: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE13: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE15: and edx, 0x7ff8fff2 */
    edx = lf_logic(&fl, edx & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE1B: add edx, 0x8007000e */
    edx = lf_add(&fl, edx, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE21: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 2FDE24: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 2FDE27: js 0x2fde33 */
    if (CC_S(fl)) goto L_2FDE33;
    /* 2FDE29: push dword ptr [esi + 0xc] */
    { uint32_t lf_v = U32((esi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDE2C: mov ecx, eax */
    ecx = eax;
    /* 2FDE2E: call 0x2ff1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FF1E0)(ecx, P_U32(esp, 0));
    esp += 4;
L_2FDE33: ;
    /* 2FDE33: mov eax, dword ptr [0x30103c] */
    eax = U32(0x0030103Cu, 0);
    /* 2FDE38: mov dword ptr [0xfe80204c], eax */
    U32(0xFE80204Cu, 0) = (uint32_t)(eax);
    /* 2FDE3D: mov dword ptr [0xfe85ff00], ebx */
    U32(0xFE85FF00u, 0) = (uint32_t)(ebx);
    /* 2FDE43: mov dword ptr [0xfe85ff04], ebx */
    U32(0xFE85FF04u, 0) = (uint32_t)(ebx);
    /* 2FDE49: mov eax, dword ptr [0x300fb0] */
    eax = U32(0x00300FB0u, 0);
    /* 2FDE4E: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE51: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDE52: mov dword ptr [0xfe8020e0], eax */
    U32(0xFE8020E0u, 0) = (uint32_t)(eax);
    /* 2FDE57: mov eax, dword ptr [0x301038] */
    eax = U32(0x00301038u, 0);
    /* 2FDE5C: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2FDE5F: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 2FDE62: mov edi, 0xfe804028 */
    edi = 0xFE804028u;
    /* 2FDE67: mov ecx, 0x3007c0 */
    ecx = 0x3007C0u;
    /* 2FDE6C: mov dword ptr [ebp - 0x10], 2 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x2u);
L_2FDE73: ;
    /* 2FDE73: test dword ptr [ecx], 0xfffff000 */
    (void)lf_logic(&fl, U32((ecx), 0) & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE79: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2FDE7C: jbe 0x2fdeb2 */
    if (CC_BE(fl)) goto L_2FDEB2;
    /* 2FDE7E: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FDE81: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2FDE84: mov edx, eax */
    edx = eax;
    /* 2FDE86: shl edx, 0xc */
    edx = lf_shl(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE89: lea eax, [ebx + eax*8] */
    eax = (ebx + eax * 8);
L_2FDE8C: ;
    /* 2FDE8C: mov ebx, dword ptr [0x300fac] */
    ebx = U32(0x00300FACu, 0);
    /* 2FDE92: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDE96: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDE98: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FDE9B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2FDE9D: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 2FDE9F: shr ebx, 0xc */
    ebx = lf_shr(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEA2: add edx, 0x1000 */
    edx = lf_add(&fl, edx, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEA8: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEAB: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEAE: jb 0x2fde8c */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FDE8C; }
    /* 2FDEB0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2FDEB2: ;
    /* 2FDEB2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2FDEB5: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEB8: mov dword ptr [edi - 4], eax */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2FDEBB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2FDEBD: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEBF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2FDEC2: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2FDEC5: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 2FDEC7: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDECA: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDECD: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FDED0: jne 0x2fde73 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FDE73; }
    /* 2FDED2: cmp dword ptr [ebp - 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDED5: jl 0x2fdf44 */
    if (CC_L(fl)) goto L_2FDF44;
    /* 2FDED7: cmp dword ptr [ebp - 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDEDA: je 0x2fdf44 */
    if (CC_E(fl)) goto L_2FDF44;
    /* 2FDEDC: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2FDEDF: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 2FDEE4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FDEE5: call 0x2ff156 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FF156)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDEEA: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2FDEED: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 2FDEF2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDEF4: call 0x2ff17e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FF17E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDEF9: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2FDEFC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FDEFE: push 0x301048 */
    esp -= 4;
    P_U32(esp, 0) = 0x301048u;
    /* 2FDF03: call 0x2f8477 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F8477)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FDF08: mov eax, dword ptr [0x300838] */
    eax = U32(0x00300838u, 0);
    /* 2FDF0D: mov ecx, eax */
    ecx = eax;
    /* 2FDF0F: mov edi, 0xffff */
    edi = 0xFFFFu;
    /* 2FDF14: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF16: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF19: je 0x2fdf44 */
    if (CC_E(fl)) goto L_2FDF44;
    /* 2FDF1B: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF20: jne 0x2fdf44 */
    if (CC_NE(fl)) goto L_2FDF44;
    /* 2FDF22: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 2FDF25: call 0x2ff0db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FF0DB)(ecx);
    /* 2FDF2A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 2FDF2D: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 2FDF30: mov ecx, dword ptr [0x300838] */
    ecx = U32(0x00300838u, 0);
    /* 2FDF36: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF38: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF3A: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FDF3D: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 2FDF40: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FDF41: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_2FDF44: ;
    /* 2FDF44: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2FDF47: mov dword ptr [0xfe85ff5c], ebx */
    U32(0xFE85FF5Cu, 0) = (uint32_t)(ebx);
    /* 2FDF4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FDF4E: mov dword ptr [0xfe85ff10], 1 */
    U32(0xFE85FF10u, 0) = (uint32_t)(0x1u);
    /* 2FDF58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FDF59: mov dword ptr [0xfe85ff14], 0xffffffff */
    U32(0xFE85FF14u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 2FDF63: mov dword ptr [0xfe85fffc], 3 */
    U32(0xFE85FFFCu, 0) = (uint32_t)(0x3u);
    /* 2FDF6D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FDF6E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FDF6F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

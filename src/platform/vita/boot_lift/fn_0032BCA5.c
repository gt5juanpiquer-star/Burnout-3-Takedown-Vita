/* 0x0032BCA5 — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329DFB(void);
extern void fn_0032A1DB(void);
extern void fn_0032B87E(void);
extern void fn_0032BBFC(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032BCA5(uint32_t ecx)
{
    XB_COV(7842);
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
L_32BCA5: ;
    /* 32BCA5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCA6: mov ebp, esp */
    ebp = esp;
    /* 32BCA8: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BCAB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCAC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCAD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BCAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCB0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BCB2: mov esi, ecx */
    esi = ecx;
    /* 32BCB4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32BCB5: cmp dword ptr [esi + 0x14], edi */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32BCB8: mov dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 32BCBB: mov dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 32BCBE: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 32BCC1: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 32BCC4: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 32BCC7: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 32BCCA: je 0x32bdaa */
    if (CC_E(fl)) goto L_32BDAA;
    /* 32BCD0: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BCD3: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32BCD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCD7: call 0x32a1db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032A1DB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BCDC: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BCDF: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32BCE2: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BCE7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BCE9: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32BCEC: je 0x32bda1 */
    if (CC_E(fl)) goto L_32BDA1;
    /* 32BCF2: jge 0x32bcfc */
    if (CC_GE(fl)) goto L_32BCFC;
    /* 32BCF4: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 32BCF7: jmp 0x32bda1 */
    goto L_32BDA1;
L_32BCFC: ;
    /* 32BCFC: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32BCFF: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32BD02: mov ecx, esi */
    ecx = esi;
    /* 32BD04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32BD05: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD09: call 0x329dfb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329DFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BD0E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD10: jl 0x32bd97 */
    if (CC_L(fl)) goto L_32BD97;
    /* 32BD16: cmp dword ptr [esi + 0x14], 2 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD1A: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
    /* 32BD1D: jne 0x32bd49 */
    if (CC_NE(fl)) goto L_32BD49;
    /* 32BD1F: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32BD22: lea eax, [ecx + 0x84c] */
    eax = (ecx + 0x84Cu);
    /* 32BD28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD29: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 32BD2C: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 32BD2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD30: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32BD33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD34: call 0x32b87e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032B87E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32BD39: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD3B: jl 0x32bd97 */
    if (CC_L(fl)) goto L_32BD97;
    /* 32BD3D: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 32BD40: mov dword ptr [esi + 0x14], 3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x3u);
    /* 32BD47: jmp 0x32bda1 */
    goto L_32BDA1;
L_32BD49: ;
    /* 32BD49: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32BD4C: mov edi, dword ptr [eax + 0x834] */
    edi = U32((eax + 0x834u), 0);
    /* 32BD52: lea ecx, [eax + 0x82c] */
    ecx = (eax + 0x82Cu);
    /* 32BD58: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 32BD5A: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD5C: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD5F: jb 0x32bd9a */
    if (CC_B(fl)) goto L_32BD9A;
    /* 32BD61: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD64: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 32BD66: mov dword ptr [eax + 0x830], ebx */
    U32((eax + 0x830u), 0) = (uint32_t)(ebx);
    /* 32BD6C: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 32BD6F: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32BD72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD73: mov ecx, edi */
    ecx = edi;
    /* 32BD75: call 0x32a1db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032A1DB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BD7A: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32BD7D: add edi, 0x84c */
    edi = lf_add(&fl, edi, 0x84Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32BD84: mov ecx, esi */
    ecx = esi;
    /* 32BD86: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 32BD89: call 0x32bbfc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032BBFC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32BD8E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32BD90: jl 0x32bd97 */
    if (CC_L(fl)) goto L_32BD97;
    /* 32BD92: mov dword ptr [esi + 0x2c], ebx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 32BD95: jmp 0x32bda1 */
    goto L_32BDA1;
L_32BD97: ;
    /* 32BD97: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
L_32BD9A: ;
    /* 32BD9A: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
L_32BDA1: ;
    /* 32BDA1: cmp dword ptr [esi + 0x14], 1 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 32BDA5: jne 0x32bdaa */
    if (CC_NE(fl)) goto L_32BDAA;
    /* 32BDA7: mov dword ptr [esi + 0x18], ebx */
    U32((esi + 0x18u), 0) = (uint32_t)(ebx);
L_32BDAA: ;
    /* 32BDAA: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32BDAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32BDAE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32BDAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32BDB0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32BDB1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

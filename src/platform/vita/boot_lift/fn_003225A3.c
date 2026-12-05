// @difftest args=ecx:ptr,s0:ptr ret=u32 calls=fn_001D1891:s0:pop|fn_0031B878:ecx,s0:pop|fn_00321904:|fn_00321946:|fn_0032196C:ecx,s0:pop|fn_00321AE7:ecx,s0:pop|fn_0032B4A5:s0,s1:pop|fn_0032B950:s0,s1,s2:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x003225A3 — elevado automáticamente de 420 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_0031B878(void);
extern void fn_00321904(void);
extern void fn_00321946(void);
extern void fn_0032196C(void);
extern void fn_00321AE7(void);
extern void fn_0032B4A5(void);
extern void fn_0032B950(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_003225A3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7720);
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3225A3: ;
    /* 3225A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225A4: and dword ptr [esp], 0 */
    U32((esp), 0) = (uint32_t)(lf_logic(&fl, U32((esp), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3225A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225A9: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 3225AD: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 3225B0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3225B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225B6: mov ebp, ecx */
    ebp = ecx;
    /* 3225B8: je 0x3225d9 */
    if (CC_E(fl)) goto L_3225D9;
    /* 3225BA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3225BB: je 0x322629 */
    if (CC_E(fl)) goto L_322629;
    /* 3225BD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3225BE: je 0x3226a8 */
    if (CC_E(fl)) goto L_3226A8;
    /* 3225C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3225C5: je 0x3226f3 */
    if (CC_E(fl)) goto L_3226F3;
    /* 3225CB: sub eax, 9 */
    eax = lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 3225CE: je 0x322719 */
    if (CC_E(fl)) goto L_322719;
    /* 3225D4: jmp 0x322731 */
    goto L_322731;
L_3225D9: ;
    /* 3225D9: mov eax, dword ptr [ebp + 0x14cc] */
    eax = U32((ebp + 0x14CCu), 0);
    /* 3225DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3225E1: je 0x322603 */
    if (CC_E(fl)) goto L_322603;
    /* 3225E3: cmp dword ptr [ebp + 0x13d0], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x13D0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3225EA: je 0x322603 */
    if (CC_E(fl)) goto L_322603;
L_3225EC: ;
    /* 3225EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225ED: mov ecx, ebp */
    ecx = ebp;
    /* 3225EF: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3225F4: mov edi, eax */
    edi = eax;
L_3225F6: ;
    /* 3225F6: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3225F9: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 3225FE: jmp 0x322726 */
    goto L_322726;
L_322603: ;
    /* 322603: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322604: mov ecx, ebp */
    ecx = ebp;
    /* 322606: call 0x321904 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321904)(ecx, P_U32(esp, 0));
    /* 32260B: mov edi, eax */
    edi = eax;
    /* 32260D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32260F: je 0x322622 */
    if (CC_E(fl)) goto L_322622;
    /* 322611: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 322614: jne 0x3225f6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3225F6; }
    /* 322616: mov eax, dword ptr [ebp + 0x14cc] */
    eax = U32((ebp + 0x14CCu), 0);
    /* 32261C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32261E: je 0x3225f6 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3225F6; }
    /* 322620: jmp 0x3225ec */
    XB_PUNTO();
    goto L_3225EC;
L_322622: ;
    /* 322622: mov dword ptr [ebx + 0x10], 1 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x1u);
L_322629: ;
    /* 322629: push dword ptr [ebp + 0x14e0] */
    { uint32_t lf_v = U32((ebp + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32262F: mov ecx, ebp */
    ecx = ebp;
    /* 322631: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322636: mov edi, eax */
    edi = eax;
    /* 322638: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32263E: jne 0x322726 */
    if (CC_NE(fl)) goto L_322726;
    /* 322644: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322646: lea esi, [ebx + 0x1c] */
    esi = (ebx + 0x1Cu);
    /* 322649: mov edi, esi */
    edi = esi;
    /* 32264B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32264C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32264D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32264E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32264F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322650: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 322653: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322654: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 322657: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32265A: mov dword ptr [ebx + 0x28], 0xfd0 */
    U32((ebx + 0x28u), 0) = (uint32_t)(0xFD0u);
    /* 322661: push dword ptr [ebp + 0x14dc] */
    { uint32_t lf_v = U32((ebp + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322667: mov ecx, ebp */
    ecx = ebp;
    /* 322669: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32266E: mov edi, eax */
    edi = eax;
    /* 322670: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322672: jl 0x322735 */
    if (CC_L(fl)) goto L_322735;
    /* 322678: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32267B: je 0x3226a1 */
    if (CC_E(fl)) goto L_3226A1;
    /* 32267D: cmp dword ptr [ebx + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322681: je 0x3226a1 */
    if (CC_E(fl)) goto L_3226A1;
    /* 322683: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322684: push dword ptr [ebp + 0x14e0] */
    { uint32_t lf_v = U32((ebp + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32268A: mov ecx, ebp */
    ecx = ebp;
    /* 32268C: push dword ptr [ebp + 0x14dc] */
    { uint32_t lf_v = U32((ebp + 0x14DCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322692: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 322697: mov edi, eax */
    edi = eax;
    /* 322699: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32269B: jl 0x322735 */
    if (CC_L(fl)) goto L_322735;
L_3226A1: ;
    /* 3226A1: mov dword ptr [ebx + 0x10], 2 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x2u);
L_3226A8: ;
    /* 3226A8: push dword ptr [ebp + 0x14e0] */
    { uint32_t lf_v = U32((ebp + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3226AE: mov ecx, ebp */
    ecx = ebp;
    /* 3226B0: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3226B5: mov edi, eax */
    edi = eax;
    /* 3226B7: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3226BD: jne 0x322726 */
    if (CC_NE(fl)) goto L_322726;
    /* 3226BF: cmp dword ptr [ebx + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3226C3: je 0x3226de */
    if (CC_E(fl)) goto L_3226DE;
    /* 3226C5: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 3226C8: mov edi, dword ptr [ebx + 0x50] */
    edi = U32((ebx + 0x50u), 0);
    /* 3226CB: lea esi, [eax + 0x30] */
    esi = (eax + 0x30u);
    /* 3226CE: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 3226D3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3226D5: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 3226D9: mov ecx, dword ptr [ebx + 0x54] */
    ecx = U32((ebx + 0x54u), 0);
    /* 3226DC: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_3226DE: ;
    /* 3226DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3226DF: mov ecx, ebp */
    ecx = ebp;
    /* 3226E1: call 0x321946 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321946)(ecx, P_U32(esp, 0));
    /* 3226E6: mov edi, eax */
    edi = eax;
    /* 3226E8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3226EA: jl 0x322735 */
    if (CC_L(fl)) goto L_322735;
    /* 3226EC: mov dword ptr [ebx + 0x10], 3 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x3u);
L_3226F3: ;
    /* 3226F3: push dword ptr [ebp + 0x14e0] */
    { uint32_t lf_v = U32((ebp + 0x14E0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3226F9: mov ecx, ebp */
    ecx = ebp;
    /* 3226FB: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322700: mov edi, eax */
    edi = eax;
    /* 322702: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 322708: jne 0x322726 */
    if (CC_NE(fl)) goto L_322726;
    /* 32270A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32270B: mov ecx, ebp */
    ecx = ebp;
    /* 32270D: call 0x32196c */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0032196C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322712: mov dword ptr [ebx + 0x10], 0xc */
    U32((ebx + 0x10u), 0) = (uint32_t)(0xCu);
L_322719: ;
    /* 322719: mov edi, 0x1500f0 */
    edi = 0x1500F0u;
    /* 32271E: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
L_322726: ;
    /* 322726: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322728: jl 0x322735 */
    if (CC_L(fl)) goto L_322735;
    /* 32272A: cmp dword ptr [esp + 0x10], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32272F: jne 0x322735 */
    if (CC_NE(fl)) goto L_322735;
L_322731: ;
    /* 322731: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322733: jmp 0x32273d */
    goto L_32273D;
L_322735: ;
    /* 322735: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322736: mov ecx, ebp */
    ecx = ebp;
    /* 322738: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
L_32273D: ;
    /* 32273D: mov eax, edi */
    eax = edi;
    /* 32273F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322740: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322741: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 322742: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 322743: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322744: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

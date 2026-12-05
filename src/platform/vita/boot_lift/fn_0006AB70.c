/* 0x0006AB70 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0006A330(void);
extern void fn_0006A680(void);
extern void fn_0006B400(void);
extern void fn_0006B440(void);
extern void fn_0006B4D0(void);
extern void fn_00087AC0(void);
extern void fn_0008A350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_v)(void);

uint32_t fn_0006AB70(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1802);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6AB70: ;
    /* 6AB70: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AB75: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB76: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AB78: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 6AB7E: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6AB80: mov ecx, edi */
    ecx = edi;
    /* 6AB82: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((edx + 0x94u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6AB88: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6AB8B: ja 0x6ac9b */
    if (CC_A(fl)) goto L_6AC9B;
    /* 6AB91: jmp dword ptr [eax*4 + 0x6aca0] */
    switch (eax) {
    case 0: goto L_6AB98;
    case 1: goto L_6AC9B;
    case 2: goto L_6ABC3;
    case 3: goto L_6ABED;
    case 4: goto L_6AC1C;
    case 5: goto L_6AC4B;
    default: goto Lret;
    }
L_6AB98: ;
    /* 6AB98: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 6AB9A: push 0x220000 */
    esp -= 4;
    P_U32(esp, 0) = 0x220000u;
    /* 6AB9F: mov esi, 0x55a368 */
    esi = 0x55A368u;
    /* 6ABA4: call 0x8a350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0008A350)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6ABA9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6ABAB: mov ecx, edi */
    ecx = edi;
    /* 6ABAD: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6ABB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABB4: push 0x55a368 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A368u;
    /* 6ABB9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABBA: call 0x6a680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6ABBF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ABC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6ABC1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6ABC2: ret  */
    goto Lret;
L_6ABC3: ;
    /* 6ABC3: call 0x6b400 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_v)fn_0006B400)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6ABC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABCA: mov esi, 0x55a3f0 */
    esi = 0x55A3F0u;
    /* 6ABCF: call 0x8a350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0008A350)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6ABD4: cmp edi, 0x4d54a4 */
    (void)lf_sub(&fl, edi, 0x4D54A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6ABDA: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 6ABDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABDE: push 0x55a3f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A3F0u;
    /* 6ABE3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABE4: call 0x6a680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6ABE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6ABEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6ABEB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6ABEC: ret  */
    goto Lret;
L_6ABED: ;
    /* 6ABED: mov esi, edi */
    esi = edi;
    /* 6ABEF: mov eax, ebx */
    eax = ebx;
    /* 6ABF1: call 0x6b4d0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_0006B4D0)(eax, esi); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6ABF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6ABF8: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6ABFD: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6AC02: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6AC04: mov ecx, edi */
    ecx = edi;
    /* 6AC06: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 6AC0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC0D: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AC12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC13: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AC18: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AC19: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AC1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AC1B: ret  */
    goto Lret;
L_6AC1C: ;
    /* 6AC1C: mov esi, edi */
    esi = edi;
    /* 6AC1E: mov eax, ebx */
    eax = ebx;
    /* 6AC20: call 0x6b440 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_0006B440)(eax, esi); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6AC25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC27: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AC2C: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6AC31: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 6AC33: mov ecx, edi */
    ecx = edi;
    /* 6AC35: call dword ptr [eax + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x98u), 0))(ecx);
    /* 6AC3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC3C: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AC41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC42: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 6AC47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AC48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AC49: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AC4A: ret  */
    goto Lret;
L_6AC4B: ;
    /* 6AC4B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6AC4D: mov ecx, edi */
    ecx = edi;
    /* 6AC4F: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 6AC55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AC57: mov esi, 0x800000 */
    esi = 0x800000u;
    /* 6AC5C: je 0x6ac65 */
    if (CC_E(fl)) goto L_6AC65;
    /* 6AC5E: mov ebp, 0x80 */
    ebp = 0x80u;
    /* 6AC63: jmp 0x6ac67 */
    goto L_6AC67;
L_6AC65: ;
    /* 6AC65: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_6AC67: ;
    /* 6AC67: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 6AC6C: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 6AC72: mov al, byte ptr [ecx + 0x72] */
    SET_LO8(eax, U8((ecx + 0x72u), 0));
    /* 6AC75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6AC77: je 0x6ac8f */
    if (CC_E(fl)) goto L_6AC8F;
    /* 6AC79: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 6AC7B: mov ecx, edi */
    ecx = edi;
    /* 6AC7D: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 6AC83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC84: push 0x55a478 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A478u;
    /* 6AC89: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC8A: call 0x6a330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0006A330)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
L_6AC8F: ;
    /* 6AC8F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6AC91: mov eax, 0x55a478 */
    eax = 0x55A478u;
    /* 6AC96: call 0x87ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00087AC0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_6AC9B: ;
    /* 6AC9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6AC9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6AC9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6AC9E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

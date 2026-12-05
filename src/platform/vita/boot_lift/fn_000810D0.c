/* 0x000810D0 — elevado automáticamente de 528 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_000812E0(void);
extern void fn_000BE270(void);
extern void fn_000BE2B0(void);
extern void fn_000BE300(void);
extern void fn_000BE390(void);
extern void fn_000BE3D0(void);
extern void fn_000BE410(void);
extern void fn_000BE470(void);
extern void fn_000BEE10(void);
extern void fn_000BEE80(void);
extern void fn_000BEEB0(void);
extern void fn_000C03C0(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_000810D0(uint32_t ecx)
{
    XB_COV(2046);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 4 || (nl % 5000) == 0) boot_log("FNLOG3 fn_000810D0 #%u 4D4604=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_810D0: ;
    /* 810D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 810D1: mov ebp, esp */
    ebp = esp;
    /* 810D3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 810D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 810D7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 810DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 810DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 810E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 810E1: mov esi, ecx */
    esi = ecx;
    /* 810E3: jne 0x812d9 */
    if (CC_NE(fl)) goto L_812D9;
    /* 810E9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 810EB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 810F0: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 810F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 810F7: je 0x8118a */
    if (CC_E(fl)) goto L_8118A;
    /* 810FD: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81105: mov eax, 3 */
    eax = 0x3u;
    /* 8110A: mov dword ptr [0x557e28], eax */
    U32(0x00557E28u, 0) = (uint32_t)(eax);
    /* 8110F: mov dword ptr [0x557e24], eax */
    U32(0x00557E24u, 0) = (uint32_t)(eax);
    /* 81114: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 81119: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8111B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 81122: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8112A: jne 0x812d9 */
    if (CC_NE(fl)) goto L_812D9;
    /* 81130: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 81135: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81137: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8113E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81140: je 0x81166 */
    if (CC_E(fl)) goto L_81166;
    /* 81142: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81144: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 81149: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8114E: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 81153: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 81158: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8115A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8115F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81160: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81161: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 81162: mov esp, ebp */
    esp = ebp;
    /* 81164: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 81165: ret  */
    goto Lret;
L_81166: ;
    /* 81166: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81168: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8116D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 81172: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 81177: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8117C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8117E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 81183: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81184: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81185: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 81186: mov esp, ebp */
    esp = ebp;
    /* 81188: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 81189: ret  */
    goto Lret;
L_8118A: ;
    /* 8118A: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 8118D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8118F: jle 0x812d9 */
    if (CC_LE(fl)) goto L_812D9;
    /* 81195: call 0x812e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000812E0)(esi);
    /* 8119A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8119C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 811A1: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 811A4: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 811A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 811AB: je 0x811d9 */
    if (CC_E(fl)) goto L_811D9;
    /* 811AD: mov eax, dword ptr [0x5566e8] */
    eax = U32(0x005566E8u, 0);
    /* 811B2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 811B4: jne 0x811d9 */
    if (CC_NE(fl)) goto L_811D9;
    /* 811B6: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 811BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 811BD: jle 0x811d9 */
    if (CC_LE(fl)) goto L_811D9;
    /* 811BF: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 811C4: call 0xbe3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE3D0)(eax);
    /* 811C9: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 811CF: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 811D4: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_811D9: ;
    /* 811D9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 811DB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 811E0: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 811E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 811E7: je 0x81211 */
    if (CC_E(fl)) goto L_81211;
    /* 811E9: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 811EE: call 0xbe270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE270)(eax);
    /* 811F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 811F5: je 0x81211 */
    if (CC_E(fl)) goto L_81211;
    /* 811F7: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 811FC: call 0xbe390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE390)(eax);
    /* 81201: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 81207: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8120C: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_81211: ;
    /* 81211: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 81213: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 81218: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 8121D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8121F: je 0x81249 */
    if (CC_E(fl)) goto L_81249;
    /* 81221: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 81226: call 0xbe300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE300)(eax);
    /* 8122B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8122D: je 0x81249 */
    if (CC_E(fl)) goto L_81249;
    /* 8122F: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 81234: call 0xbe470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE470)(eax);
    /* 81239: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 8123F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 81244: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_81249: ;
    /* 81249: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8124B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 81250: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 81255: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81257: je 0x81281 */
    if (CC_E(fl)) goto L_81281;
    /* 81259: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 8125E: call 0xbe2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE2B0)(eax);
    /* 81263: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81265: je 0x81281 */
    if (CC_E(fl)) goto L_81281;
    /* 81267: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 8126C: call 0xbe410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE410)(eax);
    /* 81271: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 81277: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 8127C: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_81281: ;
    /* 81281: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 81283: jl 0x812d9 */
    if (CC_L(fl)) goto L_812D9;
    /* 81285: mov eax, esi */
    eax = esi;
    /* 81287: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 8128C: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 81291: mov ebx, edx */
    ebx = edx;
    /* 81293: mov edi, eax */
    edi = eax;
    /* 81295: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 81297: je 0x812c9 */
    if (CC_E(fl)) goto L_812C9;
    /* 81299: mov edx, esi */
    edx = esi;
    /* 8129B: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 812A0: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 812A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 812A7: je 0x812c9 */
    if (CC_E(fl)) goto L_812C9;
    /* 812A9: mov eax, esi */
    eax = esi;
    /* 812AB: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 812B0: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 812B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 812B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 812B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 812B8: mov eax, 0x5563b0 */
    eax = 0x5563B0u;
    /* 812BD: call 0xc03c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000C03C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000C03C0 no escribe EAX en x86 (17-nov) */
    esp += 12;
    /* 812C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 812C3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 812C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 812C5: mov esp, ebp */
    esp = ebp;
    /* 812C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 812C8: ret  */
    goto Lret;
L_812C9: ;
    /* 812C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 812CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 812CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 812CF: mov eax, 0x5563b0 */
    eax = 0x5563B0u;
    /* 812D4: call 0xc03c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000C03C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000C03C0 no escribe EAX en x86 (17-nov) */
    esp += 12;
L_812D9: ;
    /* 812D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 812DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 812DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 812DC: mov esp, ebp */
    esp = ebp;
    /* 812DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 812DF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

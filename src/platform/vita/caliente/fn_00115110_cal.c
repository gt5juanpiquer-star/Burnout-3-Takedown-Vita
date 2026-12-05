/* 0x00115110 — elevado automáticamente de 332 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00115110_elev(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_115110: ;
    /* 115110: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 115115: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 115118: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115119: mov ebx, dword ptr [eax + 0x1b8] */
    ebx = U32((eax + 0x1B8u), 0);
    /* 11511F: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 115124: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115125: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 115127: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115129: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11512A: jle 0x115161 */
    if (CC_LE(fl)) goto L_115161;
    /* 11512C: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 115130: add edi, 0x7c */
    edi = lf_add(&fl, edi, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
L_115133: ;
    /* 115133: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 115135: movsx ecx, byte ptr [eax + 0x218] */
    ecx = SX8(U8((eax + 0x218u), 0));
    /* 11513C: cmp ecx, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, ecx, U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 115140: mov byte ptr [esp + esi + 0xc], 0 */
    U8((esp + esi + 0xCu), 0) = (uint8_t)(0x0u);
    /* 115145: jne 0x115154 */
    if (CC_NE(fl)) goto L_115154;
    /* 115147: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 115149: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11514A: mov ecx, ebx */
    ecx = ebx;
    /* 11514C: call dword ptr [edx + 0x4c] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((edx + 0x4Cu), 0))(ecx, U32(esp, 0));
    esp += 4;
    /* 11514F: mov byte ptr [esp + esi + 0xc], 1 */
    U8((esp + esi + 0xCu), 0) = (uint8_t)(0x1u);
L_115154: ;
    /* 115154: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 115159: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11515A: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11515D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11515F: jl 0x115133 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115133; }
L_115161: ;
    /* 115161: mov ecx, dword ptr [esp + 0x1c] */
    ecx = U32((esp + 0x1Cu), 0);
    /* 115165: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 115167: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115168: mov ecx, ebx */
    ecx = ebx;
    /* 11516A: call dword ptr [eax + 0x84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x84u), 0))(ecx, U32(esp, 0));
    esp += 4;
    /* 115170: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 115172: je 0x115222 */
    if (CC_E(fl)) goto L_115222;
    /* 115178: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 11517C: mov eax, dword ptr [edx + 0x1cb70] */
    eax = U32((edx + 0x1CB70u), 0);
    /* 115182: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115183: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 115185: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115187: jle 0x115221 */
    if (CC_LE(fl)) goto L_115221;
    /* 11518D: mov edi, edx */
    edi = edx;
    /* 11518F: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
L_115192: ;
    /* 115192: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 115194: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 115196: je 0x1151ac */
    if (CC_E(fl)) goto L_1151AC;
    /* 115198: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11519A: je 0x1151ac */
    if (CC_E(fl)) goto L_1151AC;
    /* 11519C: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11519E: je 0x1151ac */
    if (CC_E(fl)) goto L_1151AC;
    /* 1151A0: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 1151A2: je 0x1151ac */
    if (CC_E(fl)) goto L_1151AC;
    /* 1151A4: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 1151A6: je 0x1151ac */
    if (CC_E(fl)) goto L_1151AC;
    /* 1151A8: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 1151AA: jne 0x11520b */
    if (CC_NE(fl)) goto L_11520B;
L_1151AC: ;
    /* 1151AC: mov esi, dword ptr [edi + 0xc] */
    esi = U32((edi + 0xCu), 0);
    /* 1151AF: movsx eax, byte ptr [esi + 0x218] */
    eax = SX8(U8((esi + 0x218u), 0));
    /* 1151B6: cmp eax, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, eax, U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1151BA: jne 0x11520b */
    if (CC_NE(fl)) goto L_11520B;
    /* 1151BC: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 1151BE: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 1151C0: je 0x115200 */
    if (CC_E(fl)) goto L_115200;
    /* 1151C2: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 1151C4: je 0x115200 */
    if (CC_E(fl)) goto L_115200;
    /* 1151C6: cmp al, 7 */
    (void)lf_sub(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u);
    /* 1151C8: je 0x115200 */
    if (CC_E(fl)) goto L_115200;
    /* 1151CA: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 1151CC: je 0x1151d7 */
    if (CC_E(fl)) goto L_1151D7;
    /* 1151CE: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1151D0: mov ecx, esi */
    ecx = esi;
    /* 1151D2: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 1151D5: jmp 0x11520b */
    goto L_11520B;
L_1151D7: ;
    /* 1151D7: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1151DD: movss xmm0, dword ptr [0x3b2150] */
    xm0.u[0] = U32(0x003B2150u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1151E5: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 1151EA: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1151F0: mov edx, esi */
    edx = esi;
    /* 1151F2: call 0x10a810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010A810)(edx, eax);
    /* 1151F7: mov byte ptr [esi + 0x1554], 1 */
    U8((esi + 0x1554u), 0) = (uint8_t)(0x1u);
    /* 1151FE: jmp 0x11520b */
    goto L_11520B;
L_115200: ;
    /* 115200: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 115202: mov ecx, esi */
    ecx = esi;
    /* 115204: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 115207: mov byte ptr [edi + 1], 1 */
    U8((edi + 0x1u), 0) = (uint8_t)(0x1u);
L_11520B: ;
    /* 11520B: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 11520F: mov ecx, dword ptr [eax + 0x1cb70] */
    ecx = U32((eax + 0x1CB70u), 0);
    /* 115215: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 115216: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 115219: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11521B: jl 0x115192 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115192; }
L_115221: ;
    /* 115221: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
L_115222: ;
    /* 115222: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 115227: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 115229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11522B: jle 0x115253 */
    if (CC_LE(fl)) goto L_115253;
    /* 11522D: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 115231: add edi, 0x7c */
    edi = lf_add(&fl, edi, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
L_115234: ;
    /* 115234: mov al, byte ptr [esp + esi + 0xc] */
    SET_LO8(eax, U8((esp + esi + 0xCu), 0));
    /* 115238: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11523A: je 0x115246 */
    if (CC_E(fl)) goto L_115246;
    /* 11523C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 11523E: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 115240: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115241: mov ecx, ebx */
    ecx = ebx;
    /* 115243: call dword ptr [edx + 0x50] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((edx + 0x50u), 0))(ecx, U32(esp, 0));
    esp += 4;
L_115246: ;
    /* 115246: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 11524B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11524C: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11524F: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 115251: jl 0x115234 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_115234; }
L_115253: ;
    /* 115253: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 115254: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 115255: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 115256: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 115259: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00115110_nat(uint32_t w, int32_t t);
void fn_00115110(uint32_t w, int32_t t) { if (xk_elev_cal(0x00115110U)) { fn_00115110_elev((uint32_t)w, (uint32_t)t); return; } fn_00115110_nat(w, t); }

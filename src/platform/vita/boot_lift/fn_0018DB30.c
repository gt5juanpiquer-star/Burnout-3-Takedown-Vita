/* 0x0018DB30 — elevado automáticamente de 621 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — @0x0018D91E (inside `FUN_0018D790`, on the `[ebx+0x18FA] == 0` — NOT wrecked — || `FUN_0018D790` before its countdown/crash guards. `FUN_0018D790` invokes */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00018100(void);
extern void fn_00104C40(void);
extern void fn_0010E920(void);
extern void fn_0011FC90(void);
extern void fn_00174A80(void);
extern void fn_00174CA0(void);
extern void fn_0018E480(void);
extern void fn_0018EAB0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_0018DB30(uint32_t ecx)
{
    XB_COV(3642);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_18DB30: ;
    /* 18DB30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DB31: mov ebp, esp */
    ebp = esp;
    /* 18DB33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB36: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DB3A: mov ebx, ecx */
    ebx = ecx;
    /* 18DB3C: mov eax, dword ptr [ebx + 0x1798] */
    eax = U32((ebx + 0x1798u), 0);
    /* 18DB42: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DB46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DB47: je 0x18dd96 */
    if (CC_E(fl)) goto L_18DD96;
    /* 18DB4D: mov al, byte ptr [ebx + 0x19a8] */
    SET_LO8(eax, U8((ebx + 0x19A8u), 0));
    /* 18DB53: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DB55: jne 0x18db76 */
    if (CC_NE(fl)) goto L_18DB76;
    /* 18DB57: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 18DB5E: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 18DB61: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB64: mov edx, dword ptr [ecx + 0x64b73c] */
    edx = U32((ecx + 0x64B73Cu), 0);
    /* 18DB6A: or byte ptr [edx + 0x1353], 0x18 */
    U8((edx + 0x1353u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0x1353u), 0) | 0x18u, 0xFFu, 0x80u));
    /* 18DB71: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
L_18DB76: ;
    /* 18DB76: mov eax, dword ptr [0x73a528] */
    eax = U32(0x0073A528u, 0);
    /* 18DB7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB7D: jle 0x18dd85 */
    if (CC_LE(fl)) goto L_18DD85;
    /* 18DB83: mov edx, dword ptr [ebx + 0x18c4] */
    edx = U32((ebx + 0x18C4u), 0);
    /* 18DB89: mov edi, dword ptr [ebx + 0x1920] */
    edi = U32((ebx + 0x1920u), 0);
    /* 18DB8F: mov cl, byte ptr [ebx + 0x18ca] */
    SET_LO8(ecx, U8((ebx + 0x18CAu), 0));
    /* 18DB95: movss xmm0, dword ptr [ebx + 0x18cc] */
    xm0.u[0] = U32((ebx + 0x18CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DB9D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DB9F: mov ax, word ptr [ebx + 0x18c8] */
    SET_LO16(eax, U16((ebx + 0x18C8u), 0));
    /* 18DBA6: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 18DBAA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18DBAC: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 18DBAF: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 18DBB3: lea ecx, [esp + 0x13] */
    ecx = (esp + 0x13u);
    /* 18DBB7: lea esi, [ebx + 0x40] */
    esi = (ebx + 0x40u);
    /* 18DBBA: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 18DBBE: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 18DBC2: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 18DBC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DBC9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DBCA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DBCB: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 18DBCF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DBD0: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 18DBD4: call 0x174ca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00174CA0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 18DBD9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DBDC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DBDE: jne 0x18dbe6 */
    if (CC_NE(fl)) goto L_18DBE6;
    /* 18DBE0: inc dword ptr [ebx + 0x1904] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x1904u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x1904u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_18DBE6: ;
    /* 18DBE6: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 18DBEA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 18DBEC: je 0x18dc6b */
    if (CC_E(fl)) goto L_18DC6B;
    /* 18DBEE: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 18DBF2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 18DBF6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18DBFC: mov byte ptr [ebx + 0x18ca], cl */
    U8((ebx + 0x18CAu), 0) = (uint8_t)(LO8(ecx));
    /* 18DC02: movzx ecx, ax */
    ecx = LO16(eax);
    /* 18DC05: mov dword ptr [ebx + 0x18c4], esi */
    U32((ebx + 0x18C4u), 0) = (uint32_t)(esi);
    /* 18DC0B: mov word ptr [ebx + 0x18c8], ax */
    U16((ebx + 0x18C8u), 0) = (uint16_t)(LO16(eax));
    /* 18DC12: movss dword ptr [ebx + 0x18cc], xmm0 */
    U32((ebx + 0x18CCu), 0) = xm0.u[0];
    /* 18DC1A: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 18DC1D: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 18DC20: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 18DC23: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DC25: mov dl, byte ptr [edx + ecx + 3] */
    SET_LO8(edx, U8((edx + ecx + 0x3u), 0));
    /* 18DC29: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 18DC2C: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 18DC2F: je 0x18dc3a */
    if (CC_E(fl)) goto L_18DC3A;
    /* 18DC31: cmp dl, 3 */
    (void)lf_sub(&fl, LO8(edx), 0x3u, 0xFFu, 0x80u);
    /* 18DC34: je 0x18dc3a */
    if (CC_E(fl)) goto L_18DC3A;
    /* 18DC36: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18DC38: jmp 0x18dc3f */
    goto L_18DC3F;
L_18DC3A: ;
    /* 18DC3A: mov edx, 1 */
    edx = 0x1u;
L_18DC3F: ;
    /* 18DC3F: mov byte ptr [ebx + 0x18fc], dl */
    U8((ebx + 0x18FCu), 0) = (uint8_t)(LO8(edx));
    /* 18DC45: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 18DC48: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 18DC4B: movsx ecx, word ptr [edx + ecx] */
    ecx = SX16(U16((edx + ecx), 0));
    /* 18DC4F: lea edi, [ebx + 0x18e0] */
    edi = (ebx + 0x18E0u);
    /* 18DC55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DC56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DC57: mov dword ptr [ebx + 0x18d0], ecx */
    U32((ebx + 0x18D0u), 0) = (uint32_t)(ecx);
    /* 18DC5D: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18DC62: mov eax, edi */
    eax = edi;
    /* 18DC64: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 18DC69: jmp 0x18dcdf */
    goto L_18DCDF;
L_18DC6B: ;
    /* 18DC6B: movsx eax, byte ptr [ebx + 0x19bc] */
    eax = SX8(U8((ebx + 0x19BCu), 0));
    /* 18DC72: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 18DC75: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 18DC7B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DC7E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DC81: mov edi, dword ptr [edx + 0x64b73c] */
    edi = U32((edx + 0x64B73Cu), 0);
    /* 18DC87: je 0x18dcdf */
    if (CC_E(fl)) goto L_18DCDF;
    /* 18DC89: mov al, byte ptr [ebx + 0x18fa] */
    SET_LO8(eax, U8((ebx + 0x18FAu), 0));
    /* 18DC8F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DC91: je 0x18dca6 */
    if (CC_E(fl)) goto L_18DCA6;
    /* 18DC93: movsx eax, byte ptr [edi + 0x218] */
    eax = SX8(U8((edi + 0x218u), 0));
    /* 18DC9A: mov edx, 0x64b098 */
    edx = 0x64B098u;
    /* 18DC9F: call 0x10e920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0010E920)(eax, edx);
    /* 18DCA4: jmp 0x18dccd */
    goto L_18DCCD;
L_18DCA6: ;
    /* 18DCA6: mov al, byte ptr [ebx + 0x19bd] */
    SET_LO8(eax, U8((ebx + 0x19BDu), 0));
    /* 18DCAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DCAE: mov byte ptr [esp + 0x1c], 1 */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(0x1u);
    /* 18DCB3: jne 0x18dcba */
    if (CC_NE(fl)) goto L_18DCBA;
    /* 18DCB5: mov byte ptr [esp + 0x1c], 0 */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(0x0u);
L_18DCBA: ;
    /* 18DCBA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 18DCBC: mov ecx, ebx */
    ecx = ebx;
    /* 18DCBE: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x10u), 0))(ecx);
    /* 18DCC1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 18DCC5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18DCC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DCC8: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011FC90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_18DCCD: ;
    /* 18DCCD: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 18DCD1: movaps xmmword ptr [ebx + 0x18e0], xmm0 */
    lf_store_ps((ebx + 0x18E0u), &xm0);
    /* 18DCD8: mov byte ptr [ebx + 0x18fb], 1 */
    U8((ebx + 0x18FBu), 0) = (uint8_t)(0x1u);
L_18DCDF: ;
    /* 18DCDF: mov eax, dword ptr [ebx + 0x10d8] */
    eax = U32((ebx + 0x10D8u), 0);
    /* 18DCE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DCE7: je 0x18dd1f */
    if (CC_E(fl)) goto L_18DD1F;
    /* 18DCE9: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 18DCEE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DCF0: je 0x18dd1f */
    if (CC_E(fl)) goto L_18DD1F;
    /* 18DCF2: mov edx, dword ptr [0x73a538] */
    edx = U32(0x0073A538u, 0);
    /* 18DCF8: mov eax, dword ptr [ebx + 0x18d0] */
    eax = U32((ebx + 0x18D0u), 0);
    /* 18DCFE: add edx, -0x10 */
    edx = lf_add(&fl, edx, 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18DD01: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18DD03: jl 0x18dd1f */
    if (CC_L(fl)) goto L_18DD1F;
    /* 18DD05: mov al, byte ptr [ebx + 0x19a8] */
    SET_LO8(eax, U8((ebx + 0x19A8u), 0));
    /* 18DD0B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DD0D: je 0x18dd1f */
    if (CC_E(fl)) goto L_18DD1F;
    /* 18DD0F: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 18DD11: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18DD13: mov ecx, ebx */
    ecx = ebx;
    /* 18DD15: mov byte ptr [ebx + 0x19a8], 0 */
    U8((ebx + 0x19A8u), 0) = (uint8_t)(0x0u);
    /* 18DD1C: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_18DD1F: ;
    /* 18DD1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18DD20: call 0x18e480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018E480)(P_U32(esp, 0));
    esp += 4;
    /* 18DD25: mov al, byte ptr [ebx + 0x18fa] */
    SET_LO8(eax, U8((ebx + 0x18FAu), 0));
    /* 18DD2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DD2D: mov byte ptr [ebx + 0x18ff], 0 */
    U8((ebx + 0x18FFu), 0) = (uint8_t)(0x0u);
    /* 18DD34: je 0x18dd58 */
    if (CC_E(fl)) goto L_18DD58;
    /* 18DD36: mov eax, dword ptr [ebx + 0x1920] */
    eax = U32((ebx + 0x1920u), 0);
    /* 18DD3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18DD3E: jne 0x18dd58 */
    if (CC_NE(fl)) goto L_18DD58;
    /* 18DD40: mov dl, byte ptr [ebx + 0x27d0] */
    SET_LO8(edx, U8((ebx + 0x27D0u), 0));
    /* 18DD46: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18DD49: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 18DD4E: mov ecx, 0x4ae5cc */
    ecx = 0x4AE5CCu;
    /* 18DD53: call 0x18100 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00018100)(ecx, edx, xm0.f[0], P_U32(esp, 0));
    esp += 4;
L_18DD58: ;
    /* 18DD58: mov al, byte ptr [ebx + 0x19a8] */
    SET_LO8(eax, U8((ebx + 0x19A8u), 0));
    /* 18DD5E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18DD60: jne 0x18dd69 */
    if (CC_NE(fl)) goto L_18DD69;
    /* 18DD62: mov byte ptr [ebx + 0x18f8], 0 */
    U8((ebx + 0x18F8u), 0) = (uint8_t)(0x0u);
L_18DD69: ;
    /* 18DD69: mov eax, ebx */
    eax = ebx;
    /* 18DD6B: call 0x18eab0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0018EAB0)(eax);      /* EAXT: fn_0018EAB0 no escribe EAX en x86 (17-nov) */
    /* 18DD70: mov byte ptr [ebx + 0x18fb], 0 */
    U8((ebx + 0x18FBu), 0) = (uint8_t)(0x0u);
    /* 18DD77: mov byte ptr [ebx + 0x19ab], 0 */
    U8((ebx + 0x19ABu), 0) = (uint8_t)(0x0u);
    /* 18DD7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18DD7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18DD80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18DD81: mov esp, ebp */
    esp = ebp;
    /* 18DD83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18DD84: ret  */
    goto Lret;
L_18DD85: ;
    /* 18DD85: mov byte ptr [ebx + 0x18fc], 0 */
    U8((ebx + 0x18FCu), 0) = (uint8_t)(0x0u);
    /* 18DD8C: mov dword ptr [ebx + 0x18d0], 0xffffffff */
    U32((ebx + 0x18D0u), 0) = (uint32_t)(0xFFFFFFFFu);
L_18DD96: ;
    /* 18DD96: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18DD97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18DD98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18DD99: mov esp, ebp */
    esp = ebp;
    /* 18DD9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18DD9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

// @difftest args=eax:ptr ret=u8 calls=fn_00018CC0:ecx,edx|fn_001C99C0:esi:u8|fn_001E11C0::u8 campos=D_00739B64+0x48:ptr globales=D_00739B64:ptr zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001C99C0.0:0
/* 0x0018CF60 — elevado automáticamente de 1103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — which is walked with `ADD EDX,0x70` @0x0019B6EC), the arena copy `FUN_0018CBC0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint8_t fn_0018CF60(uint32_t eax)
{
    XB_COV(818);
    XB_SIN_ENT("fn_0018CF60"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
    /* 18CF60: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 18CF61: mov ebp, esp */
    ebp = esp;
    /* 18CF63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF66: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF69: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 18CF6A: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 18CF6B: mov esi, eax */
    esi = eax;
    /* 18CF6D: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF70: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 18CF71: mov dword ptr [esp + 0x28], 0 */
    U32((esp + 0x28u), 0) = (uint32_t)(0x0u);
    /* 18CF79: mov byte ptr [esp + 0x24], 0 */
    U8((esp + 0x24u), 0) = (uint8_t)(0x0u);
    /* 18CF7E: mov dword ptr [esp + 0x38], 4 */
    U32((esp + 0x38u), 0) = (uint32_t)(0x4u);
    /* 18CF86: jne 0x18cfbc */
    if (CC_NE(fl)) goto L_18CFBC;
    /* 18CF88: mov edx, dword ptr [0x3faa14] */
    edx = U32(0x003FAA14u, 0);
    /* 18CF8E: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CF91: jne 0x18cf9a */
    if (CC_NE(fl)) goto L_18CF9A;
    /* 18CF93: mov ecx, 0x3fa8a4 */
    ecx = 0x3FA8A4u;
    /* 18CF98: jmp 0x18cf9f */
    goto L_18CF9F;
L_18CF9A:
    /* 18CF9A: mov ecx, 0x3fa3e4 */
    ecx = 0x3FA3E4u;
L_18CF9F:
    /* 18CF9F: call 0x18cc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018CC0)(ecx, edx);
    /* 18CFA4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18CFA6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 18CFA8: jne 0x18cfbc */
    if (CC_NE(fl)) goto L_18CFBC;
    /* 18CFAA: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 18CFAE: call 0x1c99c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C99C0)(esi);
    /* 18CFB3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 18CFB5: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CFB6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CFB7: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18CFB8: mov esp, ebp */
    esp = ebp;
    /* 18CFBA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18CFBB: ret  */
    goto Lret;
L_18CFBC:
    /* 18CFBC: mov eax, dword ptr [0x3faa14] */
    eax = U32(0x003FAA14u, 0);
    /* 18CFC1: mov ecx, dword ptr [0x3fa8ac] */
    ecx = U32(0x003FA8ACu, 0);
    /* 18CFC7: mov edi, dword ptr [0x739b64] */
    edi = U32(0x00739B64u, 0);
    /* 18CFCD: mov dl, byte ptr [edi + 0x36] */
    SET_LO8(edx, U8((edi + 0x36u), 0));
    /* 18CFD0: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CFD3: cmovne ecx, dword ptr [0x3fa3ec] */
    if (CC_NE(fl)) { ecx = U32(0x003FA3ECu, 0); }
    /* 18CFDA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 18CFDC: lea ebx, [eax + ecx] */
    ebx = (eax + ecx);
    /* 18CFDF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CFE1: mov cx, word ptr [edi + 0x40] */
    SET_LO16(ecx, U16((edi + 0x40u), 0));
    /* 18CFE5: mov byte ptr [esp + 0x13], dl */
    U8((esp + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 18CFE9: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 18CFED: add eax, 0xf */
    eax = lf_add(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18CFF0: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CFF3: mov dword ptr [esp + 0x30], ebx */
    U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 18CFF7: mov byte ptr [esp + 0x24], 1 */
    U8((esp + 0x24u), 0) = (uint8_t)(0x1u);
    /* 18CFFC: mov dword ptr [esp + 0x20], ecx */
    U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 18D000: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 18D003: mov edx, ecx */
    edx = ecx;
    /* 18D005: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D008: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D00A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D00C: mov dword ptr [esp + 0x18], edi */
    U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 18D010: mov dword ptr [esp + 0x38], 0x10 */
    U32((esp + 0x38u), 0) = (uint32_t)(0x10u);
    /* 18D018: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 18D01C: jbe 0x18d020 */
    if (CC_BE(fl)) goto L_18D020;
    /* 18D01E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_18D020:
    /* 18D020: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D022: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 18D026: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 18D029: je 0x18d0f3 */
    if (CC_E(fl)) goto L_18D0F3;
    /* 18D02F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D031: jle 0x18d077 */
    if (CC_LE(fl)) goto L_18D077;
    /* 18D033: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D035: mov dword ptr [esp + 0x14], ecx */
    U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 18D039: lea esp, [esp] */
    esp = (esp);
L_18D040:
    /* 18D040: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 18D043: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 18D046: movaps xmm0, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm0, (eax + ebx));
    /* 18D04A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D04C: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D04E: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
    /* 18D051: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 18D055: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* 18D059: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 18D05D: movaps xmmword ptr [ecx + 0x20], xmm0 */
    lf_store_ps((ecx + 0x20u), &xm0);
    /* 18D061: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 18D065: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 18D069: add ebx, 0x40 */
    ebx = lf_add(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D06C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D06D: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 18D071: mov dword ptr [esp + 0x14], eax */
    U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18D075: jne 0x18d040 */
    if (CC_NE(fl)) goto L_18D040;
L_18D077:
    /* 18D077: movzx ebx, byte ptr [esp + 0x13] */
    ebx = U8((esp + 0x13u), 0);
    /* 18D07C: mov eax, dword ptr [esp + 0x30] */
    eax = U32((esp + 0x30u), 0);
    /* 18D080: lea ecx, [edx + ebx] */
    ecx = (edx + ebx);
    /* 18D083: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D085: mov dword ptr [esp + 0x38], 1 */
    U32((esp + 0x38u), 0) = (uint32_t)(0x1u);
    /* 18D08D: mov dword ptr [esp + 0x14], ebx */
    U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 18D091: mov dword ptr [esp + 0x34], ecx */
    U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 18D095: jbe 0x18d099 */
    if (CC_BE(fl)) goto L_18D099;
    /* 18D097: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_18D099:
    /* 18D099: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D09B: mov dword ptr [esp + 0x3c], edx */
    U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 18D09F: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 18D0A2: je 0x18d0f3 */
    if (CC_E(fl)) goto L_18D0F3;
    /* 18D0A4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0A6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0A8: jle 0x18d0c5 */
    if (CC_LE(fl)) goto L_18D0C5;
    /* 18D0AA: lea ebx, [ebx] */
    ebx = (ebx);
L_18D0B0:
    /* 18D0B0: mov ecx, dword ptr [edi + 0x44] */
    ecx = U32((edi + 0x44u), 0);
    /* 18D0B3: mov cl, byte ptr [eax + ecx] */
    SET_LO8(ecx, U8((eax + ecx), 0));
    /* 18D0B6: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 18D0B9: mov byte ptr [eax + edx], cl */
    U8((eax + edx), 0) = (uint8_t)(LO8(ecx));
    /* 18D0BC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D0BD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0BF: jl 0x18d0b0 */
    if (CC_L(fl)) goto L_18D0B0;
    /* 18D0C1: mov ecx, dword ptr [esp + 0x34] */
    ecx = U32((esp + 0x34u), 0);
L_18D0C5:
    /* 18D0C5: movsx edx, word ptr [edi + 0x54] */
    edx = SX16(U16((edi + 0x54u), 0));
    /* 18D0C9: lea eax, [ecx + 3] */
    eax = (ecx + 0x3u);
    /* 18D0CC: mov ecx, dword ptr [esp + 0x30] */
    ecx = U32((esp + 0x30u), 0);
    /* 18D0D0: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0D3: lea edx, [eax + edx*4] */
    edx = (eax + edx * 4);
    /* 18D0D6: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0D8: mov dword ptr [esp + 0x38], 4 */
    U32((esp + 0x38u), 0) = (uint32_t)(0x4u);
    /* 18D0E0: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 18D0E4: jbe 0x18d0e8 */
    if (CC_BE(fl)) goto L_18D0E8;
    /* 18D0E6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_18D0E8:
    /* 18D0E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D0EA: mov dword ptr [esp + 0x3c], eax */
    U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 18D0EE: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 18D0F1: jne 0x18d10a */
    if (CC_NE(fl)) goto L_18D10A;
L_18D0F3:
    /* 18D0F3: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 18D0F7: call 0x1c99c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C99C0)(esi);
    /* 18D0FC: call 0x1c99c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001C99C0)(esi));
    /* 18D101: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18D103: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18D104: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18D105: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18D106: mov esp, ebp */
    esp = ebp;
    /* 18D108: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18D109: ret  */
    goto Lret;
L_18D10A:
    /* 18D10A: cmp word ptr [edi + 0x54], 0 */
    (void)lf_sub(&fl, U16((edi + 0x54u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 18D10F: mov dword ptr [esp + 0x1c], 0 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 18D117: jle 0x18d15c */
    if (CC_LE(fl)) goto L_18D15C;
    /* 18D119: mov ecx, eax */
    ecx = eax;
    /* 18D11B: jmp 0x18d120 */
    goto L_18D120;
L_18D120:
    /* 18D120: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 18D124: mov ebx, edx */
    ebx = edx;
    /* 18D126: lea edx, [ebx + eax] */
    edx = (ebx + eax);
    /* 18D129: cmp dword ptr [esp + 0x30], edx */
    (void)lf_sub(&fl, U32((esp + 0x30u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D12D: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D12F: not eax */
    eax = ~eax;
    /* 18D131: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D133: mov ebx, dword ptr [esp + 0x1c] */
    ebx = U32((esp + 0x1Cu), 0);
    /* 18D137: mov dword ptr [ecx + ebx*4], eax */
    U32((ecx + ebx * 4), 0) = (uint32_t)(eax);
    /* 18D13A: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 18D13D: cmp dword ptr [ecx + ebx*4], 0 */
    (void)lf_sub(&fl, U32((ecx + ebx * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D141: je 0x18d356 */
    if (CC_E(fl)) goto L_18D356;
    /* 18D147: movsx eax, word ptr [edi + 0x54] */
    eax = SX16(U16((edi + 0x54u), 0));
    /* 18D14B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D14C: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D14E: mov dword ptr [esp + 0x1c], ebx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 18D152: jl 0x18d120 */
    if (CC_L(fl)) goto L_18D120;
    /* 18D154: mov ebx, dword ptr [esp + 0x14] */
    ebx = U32((esp + 0x14u), 0);
    /* 18D158: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
L_18D15C:
    /* 18D15C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D15E: cmp word ptr [edi + 0x54], cx */
    (void)lf_sub(&fl, U16((edi + 0x54u), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 18D162: jle 0x18d19c */
    if (CC_LE(fl)) goto L_18D19C;
L_18D164:
    /* 18D164: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D166: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D168: jle 0x18d193 */
    if (CC_LE(fl)) goto L_18D193;
    /* 18D16A: lea ebx, [ebx] */
    ebx = (ebx);
L_18D170:
    /* 18D170: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 18D173: mov edx, dword ptr [edx + ecx*4] */
    edx = U32((edx + ecx * 4), 0);
    /* 18D176: mov ebx, dword ptr [esi + 0x14] */
    ebx = U32((esi + 0x14u), 0);
    /* 18D179: mov dl, byte ptr [eax + edx] */
    SET_LO8(edx, U8((eax + edx), 0));
    /* 18D17C: mov ebx, dword ptr [ebx + ecx*4] */
    ebx = U32((ebx + ecx * 4), 0);
    /* 18D17F: mov byte ptr [eax + ebx], dl */
    U8((eax + ebx), 0) = (uint8_t)(LO8(edx));
    /* 18D182: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 18D186: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D187: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D189: jl 0x18d170 */
    if (CC_L(fl)) goto L_18D170;
    /* 18D18B: mov edx, dword ptr [esp + 0x34] */
    edx = U32((esp + 0x34u), 0);
    /* 18D18F: mov ebx, dword ptr [esp + 0x14] */
    ebx = U32((esp + 0x14u), 0);
L_18D193:
    /* 18D193: movsx eax, word ptr [edi + 0x54] */
    eax = SX16(U16((edi + 0x54u), 0));
    /* 18D197: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D198: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D19A: jl 0x18d164 */
    if (CC_L(fl)) goto L_18D164;
L_18D19C:
    /* 18D19C: mov eax, dword ptr [esp + 0x30] */
    eax = U32((esp + 0x30u), 0);
    /* 18D1A0: lea ecx, [edx + 3] */
    ecx = (edx + 0x3u);
    /* 18D1A3: movsx edx, word ptr [edi + 0x54] */
    edx = SX16(U16((edi + 0x54u), 0));
    /* 18D1A7: and ecx, 0xfffffffc */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1AA: lea edx, [ecx + edx*4] */
    edx = (ecx + edx * 4);
    /* 18D1AD: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1AF: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1B1: not eax */
    eax = ~eax;
    /* 18D1B3: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1B5: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 18D1B8: je 0x18d30d */
    if (CC_E(fl)) goto L_18D30D;
    /* 18D1BE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1C0: cmp word ptr [edi + 0x54], bx */
    (void)lf_sub(&fl, U16((edi + 0x54u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 18D1C4: jle 0x18d266 */
    if (CC_LE(fl)) goto L_18D266;
    /* 18D1CA: lea ebx, [ebx] */
    ebx = (ebx);
L_18D1D0:
    /* 18D1D0: mov edi, dword ptr [esp + 0x30] */
    edi = U32((esp + 0x30u), 0);
    /* 18D1D4: lea ecx, [edx + 0xf] */
    ecx = (edx + 0xFu);
    /* 18D1D7: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 18D1DB: and ecx, 0xfffffff0 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1DE: lea edx, [ecx + edx*4] */
    edx = (ecx + edx * 4);
    /* 18D1E1: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1E3: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1E5: not edi */
    edi = ~edi;
    /* 18D1E7: and edi, ecx */
    edi = lf_logic(&fl, edi & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1E9: mov dword ptr [eax + ebx*4], edi */
    U32((eax + ebx * 4), 0) = (uint32_t)(edi);
    /* 18D1EC: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 18D1EF: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 18D1F2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D1F4: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 18D1F8: je 0x18d3a2 */
    if (CC_E(fl)) goto L_18D3A2;
    /* 18D1FE: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 18D202: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18D204: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D206: jle 0x18d251 */
    if (CC_LE(fl)) goto L_18D251;
    /* 18D208: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 18D20C: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_18D210:
    /* 18D210: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 18D213: lea eax, [edx + 1] */
    eax = (edx + 0x1u);
    /* 18D216: mov edx, dword ptr [ecx + ebx*4] */
    edx = U32((ecx + ebx * 4), 0);
    /* 18D219: movzx ecx, byte ptr [edx + edi] */
    ecx = U8((edx + edi), 0);
    /* 18D21D: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 18D220: lea edx, [eax + ecx*4] */
    edx = (eax + ecx * 4);
    /* 18D223: cmp dword ptr [esp + 0x30], edx */
    (void)lf_sub(&fl, U32((esp + 0x30u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D227: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D229: not ecx */
    ecx = ~ecx;
    /* 18D22B: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D22D: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 18D231: mov dword ptr [eax + edi*4], ecx */
    U32((eax + edi * 4), 0) = (uint32_t)(ecx);
    /* 18D234: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 18D237: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 18D23A: cmp dword ptr [ecx + edi*4], 0 */
    (void)lf_sub(&fl, U32((ecx + edi * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18D23E: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 18D242: je 0x18d30d */
    if (CC_E(fl)) goto L_18D30D;
    /* 18D248: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 18D24C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D24D: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D24F: jl 0x18d210 */
    if (CC_L(fl)) goto L_18D210;
L_18D251:
    /* 18D251: mov ecx, dword ptr [esp + 0x18] */
    ecx = U32((esp + 0x18u), 0);
    /* 18D255: movsx ecx, word ptr [ecx + 0x54] */
    ecx = SX16(U16((ecx + 0x54u), 0));
    /* 18D259: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D25A: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D25C: jl 0x18d1d0 */
    if (CC_L(fl)) goto L_18D1D0;
    /* 18D262: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
L_18D266:
    /* 18D266: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D268: cmp word ptr [edi + 0x54], dx */
    (void)lf_sub(&fl, U16((edi + 0x54u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 18D26C: jle 0x18d2ea */
    if (CC_LE(fl)) goto L_18D2EA;
    /* 18D26E: mov edi, edi */
    edi = edi;
L_18D270:
    /* 18D270: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 18D274: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D276: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D278: jle 0x18d2e1 */
    if (CC_LE(fl)) goto L_18D2E1;
    /* 18D27A: lea ebx, [ebx] */
    ebx = (ebx);
L_18D280:
    /* 18D280: mov ebx, dword ptr [esi + 0x14] */
    ebx = U32((esi + 0x14u), 0);
    /* 18D283: mov ebx, dword ptr [ebx + edx*4] */
    ebx = U32((ebx + edx * 4), 0);
    /* 18D286: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D288: cmp byte ptr [eax + ebx], cl */
    (void)lf_sub(&fl, U8((eax + ebx), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 18D28B: jbe 0x18d2d8 */
    if (CC_BE(fl)) goto L_18D2D8;
    /* 18D28D: lea ecx, [ecx] */
    ecx = (ecx);
L_18D290:
    /* 18D290: mov edi, dword ptr [edi + 0x50] */
    edi = U32((edi + 0x50u), 0);
    /* 18D293: mov edi, dword ptr [edi + edx*4] */
    edi = U32((edi + edx * 4), 0);
    /* 18D296: mov edi, dword ptr [edi + eax*4] */
    edi = U32((edi + eax * 4), 0);
    /* 18D299: mov di, word ptr [edi + ecx*4] */
    SET_LO16(edi, U16((edi + ecx * 4), 0));
    /* 18D29D: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 18D2A0: mov ebx, dword ptr [ebx + edx*4] */
    ebx = U32((ebx + edx * 4), 0);
    /* 18D2A3: mov ebx, dword ptr [ebx + eax*4] */
    ebx = U32((ebx + eax * 4), 0);
    /* 18D2A6: mov word ptr [ebx + ecx*4], di */
    U16((ebx + ecx * 4), 0) = (uint16_t)(LO16(edi));
    /* 18D2AA: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 18D2AD: mov edi, dword ptr [edi + edx*4] */
    edi = U32((edi + edx * 4), 0);
    /* 18D2B0: mov edi, dword ptr [edi + eax*4] */
    edi = U32((edi + eax * 4), 0);
    /* 18D2B3: mov byte ptr [edi + ecx*4 + 2], al */
    U8((edi + ecx * 4 + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 18D2B7: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 18D2BA: mov edi, dword ptr [edi + edx*4] */
    edi = U32((edi + edx * 4), 0);
    /* 18D2BD: mov edi, dword ptr [edi + eax*4] */
    edi = U32((edi + eax * 4), 0);
    /* 18D2C0: mov byte ptr [edi + ecx*4 + 3], 0 */
    U8((edi + ecx * 4 + 0x3u), 0) = (uint8_t)(0x0u);
    /* 18D2C5: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 18D2C8: mov edi, dword ptr [edi + edx*4] */
    edi = U32((edi + edx * 4), 0);
    /* 18D2CB: movzx edi, byte ptr [edi + eax] */
    edi = U8((edi + eax), 0);
    /* 18D2CF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D2D0: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18D2D2: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 18D2D6: jl 0x18d290 */
    if (CC_L(fl)) goto L_18D290;
L_18D2D8:
    /* 18D2D8: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 18D2DC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D2DD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18D2DF: jl 0x18d280 */
    if (CC_L(fl)) goto L_18D280;
L_18D2E1:
    /* 18D2E1: movsx eax, word ptr [edi + 0x54] */
    eax = SX16(U16((edi + 0x54u), 0));
    /* 18D2E5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18D2E6: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D2E8: jl 0x18d270 */
    if (CC_L(fl)) goto L_18D270;
L_18D2EA:
    /* 18D2EA: mov cx, word ptr [esp + 0x20] */
    SET_LO16(ecx, U16((esp + 0x20u), 0));
    /* 18D2EF: mov dl, byte ptr [esp + 0x13] */
    SET_LO8(edx, U8((esp + 0x13u), 0));
    /* 18D2F3: mov word ptr [esi + 0x10], cx */
    U16((esi + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 18D2F7: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 18D2FC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D2FE: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 18D301: mov byte ptr [esi + 0x12], dl */
    U8((esi + 0x12u), 0) = (uint8_t)(LO8(edx));
    /* 18D304: mov dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x0u);
    /* 18D30B: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += 4; ecx--; }
L_18D30D:
    /* 18D30D: mov ecx, dword ptr [0x4a2298] */
    ecx = U32(0x004A2298u, 0);
    /* 18D313: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 18D317: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_18D319:
    /* 18D319: jne 0x18d34d */
    if (CC_NE(fl)) goto L_18D34D;
    /* 18D31B: call 0x1e11c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_v)fn_001E11C0)());
    /* 18D320: mov ecx, dword ptr [0x4a1f80] */
    ecx = U32(0x004A1F80u, 0);
    /* 18D326: mov edx, dword ptr [0x4a1f84] */
    edx = U32(0x004A1F84u, 0);
    /* 18D32C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 18D32E: mov ecx, dword ptr [0x4a1f88] */
    ecx = U32(0x004A1F88u, 0);
    /* 18D334: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 18D337: mov edx, dword ptr [0x4a1f8c] */
    edx = U32(0x004A1F8Cu, 0);
    /* 18D33D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 18D340: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 18D343: mov dword ptr [0x4a2298], 0 */
    U32(0x004A2298u, 0) = (uint32_t)(0x0u);
L_18D34D:
    /* 18D34D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18D34F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18D350: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18D351: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18D352: mov esp, ebp */
    esp = ebp;
    /* 18D354: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18D355: ret  */
    goto Lret;
L_18D356:
    /* 18D356: mov eax, dword ptr [0x4a2298] */
    eax = U32(0x004A2298u, 0);
    /* 18D35B: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 18D35F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D361: mov dword ptr [esp + 0x34], edx */
    U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 18D365: jne 0x18d34d */
    if (CC_NE(fl)) goto L_18D34D;
    /* 18D367: call 0x1e11c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_v)fn_001E11C0)());
    /* 18D36C: mov edx, dword ptr [0x4a1f80] */
    edx = U32(0x004A1F80u, 0);
    /* 18D372: mov ecx, dword ptr [0x4a1f84] */
    ecx = U32(0x004A1F84u, 0);
    /* 18D378: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 18D37A: mov edx, dword ptr [0x4a1f88] */
    edx = U32(0x004A1F88u, 0);
    /* 18D380: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 18D383: mov ecx, dword ptr [0x4a1f8c] */
    ecx = U32(0x004A1F8Cu, 0);
    /* 18D389: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18D38A: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 18D38D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18D38E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 18D391: mov dword ptr [0x4a2298], 0 */
    U32(0x004A2298u, 0) = (uint32_t)(0x0u);
    /* 18D39B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18D39D: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18D39E: mov esp, ebp */
    esp = ebp;
    /* 18D3A0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18D3A1: ret  */
    goto Lret;
L_18D3A2:
    /* 18D3A2: mov eax, dword ptr [0x4a2298] */
    eax = U32(0x004A2298u, 0);
    /* 18D3A7: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 18D3AB: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18D3AD: jmp 0x18d319 */
    goto L_18D319;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

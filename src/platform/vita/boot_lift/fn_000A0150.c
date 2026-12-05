/* 0x000A0150 — elevado automáticamente de 952 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000CE1C0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_000FB130(void);
extern void fn_001BCAD0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A0150(uint32_t eax)
{
    XB_COV(2290);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_A0150: ;
    /* A0150: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A0153: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0154: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0155: mov esi, eax */
    esi = eax;
    /* A0157: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0159: mov byte ptr [esi + 0x13ac], bl */
    U8((esi + 0x13ACu), 0) = (uint8_t)(LO8(ebx));
    /* A015F: cmp byte ptr [0x550dbe], bl */
    (void)lf_sub(&fl, U8(0x00550DBEu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A0165: je 0xa0171 */
    if (CC_E(fl)) goto L_A0171;
    /* A0167: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A016C: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A0171: ;
    /* A0171: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A0177: je 0xa0183 */
    if (CC_E(fl)) goto L_A0183;
    /* A0179: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* A017E: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_A0183: ;
    /* A0183: cmp byte ptr [0x556372], bl */
    (void)lf_sub(&fl, U8(0x00556372u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A0189: je 0xa0195 */
    if (CC_E(fl)) goto L_A0195;
    /* A018B: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* A0190: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_A0195: ;
    /* A0195: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A019B: je 0xa01c3 */
    if (CC_E(fl)) goto L_A01C3;
    /* A019D: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* A01A2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A01A4: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* A01AA: je 0xa01c3 */
    if (CC_E(fl)) goto L_A01C3;
    /* A01AC: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* A01B3: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A01B8: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A01BD: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_A01C3: ;
    /* A01C3: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A01C9: je 0xa01d5 */
    if (CC_E(fl)) goto L_A01D5;
    /* A01CB: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A01D0: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A01D5: ;
    /* A01D5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A01D7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A01D9: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A01DE: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A01E3: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* A01E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A01E8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A01ED: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A01F2: mov byte ptr [esi + 0x12dc], bl */
    U8((esi + 0x12DCu), 0) = (uint8_t)(LO8(ebx));
    /* A01F8: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A01FE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A0203: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* A0209: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A020B: jne 0xa0215 */
    if (CC_NE(fl)) goto L_A0215;
    /* A020D: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A0213: je 0xa026e */
    if (CC_E(fl)) goto L_A026E;
L_A0215: ;
    /* A0215: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A021B: je 0xa0482 */
    if (CC_E(fl)) goto L_A0482;
    /* A0221: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A0226: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A022B: call dword ptr [eax + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA4u), 0))(ecx);
    /* A0231: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A0233: je 0xa026e */
    if (CC_E(fl)) goto L_A026E;
L_A0235: ;
    /* A0235: movzx edx, byte ptr [esi + 0x12dc] */
    edx = U8((esi + 0x12DCu), 0);
    /* A023C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A0242: lea eax, [esi + edx*8 + 0x1288] */
    eax = (esi + edx * 8 + 0x1288u);
    /* A0249: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A024C: mov ecx, dword ptr [edx + 0xe94] */
    ecx = U32((edx + 0xE94u), 0);
    /* A0252: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A0254: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A0257: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A025A: movzx edx, byte ptr [esi + 0x12dc] */
    edx = U8((esi + 0x12DCu), 0);
    /* A0261: mov dword ptr [esi + edx*4 + 0x12c0], ebx */
    U32((esi + edx * 4 + 0x12C0u), 0) = (uint32_t)(ebx);
    /* A0268: inc byte ptr [esi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A026E: ;
    /* A026E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A0274: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A027B: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A027E: mov ecx, dword ptr [edx + 0xe70] */
    ecx = U32((edx + 0xE70u), 0);
    /* A0284: lea eax, [esi + eax*8 + 0x1288] */
    eax = (esi + eax * 8 + 0x1288u);
    /* A028B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A028D: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A0290: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A0293: movzx edx, byte ptr [esi + 0x12dc] */
    edx = U8((esi + 0x12DCu), 0);
    /* A029A: mov dword ptr [esi + edx*4 + 0x12c0], 1 */
    U32((esi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0x1u);
    /* A02A5: inc byte ptr [esi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A02AB: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A02B0: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A02B5: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* A02BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A02BD: jne 0xa02c7 */
    if (CC_NE(fl)) goto L_A02C7;
    /* A02BF: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A02C5: je 0xa0325 */
    if (CC_E(fl)) goto L_A0325;
L_A02C7: ;
    /* A02C7: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A02CD: je 0xa0499 */
    if (CC_E(fl)) goto L_A0499;
    /* A02D3: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A02D9: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A02DE: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A02E4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A02E6: je 0xa0325 */
    if (CC_E(fl)) goto L_A0325;
L_A02E8: ;
    /* A02E8: movzx ecx, byte ptr [esi + 0x12dc] */
    ecx = U8((esi + 0x12DCu), 0);
    /* A02EF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A02F5: lea eax, [esi + ecx*8 + 0x1288] */
    eax = (esi + ecx * 8 + 0x1288u);
    /* A02FC: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A02FF: mov edx, dword ptr [ecx + 0xe6c] */
    edx = U32((ecx + 0xE6Cu), 0);
    /* A0305: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A0307: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A030A: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A030D: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A0314: mov dword ptr [esi + eax*4 + 0x12c0], 2 */
    U32((esi + eax * 4 + 0x12C0u), 0) = (uint32_t)(0x2u);
    /* A031F: inc byte ptr [esi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A0325: ;
    /* A0325: cmp dword ptr [esp + 0x1c], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A032A: jne 0xa0369 */
    if (CC_NE(fl)) goto L_A0369;
    /* A032C: movzx ecx, byte ptr [esi + 0x12dc] */
    ecx = U8((esi + 0x12DCu), 0);
    /* A0333: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A0339: lea eax, [esi + ecx*8 + 0x1288] */
    eax = (esi + ecx * 8 + 0x1288u);
    /* A0340: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A0343: mov edx, dword ptr [ecx + 0x51c] */
    edx = U32((ecx + 0x51Cu), 0);
    /* A0349: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A034B: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A034E: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A0351: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A0358: mov dword ptr [esi + eax*4 + 0x12c0], 3 */
    U32((esi + eax * 4 + 0x12C0u), 0) = (uint32_t)(0x3u);
    /* A0363: inc byte ptr [esi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A0369: ;
    /* A0369: movzx ecx, byte ptr [esi + 0x12dc] */
    ecx = U8((esi + 0x12DCu), 0);
    /* A0370: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A0376: lea eax, [esi + ecx*8 + 0x1288] */
    eax = (esi + ecx * 8 + 0x1288u);
    /* A037D: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A0380: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* A0383: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A0385: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A0388: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A038B: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A0392: mov dword ptr [esi + eax*4 + 0x12c0], 4 */
    U32((esi + eax * 4 + 0x12C0u), 0) = (uint32_t)(0x4u);
    /* A039D: mov dl, byte ptr [esi + 0x12dc] */
    SET_LO8(edx, U8((esi + 0x12DCu), 0));
    /* A03A3: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A03A5: mov byte ptr [esi + 0x12dc], dl */
    U8((esi + 0x12DCu), 0) = (uint8_t)(LO8(edx));
    /* A03AB: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A03B1: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* A03B3: je 0xa03f6 */
    if (CC_E(fl)) goto L_A03F6;
    /* A03B5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A03BB: movzx ecx, al */
    ecx = LO8(eax);
    /* A03BE: lea eax, [esi + ecx*8 + 0x1288] */
    eax = (esi + ecx * 8 + 0x1288u);
    /* A03C5: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A03C8: mov edx, dword ptr [ecx + 0x264] */
    edx = U32((ecx + 0x264u), 0);
    /* A03CE: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A03D0: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A03D3: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A03D6: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A03DD: mov dword ptr [esi + eax*4 + 0x12c0], 5 */
    U32((esi + eax * 4 + 0x12C0u), 0) = (uint32_t)(0x5u);
    /* A03E8: mov al, byte ptr [esi + 0x12dc] */
    SET_LO8(eax, U8((esi + 0x12DCu), 0));
    /* A03EE: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A03F0: mov byte ptr [esi + 0x12dc], al */
    U8((esi + 0x12DCu), 0) = (uint8_t)(LO8(eax));
L_A03F6: ;
    /* A03F6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A03FC: movzx ecx, al */
    ecx = LO8(eax);
    /* A03FF: lea eax, [esi + ecx*8 + 0x1288] */
    eax = (esi + ecx * 8 + 0x1288u);
    /* A0406: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A0409: mov edx, dword ptr [ecx + 0xe98] */
    edx = U32((ecx + 0xE98u), 0);
    /* A040F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A0411: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A0414: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A0417: movzx eax, byte ptr [esi + 0x12dc] */
    eax = U8((esi + 0x12DCu), 0);
    /* A041E: mov dword ptr [esi + eax*4 + 0x12c0], 6 */
    U32((esi + eax * 4 + 0x12C0u), 0) = (uint32_t)(0x6u);
    /* A0429: mov dl, byte ptr [esi + 0x12dc] */
    SET_LO8(edx, U8((esi + 0x12DCu), 0));
    /* A042F: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A0431: mov byte ptr [esi + 0x12dc], dl */
    U8((esi + 0x12DCu), 0) = (uint8_t)(LO8(edx));
    /* A0437: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* A0439: mov edx, dword ptr [0x56ef10] */
    edx = U32(0x0056EF10u, 0);
    /* A043F: lea eax, [esi + 0x1284] */
    eax = (esi + 0x1284u);
    /* A0445: movzx cx, cl */
    SET_LO16(ecx, LO8(ecx));
    /* A0449: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* A044D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A044E: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* A0451: mov cl, byte ptr [esi + 0x12dc] */
    SET_LO8(ecx, U8((esi + 0x12DCu), 0));
    /* A0457: add esi, 0x1288 */
    esi = lf_add(&fl, esi, 0x1288u, 0xFFFFFFFFu, 0x80000000u);
    /* A045D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A045F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0460: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0461: mov eax, dword ptr [0x56eed8] */
    eax = U32(0x0056EED8u, 0);
    /* A0466: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* A0469: mov ecx, dword ptr [0x56ef70] */
    ecx = U32(0x0056EF70u, 0);
    /* A046F: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A0474: jne 0xa04af */
    if (CC_NE(fl)) goto L_A04AF;
    /* A0476: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A047B: push 0x41b00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B00000u;
    /* A0480: jmp 0xa04b9 */
    goto L_A04B9;
L_A0482: ;
    /* A0482: mov ecx, dword ptr [0x572db0] */
    ecx = U32(0x00572DB0u, 0);
    /* A0488: cmp ecx, dword ptr [0x572da8] */
    (void)lf_sub(&fl, ecx, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A048E: je 0xa0235 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A0235; }
    /* A0494: jmp 0xa026e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A026E; }
L_A0499: ;
    /* A0499: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A049E: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A04A4: je 0xa02e8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A02E8; }
    /* A04AA: jmp 0xa0325 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A0325; }
L_A04AF: ;
    /* A04AF: push 0x42080000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42080000u;
    /* A04B4: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
L_A04B9: ;
    /* A04B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A04BA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A04BB: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A04BD: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* A04C2: mov eax, dword ptr [0x550e14] */
    eax = U32(0x00550E14u, 0);
    /* A04C7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A04C9: movsx ecx, word ptr [0x550dbc] */
    ecx = SX16(U16(0x00550DBCu, 0));
    /* A04D0: jne 0xa04ea */
    if (CC_NE(fl)) goto L_A04EA;
    /* A04D2: mov edx, dword ptr [0x550e5c] */
    edx = U32(0x00550E5Cu, 0);
    /* A04D8: mov eax, ecx */
    eax = ecx;
    /* A04DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A04DB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A04E0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A04E5: mov dword ptr [0x550e14], eax */
    U32(0x00550E14u, 0) = (uint32_t)(eax);
L_A04EA: ;
    /* A04EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A04EB: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* A04ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A04EE: mov ecx, 0x4058b8 */
    ecx = 0x4058B8u;
    /* A04F3: mov edx, 0x4a3398 */
    edx = 0x4A3398u;
    /* A04F8: mov esi, 0x4058b0 */
    esi = 0x4058B0u;
    /* A04FD: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A0502: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A0503: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0504: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A0507: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

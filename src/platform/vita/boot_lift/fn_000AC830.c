/* 0x000AC830 — elevado automáticamente de 701 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000D0510(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001BE9A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AC830(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2400);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_AC830: ;
    /* AC830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC831: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC832: mov esi, eax */
    esi = eax;
    /* AC834: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* AC83B: mov cl, byte ptr [esi + 4] */
    SET_LO8(ecx, U8((esi + 0x4u), 0));
    /* AC83E: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* AC844: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC845: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* AC848: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC84D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* AC84F: jne 0xac85b */
    if (CC_NE(fl)) goto L_AC85B;
    /* AC851: mov eax, esi */
    eax = esi;
    /* AC853: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC854: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC855: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC856: jmp 0xac160 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC160)(eax);
    esp -= 4;
    goto Lret;
L_AC85B: ;
    /* AC85B: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC860: je 0xac87c */
    if (CC_E(fl)) goto L_AC87C;
    /* AC862: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AC864: mov cx, word ptr [esi + 0xca0] */
    SET_LO16(ecx, U16((esi + 0xCA0u), 0));
    /* AC86B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* AC86E: je 0xac87c */
    if (CC_E(fl)) goto L_AC87C;
    /* AC870: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC871: mov word ptr [esi + 0xca0], cx */
    U16((esi + 0xCA0u), 0) = (uint16_t)(LO16(ecx));
    /* AC878: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC879: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC87A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC87B: ret  */
    goto Lret;
L_AC87C: ;
    /* AC87C: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC881: je 0xac8a7 */
    if (CC_E(fl)) goto L_AC8A7;
    /* AC883: movzx ebp, word ptr [esi + 0xca2] */
    ebp = U16((esi + 0xCA2u), 0);
    /* AC88A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AC88C: mov cx, word ptr [esi + 0xca0] */
    SET_LO16(ecx, U16((esi + 0xCA0u), 0));
    /* AC893: movzx edx, cx */
    edx = LO16(ecx);
    /* AC896: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC897: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* AC899: jge 0xac8a7 */
    if (CC_GE(fl)) goto L_AC8A7;
    /* AC89B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC89C: mov word ptr [esi + 0xca0], cx */
    U16((esi + 0xCA0u), 0) = (uint16_t)(LO16(ecx));
    /* AC8A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC8A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC8A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC8A6: ret  */
    goto Lret;
L_AC8A7: ;
    /* AC8A7: cmp word ptr [eax + 0x40], 0 */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* AC8AC: je 0xaca67 */
    if (CC_E(fl)) goto L_ACA67;
    /* AC8B2: movzx ecx, word ptr [esi + 0xca0] */
    ecx = U16((esi + 0xCA0u), 0);
    /* AC8B9: mov dl, byte ptr [esi + ecx*8 + 0xcac] */
    SET_LO8(edx, U8((esi + ecx * 8 + 0xCACu), 0));
    /* AC8C0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* AC8C2: jne 0xaca67 */
    if (CC_NE(fl)) goto L_ACA67;
    /* AC8C8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* AC8CD: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* AC8D2: movzx edx, word ptr [esi + 0xca0] */
    edx = U16((esi + 0xCA0u), 0);
    /* AC8D9: mov eax, dword ptr [esi + edx*4 + 0xcd8] */
    eax = U32((esi + edx * 4 + 0xCD8u), 0);
    /* AC8E0: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* AC8E3: ja 0xacae9 */
    if (CC_A(fl)) goto L_ACAE9;
    /* AC8E9: jmp dword ptr [eax*4 + 0xacaf0] */
    switch (eax) {
    case 0: goto L_AC8F0;
    case 1: goto L_AC9B2;
    case 2: goto L_AC9CA;
    case 3: goto L_AC9F1;
    case 4: goto L_ACA00;
    case 5: goto L_ACA5B;
    default: goto Lret;
    }
L_AC8F0: ;
    /* AC8F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC8F1: mov edx, esi */
    edx = esi;
    /* AC8F3: mov ecx, 0xae280 */
    ecx = 0xAE280u;
    /* AC8F8: mov eax, 0x57c57c */
    eax = 0x57C57Cu;
    /* AC8FD: mov byte ptr [esi + 0xd4d], 2 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x2u);
    /* AC904: call 0x1be9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BE9A0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* AC909: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* AC90B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC90D: jne 0xac960 */
    if (CC_NE(fl)) goto L_AC960;
    /* AC90F: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* AC914: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* AC91A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* AC91D: mov edi, dword ptr [eax + 0x144] */
    edi = U32((eax + 0x144u), 0);
    /* AC923: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AC925: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AC928: jg 0xac934 */
    if (CC_G(fl)) goto L_AC934;
    /* AC92A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AC931: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AC934: ;
    /* AC934: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* AC93A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AC93D: jg 0xac949 */
    if (CC_G(fl)) goto L_AC949;
    /* AC93F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* AC946: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AC949: ;
    /* AC949: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* AC94B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC94C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC94D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC94E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AC950: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AC952: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AC957: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AC95C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC95D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC95E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC95F: ret  */
    goto Lret;
L_AC960: ;
    /* AC960: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AC966: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AC969: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* AC96F: mov edi, dword ptr [eax + 0x14c] */
    edi = U32((eax + 0x14Cu), 0);
    /* AC975: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* AC977: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AC97A: jg 0xac986 */
    if (CC_G(fl)) goto L_AC986;
    /* AC97C: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* AC983: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_AC986: ;
    /* AC986: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* AC98C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* AC98F: jg 0xac99b */
    if (CC_G(fl)) goto L_AC99B;
    /* AC991: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* AC998: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_AC99B: ;
    /* AC99B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* AC99D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC99E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC99F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC9A0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* AC9A2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AC9A4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AC9A9: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* AC9AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC9AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC9B0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC9B1: ret  */
    goto Lret;
L_AC9B2: ;
    /* AC9B2: mov byte ptr [esi + 0xd4d], 7 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x7u);
    /* AC9B9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AC9BF: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* AC9C2: mov edi, dword ptr [eax + 0x10c] */
    edi = U32((eax + 0x10Cu), 0);
    /* AC9C8: jmp 0xaca16 */
    goto L_ACA16;
L_AC9CA: ;
    /* AC9CA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC9CC: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* AC9CE: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* AC9D3: mov byte ptr [esi + 0xd4d], 3 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x3u);
    /* AC9DA: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AC9DF: mov eax, 0x27e */
    eax = 0x27Eu;
    /* AC9E4: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* AC9E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC9EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC9EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* AC9EC: jmp 0xd0510 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D0510)(eax, ecx);
    esp -= 4;
    goto Lret;
L_AC9F1: ;
    /* AC9F1: mov dword ptr [0x557e28], 0x2c */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Cu);
    /* AC9FB: jmp 0xaca8c */
    goto L_ACA8C;
L_ACA00: ;
    /* ACA00: mov byte ptr [esi + 0xd4d], 5 */
    U8((esi + 0xD4Du), 0) = (uint8_t)(0x5u);
    /* ACA07: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* ACA0D: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* ACA10: mov edi, dword ptr [eax + 0x11c] */
    edi = U32((eax + 0x11Cu), 0);
L_ACA16: ;
    /* ACA16: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* ACA1C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ACA1E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ACA20: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACA23: jg 0xaca2f */
    if (CC_G(fl)) goto L_ACA2F;
    /* ACA25: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACA2C: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_ACA2F: ;
    /* ACA2F: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* ACA35: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACA38: jg 0xaca44 */
    if (CC_G(fl)) goto L_ACA44;
    /* ACA3A: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACA41: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_ACA44: ;
    /* ACA44: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* ACA46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACA47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACA48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACA49: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* ACA4B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACA4D: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACA52: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* ACA57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACA58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACA59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACA5A: ret  */
    goto Lret;
L_ACA5B: ;
    /* ACA5B: mov dword ptr [0x557e28], 0x2a */
    U32(0x00557E28u, 0) = (uint32_t)(0x2Au);
    /* ACA65: jmp 0xaca8c */
    goto L_ACA8C;
L_ACA67: ;
    /* ACA67: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ACA6C: je 0xaca78 */
    if (CC_E(fl)) goto L_ACA78;
    /* ACA6E: mov eax, esi */
    eax = esi;
    /* ACA70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACA71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACA72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACA73: jmp 0xac160 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC160)(eax);
    esp -= 4;
    goto Lret;
L_ACA78: ;
    /* ACA78: cmp word ptr [eax + 0x88], 0 */
    (void)lf_sub(&fl, U16((eax + 0x88u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* ACA80: je 0xacae9 */
    if (CC_E(fl)) goto L_ACAE9;
    /* ACA82: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_ACA8C: ;
    /* ACA8C: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* ACA91: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACA93: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ACA9B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* ACAA2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* ACAAA: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* ACAB4: jne 0xacae9 */
    if (CC_NE(fl)) goto L_ACAE9;
    /* ACAB6: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* ACABB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACABD: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* ACAC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACAC6: je 0xacacc */
    if (CC_E(fl)) goto L_ACACC;
    /* ACAC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ACACA: jmp 0xacace */
    goto L_ACACE;
L_ACACC: ;
    /* ACACC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_ACACE: ;
    /* ACACE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ACAD3: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* ACAD8: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* ACADD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACADF: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* ACAE4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_ACAE9: ;
    /* ACAE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACAEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACAEB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACAEC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x000B10F0 — elevado automáticamente de 552 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B2140(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_001BD780(void);
extern void fn_0021B010(void);
extern void fn_0021B130(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B10F0(uint32_t eax)
{
    XB_COV(2435);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_B10F0: ;
    /* B10F0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B10F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B10F4: mov esi, eax */
    esi = eax;
    /* B10F6: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* B10FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B10FC: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B1101: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B1104: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B1105: je 0xb1294 */
    if (CC_E(fl)) goto L_B1294;
    /* B110B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B110C: jne 0xb1312 */
    if (CC_NE(fl)) goto L_B1312;
    /* B1112: mov edi, 0x57c0ac */
    edi = 0x57C0ACu;
    /* B1117: call 0x1bd780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BD780)(edi);
    /* B111C: cmp word ptr [esi + 0xf06], 0 */
    (void)lf_sub(&fl, U16((esi + 0xF06u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B1124: mov edi, eax */
    edi = eax;
    /* B1126: jne 0xb11c8 */
    if (CC_NE(fl)) goto L_B11C8;
    /* B112C: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B112F: je 0xb11c8 */
    if (CC_E(fl)) goto L_B11C8;
    /* B1135: mov ecx, dword ptr [0x57c54c] */
    ecx = U32(0x0057C54Cu, 0);
    /* B113B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B113C: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1141: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1144: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1147: jle 0xb11c8 */
    if (CC_LE(fl)) goto L_B11C8;
    /* B1149: lea edx, [edi - 2] */
    edx = (edi + 0xFFFFFFFEu);
    /* B114C: mov dword ptr [esi + 0xef0], edx */
    U32((esi + 0xEF0u), 0) = (uint32_t)(edx);
    /* B1152: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B1157: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1158: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B115D: mov ecx, dword ptr [esi + 0xef0] */
    ecx = U32((esi + 0xEF0u), 0);
    /* B1163: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1166: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1169: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B116B: jle 0xb1198 */
    if (CC_LE(fl)) goto L_B1198;
    /* B116D: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B1173: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1174: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1179: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B117C: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B117F: jle 0xb1198 */
    if (CC_LE(fl)) goto L_B1198;
    /* B1181: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B1186: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1187: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B118C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B118F: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B1192: mov dword ptr [esi + 0xef0], eax */
    U32((esi + 0xEF0u), 0) = (uint32_t)(eax);
L_B1198: ;
    /* B1198: mov eax, dword ptr [esi + 0xef0] */
    eax = U32((esi + 0xEF0u), 0);
    /* B119E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B11A0: jge 0xb11ac */
    if (CC_GE(fl)) goto L_B11AC;
    /* B11A2: mov dword ptr [esi + 0xef0], 0 */
    U32((esi + 0xEF0u), 0) = (uint32_t)(0x0u);
L_B11AC: ;
    /* B11AC: sub di, word ptr [esi + 0xef0] */
    SET_LO16(edi, lf_sub(&fl, LO16(edi), U16((esi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B11B3: mov word ptr [esi + 0xede], 5 */
    U16((esi + 0xEDEu), 0) = (uint16_t)(0x5u);
    /* B11BC: sub edi, 2 */
    edi = lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* B11BF: mov word ptr [esi + 0xedc], di */
    U16((esi + 0xEDCu), 0) = (uint16_t)(LO16(edi));
    /* B11C6: jmp 0xb11d2 */
    goto L_B11D2;
L_B11C8: ;
    /* B11C8: mov dword ptr [esi + 0xef0], 0 */
    U32((esi + 0xEF0u), 0) = (uint32_t)(0x0u);
L_B11D2: ;
    /* B11D2: mov ecx, dword ptr [esi + 0xef0] */
    ecx = U32((esi + 0xEF0u), 0);
    /* B11D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B11D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B11DA: call 0xb2140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B2140)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B11DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B11E1: je 0xb1312 */
    if (CC_E(fl)) goto L_B1312;
    /* B11E7: push -0x5b */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFA5u;
    /* B11E9: mov byte ptr [esi + 0xf05], 4 */
    U8((esi + 0xF05u), 0) = (uint8_t)(0x4u);
    /* B11F0: mov edx, dword ptr [0x57c54c] */
    edx = U32(0x0057C54Cu, 0);
    /* B11F6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B11F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B11F9: call 0x21b130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0021B130)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* B11FE: mov dword ptr [esi + 0xef8], eax */
    U32((esi + 0xEF8u), 0) = (uint32_t)(eax);
    /* B1204: mov dword ptr [esi + 0xefc], eax */
    U32((esi + 0xEFCu), 0) = (uint32_t)(eax);
    /* B120A: mov eax, dword ptr [0x57c54c] */
    eax = U32(0x0057C54Cu, 0);
    /* B120F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* B1212: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1213: call 0x21b010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B010)(P_U32(esp, 0));
    /* B1218: mov edx, dword ptr [esi + 0xef8] */
    edx = U32((esi + 0xEF8u), 0);
    /* B121E: mov ecx, dword ptr [esi + 0xf00] */
    ecx = U32((esi + 0xF00u), 0);
    /* B1224: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* B1226: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B1229: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* B122D: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* B1231: movd mm0, dword ptr [esp + 0xc] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* B1236: movd mm1, dword ptr [esp + 0xc] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* B123B: pcmpgtd mm0, qword ptr [esp + 0x14] */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], ((uint64_t)P_U32((esp + 0x14u), 0) | ((uint64_t)P_U32((esp + 0x14u), 4) << 32)));
    /* B1240: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* B1243: pandn mm0, qword ptr [esp + 0x14] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x14u), 0) | ((uint64_t)P_U32((esp + 0x14u), 4) << 32));
    /* B1248: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* B124B: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* B1250: emms  */
    /* B1252: mov dx, word ptr [esi + 0xef8] */
    SET_LO16(edx, U16((esi + 0xEF8u), 0));
    /* B1259: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* B125D: add dx, word ptr [esi + 0xef0] */
    SET_LO16(edx, lf_add(&fl, LO16(edx), U16((esi + 0xEF0u), 0), 0xFFFFu, 0x8000u));
    /* B1264: mov dword ptr [esi + 0xf00], eax */
    U32((esi + 0xF00u), 0) = (uint32_t)(eax);
    /* B126A: mov word ptr [esi + 0xee0], dx */
    U16((esi + 0xEE0u), 0) = (uint16_t)(LO16(edx));
    /* B1271: mov word ptr [esi + 0xee2], ax */
    U16((esi + 0xEE2u), 0) = (uint16_t)(LO16(eax));
    /* B1278: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B127D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B127F: je 0xb1312 */
    if (CC_E(fl)) goto L_B1312;
    /* B1285: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B128A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B128B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B128C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B128F: jmp 0xcd030 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    esp -= 4;
    goto Lret;
L_B1294: ;
    /* B1294: mov byte ptr [esi + 0xf05], 5 */
    U8((esi + 0xF05u), 0) = (uint8_t)(0x5u);
    /* B129B: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B12A0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B12A2: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* B12A9: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* B12B0: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* B12B7: je 0xb12c3 */
    if (CC_E(fl)) goto L_B12C3;
    /* B12B9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B12BE: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B12C3: ;
    /* B12C3: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B12C8: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* B12CE: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* B12D1: mov edi, dword ptr [eax + 0x1364] */
    edi = U32((eax + 0x1364u), 0);
    /* B12D7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B12D9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B12DB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B12DE: jg 0xb12ea */
    if (CC_G(fl)) goto L_B12EA;
    /* B12E0: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B12E7: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B12EA: ;
    /* B12EA: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* B12F0: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B12F3: jg 0xb12ff */
    if (CC_G(fl)) goto L_B12FF;
    /* B12F5: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B12FC: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B12FF: ;
    /* B12FF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B1301: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1302: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1303: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1304: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B1306: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B1308: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B130D: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_B1312: ;
    /* B1312: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B1313: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B1314: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B1317: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

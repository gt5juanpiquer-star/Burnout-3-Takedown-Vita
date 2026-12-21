/* 0x00078430 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000CC1E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00078430(uint32_t eax)
{
    XB_COV(1969);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_78430: ;
    { extern int mg_atras(uint32_t); if (mg_atras(eax)) { eax = 1; goto Lret; } }      /* (18-dic) atrás en la sublista de OPCIONES GRÁFICAS */
    /* 78430: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78431: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78432: mov edi, eax */
    edi = eax;
    /* 78434: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 78436: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7843B: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 78440: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78442: je 0x78553 */
    if (CC_E(fl)) goto L_78553;
    /* 78448: movzx eax, word ptr [edi + 0x14] */
    eax = U16((edi + 0x14u), 0);
    /* 7844C: mov dl, byte ptr [edi + eax*8 + 0x1c] */
    SET_LO8(edx, U8((edi + eax * 8 + 0x1Cu), 0));
    /* 78450: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 78452: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 78454: jne 0x7859f */
    if (CC_NE(fl)) goto L_7859F;
    /* 7845A: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);      /* PS Vita: sin Xbox Live; el elemento 3 ya no tiene el aviso especial de Live (cmp eax, 3) */
    /* 7845D: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 78460: jne 0x784df */
    if (CC_NE(fl)) goto L_784DF;
    /* 78462: cmp byte ptr [0x57c785], cl */
    (void)lf_sub(&fl, U8(0x0057C785u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 78468: jne 0x784df */
    if (CC_NE(fl)) goto L_784DF;
    /* 7846A: mov byte ptr [0x57c785], 1 */
    U8(0x0057C785u, 0) = (uint8_t)(0x1u);
    /* 78471: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 78474: cmp byte ptr [0x4d653e], cl */
    (void)lf_sub(&fl, U8(0x004D653Eu, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 7847A: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 78480: je 0x78492 */
    if (CC_E(fl)) goto L_78492;
    /* 78482: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 78487: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 7848A: mov edi, dword ptr [eax + 0x282c] */
    edi = U32((eax + 0x282Cu), 0);
    /* 78490: jmp 0x784a1 */
    goto L_784A1;
L_78492: ;
    /* 78492: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 78498: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7849B: mov edi, dword ptr [eax + 0x2828] */
    edi = U32((eax + 0x2828u), 0);
L_784A1: ;
    /* 784A1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 784A3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 784A6: jg 0x784b2 */
    if (CC_G(fl)) goto L_784B2;
    /* 784A8: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 784AF: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_784B2: ;
    /* 784B2: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 784B8: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 784BB: jg 0x784c7 */
    if (CC_G(fl)) goto L_784C7;
    /* 784BD: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 784C4: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_784C7: ;
    /* 784C7: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 784C9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 784CA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 784CB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 784CC: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 784D1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 784D3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 784D5: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 784DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 784DB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 784DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 784DE: ret  */
    goto Lret;
L_784DF: ;
    /* 784DF: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 784E6: cmp byte ptr [0x411941], cl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 784EC: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 784F4: mov dword ptr [0x557e28], ecx */
    U32(0x00557E28u, 0) = (uint32_t)(ecx);
    /* 784FA: mov byte ptr [0x55963f], cl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ecx));
    /* 78500: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 78508: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 78512: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 78518: jne 0x7859f */
    if (CC_NE(fl)) goto L_7859F;
    /* 7851E: cmp byte ptr [0x411930], cl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 78524: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 7852B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7852C: je 0x78532 */
    if (CC_E(fl)) goto L_78532;
    /* 7852E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 78530: jmp 0x78533 */
    goto L_78533;
L_78532: ;
    /* 78532: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_78533: ;
    /* 78533: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 78538: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 7853D: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 78542: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 78544: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 78549: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7854E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7854F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 78551: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78552: ret  */
    goto Lret;
L_78553: ;
    /* 78553: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 78555: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7855A: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7855F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78561: je 0x78578 */
    if (CC_E(fl)) goto L_78578;
    /* 78563: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 78565: mov ax, word ptr [edi + 0x14] */
    SET_LO16(eax, U16((edi + 0x14u), 0));
    /* 78569: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 7856C: je 0x78578 */
    if (CC_E(fl)) goto L_78578;
    /* 7856E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7856F: mov word ptr [edi + 0x14], ax */
    U16((edi + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 78573: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78574: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 78576: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78577: ret  */
    goto Lret;
L_78578: ;
    /* 78578: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7857A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7857F: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 78584: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78586: je 0x7859f */
    if (CC_E(fl)) goto L_7859F;
    /* 78588: movzx edx, word ptr [edi + 0x16] */
    edx = U16((edi + 0x16u), 0);
    /* 7858C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7858E: mov ax, word ptr [edi + 0x14] */
    SET_LO16(eax, U16((edi + 0x14u), 0));
    /* 78592: movzx ecx, ax */
    ecx = LO16(eax);
    /* 78595: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 78596: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 78598: jge 0x7859f */
    if (CC_GE(fl)) goto L_7859F;
    /* 7859A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7859B: mov word ptr [edi + 0x14], ax */
    U16((edi + 0x14u), 0) = (uint16_t)(LO16(eax));
L_7859F: ;
    /* 7859F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 785A0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 785A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 785A3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

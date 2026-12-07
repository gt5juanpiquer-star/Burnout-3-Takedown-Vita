/* 0x000A50A0 — elevado automáticamente de 1411 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A5640(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000FEBD0(void);
extern void fn_00141350(void);
extern void fn_001BC450(void);
extern void fn_001BC510(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A50A0(uint32_t ecx)
{
    XB_COV(2331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(6352), esp;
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
    /* (6-dic, issue #2) el elevador tomó «mov ebp, ecx» (ebp = objeto) por el marco de pila y le dio cientos de argumentos de pila
     * falsos: al copiarlos leía más allá del final de la pila del hilo y el juego caía (página EA Trax). En el x86 no recibe ninguno (ret). */
    esp = lf_base + 6352 - 6044;
    P_U32(esp, 0) = 0;
L_A50A0: ;
    /* A50A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A1: mov ebp, esp */
    ebp = esp;
    /* A50A3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A50A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50AA: mov ebp, ecx */
    ebp = ecx;
    /* A50AC: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A50B3: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A50B9: movsx eax, byte ptr [ebp + 0x178c] */
    eax = SX8(U8((ebp + 0x178Cu), 0));
    /* A50C0: mov edi, 3 */
    edi = 0x3u;
    /* A50C5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A50C7: ja 0xa561b */
    if (CC_A(fl)) goto L_A561B;
    /* A50CD: jmp dword ptr [eax*4 + 0xa5624] */
    switch (eax) {
    case 0: goto L_A50D4;
    case 1: goto L_A514C;
    case 2: goto L_A53FC;
    case 3: goto L_A5543;
    default: goto Lret;
    }
L_A50D4: ;
    /* A50D4: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A50D9: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A50DE: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A50E1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A50E3: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A50E5: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A50EB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A50EC: je 0xa5112 */
    if (CC_E(fl)) goto L_A5112;
    /* A50EE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A50EF: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A50F5: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* A50F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A50F9: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A50FE: mov byte ptr [ebp + 0x178c], 2 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x2u);
    /* A5105: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A510A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A510B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A510C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A510D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A510E: mov esp, ebp */
    esp = ebp;
    /* A5110: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5111: ret  */
    goto Lret;
L_A5112: ;
    /* A5112: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A5119: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A511F: je 0xa512b */
    if (CC_E(fl)) goto L_A512B;
    /* A5121: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5126: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A512B: ;
    /* A512B: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A5131: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A5137: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A513D: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5144: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A5147: jmp 0xa54e9 */
    goto L_A54E9;
L_A514C: ;
    /* A514C: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A5151: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5156: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A5159: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A515A: mov ebx, 0 */
    ebx = 0x0u;
    /* A515F: je 0xa51d0 */
    if (CC_E(fl)) goto L_A51D0;
    /* A5161: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5162: jne 0xa5257 */
    if (CC_NE(fl)) goto L_A5257;
    /* A5168: cmp dword ptr [ebp + 0x1780], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1780u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A516E: jne 0xa5257 */
    if (CC_NE(fl)) goto L_A5257;
    /* A5174: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A517B: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5181: je 0xa518d */
    if (CC_E(fl)) goto L_A518D;
    /* A5183: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5188: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A518D: ;
    /* A518D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A5193: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A5196: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* A519C: mov edi, dword ptr [eax + 0x1d0] */
    edi = U32((eax + 0x1D0u), 0);
    /* A51A2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A51A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A51A6: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A51A9: jg 0xa51b5 */
    if (CC_G(fl)) goto L_A51B5;
    /* A51AB: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A51B2: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A51B5: ;
    /* A51B5: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* A51BB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A51BE: jg 0xa51ca */
    if (CC_G(fl)) goto L_A51CA;
    /* A51C0: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A51C7: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A51CA: ;
    /* A51CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A51CE: jmp 0xa5249 */
    goto L_A5249;
L_A51D0: ;
    /* A51D0: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A51D7: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A51DD: je 0xa51e9 */
    if (CC_E(fl)) goto L_A51E9;
    /* A51DF: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A51E4: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A51E9: ;
    /* A51E9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A51EF: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* A51F4: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A51FA: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A5200: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5207: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A520A: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A520F: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A5214: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A521A: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A521D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A521F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A5221: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5224: jg 0xa5230 */
    if (CC_G(fl)) goto L_A5230;
    /* A5226: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A522D: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A5230: ;
    /* A5230: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A5236: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5239: jg 0xa5245 */
    if (CC_G(fl)) goto L_A5245;
    /* A523B: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5242: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A5245: ;
    /* A5245: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5246: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5247: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5248: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A5249: ;
    /* A5249: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A524E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5250: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A5252: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_A5257: ;
    /* A5257: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A525D: je 0xa5280 */
    if (CC_E(fl)) goto L_A5280;
    /* A525F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A5261: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5262: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A5267: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A526C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A526F: jne 0xa5280 */
    if (CC_NE(fl)) goto L_A5280;
    /* A5271: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A527B: jmp 0xa556d */
    goto L_A556D;
L_A5280: ;
    /* A5280: cmp dword ptr [ebp + 0x1780], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x1780u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5286: jle 0xa530d */
    if (CC_LE(fl)) goto L_A530D;
    /* A528C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A528E: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A5293: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A5298: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A529A: je 0xa530d */
    if (CC_E(fl)) goto L_A530D;
    /* A529C: movzx eax, word ptr [ebp + 0x177c] */
    eax = U16((ebp + 0x177Cu), 0);
    /* A52A3: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* A52A6: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A52A9: mov eax, dword ptr [eax + ebp + 8] */
    eax = U32((eax + ebp + 0x8u), 0);
    /* A52AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A52AE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A52B3: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* A52B6: call 0x1bc510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC510)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A52BB: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A52C0: mov byte ptr [ebp + 0x178c], 2 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x2u);
    /* A52C7: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_A52CC: ;
    /* A52CC: mov eax, dword ptr [ebp + 0x1788] */
    eax = U32((ebp + 0x1788u), 0);
    /* A52D2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A52D4: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A52DA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A52DB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A52DD: mov dword ptr [ebp + 0x1788], eax */
    U32((ebp + 0x1788u), 0) = (uint32_t)(eax);
    /* A52E3: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A52E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A52EA: push 0xa4fb0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA4FB0u;
    /* A52EF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A52F4: mov dword ptr [ebp + 0x1784], ebx */
    U32((ebp + 0x1784u), 0) = (uint32_t)(ebx);
    /* A52FA: mov dword ptr [ebp + 0x1788], ebx */
    U32((ebp + 0x1788u), 0) = (uint32_t)(ebx);
    /* A5300: call 0x1bc450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BC450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A5305: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5306: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5307: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5308: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5309: mov esp, ebp */
    esp = ebp;
    /* A530B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A530C: ret  */
    goto Lret;
L_A530D: ;
    /* A530D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A530F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5314: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A5319: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A531B: je 0xa532c */
    if (CC_E(fl)) goto L_A532C;
    /* A531D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* A5327: jmp 0xa556d */
    goto L_A556D;
L_A532C: ;
    /* A532C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A532E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5333: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A5338: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A533A: je 0xa534b */
    if (CC_E(fl)) goto L_A534B;
    /* A533C: lea ecx, [ebp + 0x177c] */
    ecx = (ebp + 0x177Cu);
    /* A5342: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* A5347: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5349: jne 0xa536a */
    if (CC_NE(fl)) goto L_A536A;
L_A534B: ;
    /* A534B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A534D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5352: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A5357: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5359: je 0xa5379 */
    if (CC_E(fl)) goto L_A5379;
    /* A535B: lea eax, [ebp + 0x177c] */
    eax = (ebp + 0x177Cu);
    /* A5361: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* A5366: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5368: je 0xa5379 */
    if (CC_E(fl)) goto L_A5379;
L_A536A: ;
    /* A536A: mov esi, ebp */
    esi = ebp;
    /* A536C: call 0xa5640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5640)(esi);
    /* A5371: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5372: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5373: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5374: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5375: mov esp, ebp */
    esp = ebp;
    /* A5377: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5378: ret  */
    goto Lret;
L_A5379: ;
    /* A5379: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A537B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A5380: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A5385: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5387: je 0xa52cc */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A52CC; }
    /* A538D: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5393: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A539B: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
    /* A53A5: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A53AB: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A53B3: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A53BD: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A53C3: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A53C9: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A53D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A53D1: je 0xa548d */
    if (CC_E(fl)) goto L_A548D;
    /* A53D7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A53D9: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A53DE: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A53E3: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A53E8: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A53ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A53EF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A53F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A53F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A53F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A53F7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A53F8: mov esp, ebp */
    esp = ebp;
    /* A53FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A53FB: ret  */
    goto Lret;
L_A53FC: ;
    /* A53FC: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A5402: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5407: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* A540A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A540B: je 0xa54b1 */
    if (CC_E(fl)) goto L_A54B1;
    /* A5411: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5412: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5418: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* A541F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5427: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5429: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* A542E: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5434: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* A543E: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A5444: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A544C: mov dword ptr [0x557e24], edi */
    U32(0x00557E24u, 0) = (uint32_t)(edi);
    /* A5452: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5458: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A545E: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A5465: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5466: je 0xa548d */
    if (CC_E(fl)) goto L_A548D;
    /* A5468: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A546A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A546F: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A5474: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A5479: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A547E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5480: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A5485: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5486: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5487: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5488: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5489: mov esp, ebp */
    esp = ebp;
    /* A548B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A548C: ret  */
    goto Lret;
L_A548D: ;
    /* A548D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A548E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A5493: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A5498: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A549D: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A54A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A54A4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A54A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A54AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A54AB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A54AC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A54AD: mov esp, ebp */
    esp = ebp;
    /* A54AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A54B0: ret  */
    goto Lret;
L_A54B1: ;
    /* A54B1: mov byte ptr [ebp + 0x178c], 3 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x3u);
    /* A54B8: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* A54BD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A54BF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* A54C1: je 0xa54cd */
    if (CC_E(fl)) goto L_A54CD;
    /* A54C3: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A54C8: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A54CD: ;
    /* A54CD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A54D3: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A54D9: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A54DF: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A54E6: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
L_A54E9: ;
    /* A54E9: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* A54EE: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A54F3: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A54F8: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A54FE: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A5501: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A5503: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A5505: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5508: jg 0xa5514 */
    if (CC_G(fl)) goto L_A5514;
    /* A550A: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A5511: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A5514: ;
    /* A5514: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A551A: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A551D: jg 0xa5529 */
    if (CC_G(fl)) goto L_A5529;
    /* A551F: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5526: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A5529: ;
    /* A5529: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A552D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A552F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5531: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5536: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A553B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A553C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A553D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A553E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A553F: mov esp, ebp */
    esp = ebp;
    /* A5541: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5542: ret  */
    goto Lret;
L_A5543: ;
    /* A5543: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5545: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A554A: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A554F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A5551: je 0xa561b */
    if (CC_E(fl)) goto L_A561B;
    /* A5557: mov eax, dword ptr [ebp + 0x1780] */
    eax = U32((ebp + 0x1780u), 0);
    /* A555D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A555F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5561: jne 0xa55f8 */
    if (CC_NE(fl)) goto L_A55F8;
    /* A5567: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
L_A556D: ;
    /* A556D: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5573: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A557B: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A5581: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A5589: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A5593: jne 0xa561b */
    if (CC_NE(fl)) goto L_A561B;
    /* A5599: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A559F: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* A55A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A55A7: je 0xa55d1 */
    if (CC_E(fl)) goto L_A55D1;
    /* A55A9: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A55AE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A55B0: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A55B5: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A55BA: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A55BF: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A55C4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A55C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A55CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A55CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A55CD: mov esp, ebp */
    esp = ebp;
    /* A55CF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55D0: ret  */
    goto Lret;
L_A55D1: ;
    /* A55D1: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A55D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A55D7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A55DC: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A55E1: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A55E6: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A55EB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A55F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A55F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A55F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A55F4: mov esp, ebp */
    esp = ebp;
    /* A55F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A55F7: ret  */
    goto Lret;
L_A55F8: ;
    /* A55F8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A55FD: mov byte ptr [ebp + 0x178c], 1 */
    U8((ebp + 0x178Cu), 0) = (uint8_t)(0x1u);
    /* A5604: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A5609: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A560A: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A560F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* A5614: mov edx, edi */
    edx = edi;
    /* A5616: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A561B: ;
    /* A561B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A561C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A561D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A561E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A561F: mov esp, ebp */
    esp = ebp;
    /* A5621: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5622: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

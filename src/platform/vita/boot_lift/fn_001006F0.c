/* 0x001006F0 — elevado automáticamente de 323 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00103C60(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001006F0(uint32_t esi)
{
    XB_COV(2981);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1006F0: ;
    /* 1006F0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1006F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1006F2: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1006F5: mov edi, 0xffff */
    edi = 0xFFFFu;
    /* 1006FA: lea eax, [esi + 0x938] */
    eax = (esi + 0x938u);
    /* 100700: mov byte ptr [esi + 0x6f8], 0 */
    U8((esi + 0x6F8u), 0) = (uint8_t)(0x0u);
    /* 100707: mov dword ptr [esi + 0x6fc], ebx */
    U32((esi + 0x6FCu), 0) = (uint32_t)(ebx);
    /* 10070D: mov dword ptr [esi + 0x700], ebx */
    U32((esi + 0x700u), 0) = (uint32_t)(ebx);
    /* 100713: mov byte ptr [esi + 0x6f9], 0xff */
    U8((esi + 0x6F9u), 0) = (uint8_t)(0xFFu);
    /* 10071A: mov word ptr [esi + 0x704], di */
    U16((esi + 0x704u), 0) = (uint16_t)(LO16(edi));
    /* 100721: mov byte ptr [esi + 0x6fb], bl */
    U8((esi + 0x6FBu), 0) = (uint8_t)(LO8(ebx));
    /* 100727: mov byte ptr [esi + 0x6fa], 0 */
    U8((esi + 0x6FAu), 0) = (uint8_t)(0x0u);
    /* 10072E: call 0x103c60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00103C60)(eax);
    /* 100733: mov dword ptr [esi + 0xd64], ebx */
    U32((esi + 0xD64u), 0) = (uint32_t)(ebx);
    /* 100739: mov dword ptr [esi + 0xd68], ebx */
    U32((esi + 0xD68u), 0) = (uint32_t)(ebx);
    /* 10073F: mov word ptr [esi + 0xd6c], di */
    U16((esi + 0xD6Cu), 0) = (uint16_t)(LO16(edi));
    /* 100746: mov byte ptr [esi + 0xd63], bl */
    U8((esi + 0xD63u), 0) = (uint8_t)(LO8(ebx));
    /* 10074C: mov byte ptr [esi + 0xd60], 0 */
    U8((esi + 0xD60u), 0) = (uint8_t)(0x0u);
    /* 100753: mov byte ptr [esi + 0xd61], 0xff */
    U8((esi + 0xD61u), 0) = (uint8_t)(0xFFu);
    /* 10075A: mov byte ptr [esi + 0xd62], 0 */
    U8((esi + 0xD62u), 0) = (uint8_t)(0x0u);
    /* 100761: mov dword ptr [esi + 0xdd4], ebx */
    U32((esi + 0xDD4u), 0) = (uint32_t)(ebx);
    /* 100767: mov dword ptr [esi + 0xdd8], ebx */
    U32((esi + 0xDD8u), 0) = (uint32_t)(ebx);
    /* 10076D: mov word ptr [esi + 0xddc], di */
    U16((esi + 0xDDCu), 0) = (uint16_t)(LO16(edi));
    /* 100774: mov byte ptr [esi + 0xdd3], bl */
    U8((esi + 0xDD3u), 0) = (uint8_t)(LO8(ebx));
    /* 10077A: mov byte ptr [esi + 0xdd0], 0 */
    U8((esi + 0xDD0u), 0) = (uint8_t)(0x0u);
    /* 100781: mov byte ptr [esi + 0xdd1], 0xff */
    U8((esi + 0xDD1u), 0) = (uint8_t)(0xFFu);
    /* 100788: mov byte ptr [esi + 0xdd2], 0 */
    U8((esi + 0xDD2u), 0) = (uint8_t)(0x0u);
    /* 10078F: mov dword ptr [esi + 0xe44], ebx */
    U32((esi + 0xE44u), 0) = (uint32_t)(ebx);
    /* 100795: mov dword ptr [esi + 0xe48], ebx */
    U32((esi + 0xE48u), 0) = (uint32_t)(ebx);
    /* 10079B: mov word ptr [esi + 0xe4c], di */
    U16((esi + 0xE4Cu), 0) = (uint16_t)(LO16(edi));
    /* 1007A2: mov byte ptr [esi + 0xe43], bl */
    U8((esi + 0xE43u), 0) = (uint8_t)(LO8(ebx));
    /* 1007A8: mov byte ptr [esi + 0xe40], 0 */
    U8((esi + 0xE40u), 0) = (uint8_t)(0x0u);
    /* 1007AF: mov byte ptr [esi + 0xe41], 0xff */
    U8((esi + 0xE41u), 0) = (uint8_t)(0xFFu);
    /* 1007B6: mov byte ptr [esi + 0xe42], 0 */
    U8((esi + 0xE42u), 0) = (uint8_t)(0x0u);
    /* 1007BD: mov dword ptr [esi + 0x1244], ebx */
    U32((esi + 0x1244u), 0) = (uint32_t)(ebx);
    /* 1007C3: mov dword ptr [esi + 0x1248], ebx */
    U32((esi + 0x1248u), 0) = (uint32_t)(ebx);
    /* 1007C9: mov word ptr [esi + 0x124c], di */
    U16((esi + 0x124Cu), 0) = (uint16_t)(LO16(edi));
    /* 1007D0: mov byte ptr [esi + 0x1243], bl */
    U8((esi + 0x1243u), 0) = (uint8_t)(LO8(ebx));
    /* 1007D6: mov byte ptr [esi + 0x1240], 0 */
    U8((esi + 0x1240u), 0) = (uint8_t)(0x0u);
    /* 1007DD: mov byte ptr [esi + 0x1241], 0xff */
    U8((esi + 0x1241u), 0) = (uint8_t)(0xFFu);
    /* 1007E4: mov byte ptr [esi + 0x1242], 0 */
    U8((esi + 0x1242u), 0) = (uint8_t)(0x0u);
    /* 1007EB: mov word ptr [esi + 0x164c], di */
    U16((esi + 0x164Cu), 0) = (uint16_t)(LO16(edi));
    /* 1007F2: mov dword ptr [esi + 0x1644], ebx */
    U32((esi + 0x1644u), 0) = (uint32_t)(ebx);
    /* 1007F8: mov dword ptr [esi + 0x1648], ebx */
    U32((esi + 0x1648u), 0) = (uint32_t)(ebx);
    /* 1007FE: mov byte ptr [esi + 0x1643], bl */
    U8((esi + 0x1643u), 0) = (uint8_t)(LO8(ebx));
    /* 100804: mov byte ptr [esi + 0x1640], 0 */
    U8((esi + 0x1640u), 0) = (uint8_t)(0x0u);
    /* 10080B: mov byte ptr [esi + 0x1641], 0xff */
    U8((esi + 0x1641u), 0) = (uint8_t)(0xFFu);
    /* 100812: mov byte ptr [esi + 0x1642], 0 */
    U8((esi + 0x1642u), 0) = (uint8_t)(0x0u);
    /* 100819: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10081A: mov dword ptr [esi + 0x4fc], ebx */
    U32((esi + 0x4FCu), 0) = (uint32_t)(ebx);
    /* 100820: mov byte ptr [esi + 0x4f8], 0 */
    U8((esi + 0x4F8u), 0) = (uint8_t)(0x0u);
    /* 100827: mov dword ptr [esi + 0x1760], 0 */
    U32((esi + 0x1760u), 0) = (uint32_t)(0x0u);
    /* 100831: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 100832: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

// @difftest args=s0:ptr ret=void campos=a0+0x0:fr0_300,a0+0x4:fr0_300,a0+0x8:fr0_300,a0+0xC:fr0_300,a0+0x10:fr0_300,a0+0x14:fr0_300,a0+0x18:fr0_300,a0+0x1C:fr0_300,a0+0x20:fr0_300,a0+0x24:fr0_300,a0+0x28:fr0_300,a0+0x2C:fr0_300,a0+0x30:fr0_300,a0+0x34:fr0_300,a0+0x38:fr0_300,a0+0x3C:fr0_300,a0+0x40:ptr,a0+0x44:idx9,a0+0x4C:fr0_50,a0+0x50:fr0_50,a0+0x94:ptr,a0+0x98:idx9,a0+0xA0:fr0_50,a0+0x54:ptr,a0+0x58:idx9,a0+0x60:fr0_50,a0+0x64:fr0_50,a0+0xA8:ptr,a0+0xAC:idx9,a0+0xB4:fr0_50,a0+0x68:ptr,a0+0x6C:idx9,a0+0x74:fr0_50,a0+0x78:fr0_50,a0+0xBC:ptr,a0+0xC0:idx9,a0+0xC8:fr0_50,a0+0x7C:ptr,a0+0x80:idx9,a0+0x88:fr0_50,a0+0x8C:fr0_50,a0+0xD0:ptr,a0+0xD4:idx9,a0+0xDC:fr0_50,a0+0xE8:k549600,a0+0xEC:u32 globales=D_0060EDD0:f100,D_0060EDCC:f10,D_0045D552:idx2,D_0045D558:idx1,D_0035FEE8:k35FF00,D_0035FF00:ptr,D_0035FF04:kFFFFFFF0,D_0035FF08:u32,D_00360D9C:u32,D_00549650:f4,D_00549658:f2,D_0054965C:f100,D_005496B0:f100,D_00549700:f100,D_00549750:f100,D_005497A0:f100,D_005497F0:f100,D_00549840:f100,D_00549890:f100,D_005498E0:f100,D_00549930:f100,D_00549980:f100,D_005499D0:f100,D_00549A20:f100,D_00549A70:f100,D_00549AC0:f100,D_00549B10:f100,D_00549B60:f100,D_00549BB0:f100,D_00549C00:f100,D_00549670:fr-2_2,D_00549674:fr-2_2,D_00549678:fr-2_2,D_0054967C:fr-2_2,D_00549680:fr-2_2,D_00549684:fr-2_2,D_00549688:fr-2_2,D_0054968C:fr-2_2,D_00549690:fr-2_2,D_00549694:fr-2_2,D_00549698:fr-2_2,D_0054969C:fr-2_2,D_005496A0:fr-2_2,D_005496A4:fr-2_2,D_005496A8:fr-2_2,D_005496AC:fr-2_2,D_005496C0:fr-2_2,D_005496C4:fr-2_2,D_005496C8:fr-2_2,D_005496CC:fr-2_2,D_005496D0:fr-2_2,D_005496D4:fr-2_2,D_005496D8:fr-2_2,D_005496DC:fr-2_2,D_005496E0:fr-2_2,D_005496E4:fr-2_2,D_005496E8:fr-2_2,D_005496EC:fr-2_2,D_005496F0:fr-2_2,D_005496F4:fr-2_2,D_005496F8:fr-2_2,D_005496FC:fr-2_2,D_00549710:fr-2_2,D_00549714:fr-2_2,D_00549718:fr-2_2,D_0054971C:fr-2_2,D_00549720:fr-2_2,D_00549724:fr-2_2,D_00549728:fr-2_2,D_0054972C:fr-2_2,D_00549730:fr-2_2,D_00549734:fr-2_2,D_00549738:fr-2_2,D_0054973C:fr-2_2,D_00549740:fr-2_2,D_00549744:fr-2_2,D_00549748:fr-2_2,D_0054974C:fr-2_2,D_00549760:fr-2_2,D_00549764:fr-2_2,D_00549768:fr-2_2,D_0054976C:fr-2_2,D_00549770:fr-2_2,D_00549774:fr-2_2,D_00549778:fr-2_2,D_0054977C:fr-2_2,D_00549780:fr-2_2,D_00549784:fr-2_2,D_00549788:fr-2_2,D_0054978C:fr-2_2,D_00549790:fr-2_2,D_00549794:fr-2_2,D_00549798:fr-2_2,D_0054979C:fr-2_2,D_005497B0:fr-2_2,D_005497B4:fr-2_2,D_005497B8:fr-2_2,D_005497BC:fr-2_2,D_005497C0:fr-2_2,D_005497C4:fr-2_2,D_005497C8:fr-2_2,D_005497CC:fr-2_2,D_005497D0:fr-2_2,D_005497D4:fr-2_2,D_005497D8:fr-2_2,D_005497DC:fr-2_2,D_005497E0:fr-2_2,D_005497E4:fr-2_2,D_005497E8:fr-2_2,D_005497EC:fr-2_2,D_00549800:fr-2_2,D_00549804:fr-2_2,D_00549808:fr-2_2,D_0054980C:fr-2_2,D_00549810:fr-2_2,D_00549814:fr-2_2,D_00549818:fr-2_2,D_0054981C:fr-2_2,D_00549820:fr-2_2,D_00549824:fr-2_2,D_00549828:fr-2_2,D_0054982C:fr-2_2,D_00549830:fr-2_2,D_00549834:fr-2_2,D_00549838:fr-2_2,D_0054983C:fr-2_2,D_00549850:fr-2_2,D_00549854:fr-2_2,D_00549858:fr-2_2,D_0054985C:fr-2_2,D_00549860:fr-2_2,D_00549864:fr-2_2,D_00549868:fr-2_2,D_0054986C:fr-2_2,D_00549870:fr-2_2,D_00549874:fr-2_2,D_00549878:fr-2_2,D_0054987C:fr-2_2,D_00549880:fr-2_2,D_00549884:fr-2_2,D_00549888:fr-2_2,D_0054988C:fr-2_2,D_005498A0:fr-2_2,D_005498A4:fr-2_2,D_005498A8:fr-2_2,D_005498AC:fr-2_2,D_005498B0:fr-2_2,D_005498B4:fr-2_2,D_005498B8:fr-2_2,D_005498BC:fr-2_2,D_005498C0:fr-2_2,D_005498C4:fr-2_2,D_005498C8:fr-2_2,D_005498CC:fr-2_2,D_005498D0:fr-2_2,D_005498D4:fr-2_2,D_005498D8:fr-2_2,D_005498DC:fr-2_2,D_005498F0:fr-2_2,D_005498F4:fr-2_2,D_005498F8:fr-2_2,D_005498FC:fr-2_2,D_00549900:fr-2_2,D_00549904:fr-2_2,D_00549908:fr-2_2,D_0054990C:fr-2_2,D_00549910:fr-2_2,D_00549914:fr-2_2,D_00549918:fr-2_2,D_0054991C:fr-2_2,D_00549920:fr-2_2,D_00549924:fr-2_2,D_00549928:fr-2_2,D_0054992C:fr-2_2,D_00549940:fr-2_2,D_00549944:fr-2_2,D_00549948:fr-2_2,D_0054994C:fr-2_2,D_00549950:fr-2_2,D_00549954:fr-2_2,D_00549958:fr-2_2,D_0054995C:fr-2_2,D_00549960:fr-2_2,D_00549964:fr-2_2,D_00549968:fr-2_2,D_0054996C:fr-2_2,D_00549970:fr-2_2,D_00549974:fr-2_2,D_00549978:fr-2_2,D_0054997C:fr-2_2,D_00549990:fr-2_2,D_00549994:fr-2_2,D_00549998:fr-2_2,D_0054999C:fr-2_2,D_005499A0:fr-2_2,D_005499A4:fr-2_2,D_005499A8:fr-2_2,D_005499AC:fr-2_2,D_005499B0:fr-2_2,D_005499B4:fr-2_2,D_005499B8:fr-2_2,D_005499BC:fr-2_2,D_005499C0:fr-2_2,D_005499C4:fr-2_2,D_005499C8:fr-2_2,D_005499CC:fr-2_2,D_005499E0:fr-2_2,D_005499E4:fr-2_2,D_005499E8:fr-2_2,D_005499EC:fr-2_2,D_005499F0:fr-2_2,D_005499F4:fr-2_2,D_005499F8:fr-2_2,D_005499FC:fr-2_2,D_00549A00:fr-2_2,D_00549A04:fr-2_2,D_00549A08:fr-2_2,D_00549A0C:fr-2_2,D_00549A10:fr-2_2,D_00549A14:fr-2_2,D_00549A18:fr-2_2,D_00549A1C:fr-2_2,D_00549A30:fr-2_2,D_00549A34:fr-2_2,D_00549A38:fr-2_2,D_00549A3C:fr-2_2,D_00549A40:fr-2_2,D_00549A44:fr-2_2,D_00549A48:fr-2_2,D_00549A4C:fr-2_2,D_00549A50:fr-2_2,D_00549A54:fr-2_2,D_00549A58:fr-2_2,D_00549A5C:fr-2_2,D_00549A60:fr-2_2,D_00549A64:fr-2_2,D_00549A68:fr-2_2,D_00549A6C:fr-2_2,D_00549A80:fr-2_2,D_00549A84:fr-2_2,D_00549A88:fr-2_2,D_00549A8C:fr-2_2,D_00549A90:fr-2_2,D_00549A94:fr-2_2,D_00549A98:fr-2_2,D_00549A9C:fr-2_2,D_00549AA0:fr-2_2,D_00549AA4:fr-2_2,D_00549AA8:fr-2_2,D_00549AAC:fr-2_2,D_00549AB0:fr-2_2,D_00549AB4:fr-2_2,D_00549AB8:fr-2_2,D_00549ABC:fr-2_2,D_00549AD0:fr-2_2,D_00549AD4:fr-2_2,D_00549AD8:fr-2_2,D_00549ADC:fr-2_2,D_00549AE0:fr-2_2,D_00549AE4:fr-2_2,D_00549AE8:fr-2_2,D_00549AEC:fr-2_2,D_00549AF0:fr-2_2,D_00549AF4:fr-2_2,D_00549AF8:fr-2_2,D_00549AFC:fr-2_2,D_00549B00:fr-2_2,D_00549B04:fr-2_2,D_00549B08:fr-2_2,D_00549B0C:fr-2_2,D_00549B20:fr-2_2,D_00549B24:fr-2_2,D_00549B28:fr-2_2,D_00549B2C:fr-2_2,D_00549B30:fr-2_2,D_00549B34:fr-2_2,D_00549B38:fr-2_2,D_00549B3C:fr-2_2,D_00549B40:fr-2_2,D_00549B44:fr-2_2,D_00549B48:fr-2_2,D_00549B4C:fr-2_2,D_00549B50:fr-2_2,D_00549B54:fr-2_2,D_00549B58:fr-2_2,D_00549B5C:fr-2_2,D_00549B70:fr-2_2,D_00549B74:fr-2_2,D_00549B78:fr-2_2,D_00549B7C:fr-2_2,D_00549B80:fr-2_2,D_00549B84:fr-2_2,D_00549B88:fr-2_2,D_00549B8C:fr-2_2,D_00549B90:fr-2_2,D_00549B94:fr-2_2,D_00549B98:fr-2_2,D_00549B9C:fr-2_2,D_00549BA0:fr-2_2,D_00549BA4:fr-2_2,D_00549BA8:fr-2_2,D_00549BAC:fr-2_2,D_00549BC0:fr-2_2,D_00549BC4:fr-2_2,D_00549BC8:fr-2_2,D_00549BCC:fr-2_2,D_00549BD0:fr-2_2,D_00549BD4:fr-2_2,D_00549BD8:fr-2_2,D_00549BDC:fr-2_2,D_00549BE0:fr-2_2,D_00549BE4:fr-2_2,D_00549BE8:fr-2_2,D_00549BEC:fr-2_2,D_00549BF0:fr-2_2,D_00549BF4:fr-2_2,D_00549BF8:fr-2_2,D_00549BFC:fr-2_2,D_00549C10:fr-2_2,D_00549C14:fr-2_2,D_00549C18:fr-2_2,D_00549C1C:fr-2_2,D_00549C20:fr-2_2,D_00549C24:fr-2_2,D_00549C28:fr-2_2,D_00549C2C:fr-2_2,D_00549C30:fr-2_2,D_00549C34:fr-2_2,D_00549C38:fr-2_2,D_00549C3C:fr-2_2,D_00549C40:fr-2_2,D_00549C44:fr-2_2,D_00549C48:fr-2_2,D_00549C4C:fr-2_2 calls=fn_001D7400|fn_00359350|fn_00351C80:s0,s1:pop:ptr|fn_00351830:s0:pop zonas=64 cases=600 min=100
/* 0x000369D0 — Fx de marcas/estelas con transformación fija: escribe a mano vértices inmediatos NV2A en QUADS (Begin 0x417FC = 8),
 * por cada vértice: color 0x4194C (ARGB → ABGR), UV 0x818C8 (u, v) y posición 0x101A00 (x, y, z, 1.0). stdcall (fx), ret 4.
 *  - Prólogo: textura pendiente [0x75DF30] = [fx+0xEC] y fn_001D7400 (RW aplica el material). Q = [fx+0xE8].
 *  - Registros de la historia del jugador i0 = [0x45D558]: 18 de 0x50 bytes desde 0x5496B0 + i0·0x5A0 (+0 tiempo, +0x10 matriz 4x4).
 *    N = primer k (0..16) con T − R[k] ≥ Q.5C o R[k] == R[k+1] (T = R[0]); si no, 17.
 *  - Pasada 1 (sin condición): Begin, y por cada k < N, por cada capa m < 4 (capa en fx+0x4C+0x14·m: −0xC puntos, −8 cuenta,
 *    +0 edad máxima, +4 inicio; color en fx+0x10·m), salvo si ahora([0x60EDD0]) − inicio ≥ edad máxima: color = min((V/c)·(V.w/c·c), c84)
 *    con alfa int(c84); por cada grupo de 4 puntos (0x90 bytes: 4 tiempos y 4 × (pos, vel)) y punto j: edades a0 = R[k] − t, a1 = R[k+1] − t;
 *    si a0 < edad máxima y a0 > [0x60EDCC]·c48: A = pos + vel·a0 + G·a0² (G = (0, X, 0, X), X = Q.50·c44), B igual con a1;
 *    y = max(y, w); A' = A·M(R[k]−0x40), B' = B·M(R[k]+0x10); lado O = (A' × (B'−A'))·(c364C/|·|)·Q.58; quad A'+O, A'−O, B'−O, B'+O
 *    con u = (T − R[k])/Q.5C (A) y (T − R[k+1])/Q.5C (B), v = 1, 0, 0, 1. End (0x417FC = 0) y, si estaba el bit 0x1000 de [dev+8], fn_00351830(1).
 *  - Pasada 2 (si [0x45D552]): igual por cada k con su Begin/End, capas en fx+0x98+0x14·m (−4 puntos, +0 cuenta, +8 edad máxima),
 *    color V sin escalar (alfa int(V.w)) y sin la prueba de inicio.
 * Las cuentas siguen el orden de las SSE del original (resultados idénticos bit a bit). 29-nov: ~1,6 ms/fotograma elevada en carrera. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/protos.h"
void fn_001D7400(void);
void fn_00359350(void);

typedef struct { float v[4]; } v4_;

static inline uint32_t f2u_(float f) { union { float f; uint32_t u; } x; x.f = f; return x.u; }
static inline int32_t cvtt_(float f)
{
    if (!(f > -2147483904.0f && f < 2147483648.0f)) return (int32_t)0x80000000u;      /* NaN o fuera de rango: entero indefinido */
    return (int32_t)f;
}
static inline float min_(float a, float b) { return a < b ? a : b; }      /* minps a, b */
static inline float max_(float a, float b) { return a > b ? a : b; }      /* maxss a, b */
static inline v4_ ld4_(uint32_t a) { v4_ r; int i; for (i = 0; i < 4; i++) r.v[i] = F32(a, i * 4); return r; }

/* p' = ((p.x·M0 + M3) + p.y·M1) + p.z·M2 por vía */
static inline v4_ xform_(float x, float y, float z, uint32_t m)
{
    v4_ r; int i;
    for (i = 0; i < 4; i++) r.v[i] = ((x * F32(m, i * 4) + F32(m, 0x30 + i * 4)) + y * F32(m, 0x10 + i * 4)) + z * F32(m, 0x20 + i * 4);
    return r;
}
/* punto en el tiempo a: (pos + vel·a) + (G·a)·a por vía, y luego y = max(y, w) */
static inline void punto_(uint32_t pv, const float G[4], float a, float o[3])
{
    float r[4]; int i;
    for (i = 0; i < 4; i++) r[i] = (F32(pv, i * 4) + F32(pv, 0x10 + i * 4) * a) + (G[i] * a) * a;
    o[0] = r[0]; o[1] = max_(r[1], r[3]); o[2] = r[2];
}
static uint32_t ms_(uint32_t dev)
{
    uint32_t p = U32(dev, 0);
    if (p >= U32(dev, 4)) { uint32_t g = U32(0x00360D9Cu, 0); p = fn_00351C80(g >> 1, g); }
    return p;
}
static void col_(uint32_t c)
{
    uint32_t dev = U32(0x0035FEE8u, 0), p = ms_(dev);
    U32(p, 0) = 0x0004194Cu; U32(p, 4) = ((c >> 16) & 0xFFu) | ((c & 0xFFu) << 16) | (c & 0xFF00FF00u);
    U32(dev, 0) = p + 8;
}
static void uv_(uint32_t u, uint32_t v)
{
    uint32_t dev = U32(0x0035FEE8u, 0), p = ms_(dev);
    U32(p, 4) = u; U32(p, 8) = v; U32(p, 0) = 0x000818C8u;
    U32(dev, 0) = p + 0xC;
}
static void pos_(const float q[4])
{
    uint32_t dev = U32(0x0035FEE8u, 0), p = ms_(dev);
    F32(p, 4) = q[0]; F32(p, 8) = q[1]; F32(p, 0xC) = q[2];
    U32(p, 0) = 0x00101A00u; U32(p, 0x10) = U32(0x003B1A4Cu, 0);
    U32(dev, 0) = p + 0x14;
}
static void orden_(uint32_t m, uint32_t v)
{
    uint32_t dev = U32(0x0035FEE8u, 0), p = ms_(dev);
    U32(p, 0) = m; U32(p, 4) = v;
    U32(dev, 0) = p + 8;
}
static void begin_(void)
{
    uint32_t dev = U32(0x0035FEE8u, 0);
    fn_00359350();
    orden_(0x000417FCu, 8);
    U32(dev, 8) |= 0x800u;
}
static void end_(void)
{
    uint32_t dev = U32(0x0035FEE8u, 0), e;
    orden_(0x000417FCu, 0);
    e = U32(dev, 8);
    U32(dev, 8) = e & 0xFFFFE7FFu;
    if (e & 0x1000u) fn_00351830(1);
}

/* un quad: puntos en los tiempos a0 (registro k) y a1 (registro k+1); u0/u1 = coordenada u de cada extremo */
static void quad_(uint32_t fx, uint32_t pv, const float G[4], float a0, float a1, uint32_t rec, float u0, float u1, uint32_t color)
{
    float A[3], B[3], O[4], s, w, l2, C[4], P0[4], P1[4], P2[4], P3[4]; v4_ a, b; int i;
    uint32_t c1 = U32(0x003B1A4Cu, 0);
    punto_(pv, G, a0, A);
    punto_(pv, G, a1, B);
    a = xform_(A[0], A[1], A[2], rec - 0x40u);
    b = xform_(B[0], B[1], B[2], rec + 0x10u);
    {   float d[4]; for (i = 0; i < 4; i++) d[i] = b.v[i] - a.v[i];
        C[0] = a.v[1] * d[2] - a.v[2] * d[1];
        C[1] = a.v[2] * d[0] - a.v[0] * d[2];
        C[2] = a.v[0] * d[1] - a.v[1] * d[0];
        C[3] = a.v[3] * d[3] - a.v[3] * d[3]; }
    l2 = (C[0] * C[0] + C[1] * C[1]) + C[2] * C[2];
    s = F32(0x0038364Cu, 0) / __builtin_sqrtf(l2);
    w = F32(U32(fx, 0xE8), 0x58);
    for (i = 0; i < 4; i++) O[i] = (C[i] * s) * w;
    for (i = 0; i < 4; i++) { P0[i] = a.v[i] + O[i]; P3[i] = b.v[i] - O[i]; P1[i] = a.v[i] - O[i]; P2[i] = b.v[i] + O[i]; }
    col_(color); uv_(f2u_(u0), c1); pos_(P0);
    col_(color); uv_(f2u_(u0), 0); pos_(P1);
    col_(color); uv_(f2u_(u1), 0); pos_(P3);
    col_(color); uv_(f2u_(u1), c1); pos_(P2);
}

static void cuerpo_(uint32_t fx);
/* el llamador (17FB80) guarda su EDI en xb_ho_edi alrededor de la llamada: se conserva como hacía la versión elevada */
void fn_000369D0(uint32_t fx)
{
#ifndef XB_PRUEBA
     uint32_t e_ = xb_ho_edi;
    cuerpo_(fx);
    xb_ho_edi = e_;
#else
    cuerpo_(fx);
#endif
}


#ifndef XB_PRUEBA
/* (8-dic) DIFERIDO (nativo.h): los cuadros se calculan en el hilo de la GPU con una FOTO (historia del jugador, capas y sus puntos) y
 * se dibujan como vértices inmediatos de transformación fija (variante 19 del renderizador propio, 28 B: posición 4F, color como la
 * orden 0x194C, UV). Mismas cuentas y mismo orden que cuerpo_. */
#include "../../platform/vita/nativo.h"
typedef struct { uint32_t off, n4, skip, color; float edad; } r369_capa_t;
typedef struct {
    float G[4], amin, T, inv, w58, c1f, s364c;
    int32_t N, dos;
    uint32_t hist0;      /* dirección del registro k = 0 (la copia empieza 0x50 bytes antes) */
    r369_capa_t c1[4], c2[4];
    uint32_t tam;        /* bytes de la foto (cabecera + historia + puntos) */
} r369_ctx_t;
#define R369_HIST 0x5F0u
static inline float rf_(const uint8_t *b, uint32_t o) { float f; memcpy(&f, b + o, 4); return f; }
static inline v4_ xform_h_(float x, float y, float z, const uint8_t *m)
{
    v4_ r; int i;
    for (i = 0; i < 4; i++) r.v[i] = ((x * rf_(m, i * 4) + rf_(m, 0x30 + i * 4)) + y * rf_(m, 0x10 + i * 4)) + z * rf_(m, 0x20 + i * 4);
    return r;
}
static inline void vtx_(uint8_t *o, const float P[4], float w, uint32_t col, float u, float v)
{
    memcpy(o, P, 12); memcpy(o + 12, &w, 4); memcpy(o + 16, &col, 4); memcpy(o + 20, &u, 4); memcpy(o + 24, &v, 4);
}
static uint32_t r369_gen(const void *c, uint8_t *dst, uint32_t max)
{
    const r369_ctx_t *cx = (const r369_ctx_t *)c;
    const uint8_t *H = (const uint8_t *)(cx + 1), *Pt = H + R369_HIST;
    uint32_t nv = 0; int32_t k, m, pasada;
    for (pasada = 0; pasada < 2; pasada++) {
        if (pasada == 1 && !cx->dos) break;
        for (k = 0; k < cx->N; k++) {
            const uint8_t *rec = H + 0x50u + (uint32_t)k * 0x50u;
            float Rk = rf_(rec, 0), Rk1 = rf_(rec, 0x50), u0 = (cx->T - Rk) * cx->inv, u1 = (cx->T - Rk1) * cx->inv;
            for (m = 0; m < 4; m++) {
                const r369_capa_t *ly = pasada ? &cx->c2[m] : &cx->c1[m];
                uint32_t g, j, col = ly->color;
                if (ly->skip) continue;
                for (g = 0; g < ly->n4; g++) {
                    const uint8_t *tt = Pt + ly->off + g * 0x90u;
                    for (j = 0; j < 4; j++) {
                        float a0 = Rk - rf_(tt, j * 4), a1, A[3], B[3], O[4], sc, l2, Cc[4], P0[4], P1[4], P2[4], P3[4]; v4_ a, b; int i; const uint8_t *pv;
                        if (a0 >= ly->edad || cx->amin >= a0) continue;
                        if (nv + 4u > max) return nv;
                        a1 = Rk1 - rf_(tt, j * 4); pv = tt + 0x10u + j * 0x20u;
                        {   float r[4]; for (i = 0; i < 4; i++) r[i] = (rf_(pv, i * 4) + rf_(pv, 0x10 + i * 4) * a0) + (cx->G[i] * a0) * a0;
                            A[0] = r[0]; A[1] = max_(r[1], r[3]); A[2] = r[2];
                            for (i = 0; i < 4; i++) r[i] = (rf_(pv, i * 4) + rf_(pv, 0x10 + i * 4) * a1) + (cx->G[i] * a1) * a1;
                            B[0] = r[0]; B[1] = max_(r[1], r[3]); B[2] = r[2]; }
                        a = xform_h_(A[0], A[1], A[2], rec - 0x40u);
                        b = xform_h_(B[0], B[1], B[2], rec + 0x10u);
                        {   float d[4]; for (i = 0; i < 4; i++) d[i] = b.v[i] - a.v[i];
                            Cc[0] = a.v[1] * d[2] - a.v[2] * d[1];
                            Cc[1] = a.v[2] * d[0] - a.v[0] * d[2];
                            Cc[2] = a.v[0] * d[1] - a.v[1] * d[0];
                            Cc[3] = a.v[3] * d[3] - a.v[3] * d[3]; }
                        l2 = (Cc[0] * Cc[0] + Cc[1] * Cc[1]) + Cc[2] * Cc[2];
                        sc = cx->s364c / __builtin_sqrtf(l2);
                        for (i = 0; i < 4; i++) O[i] = (Cc[i] * sc) * cx->w58;
                        for (i = 0; i < 4; i++) { P0[i] = a.v[i] + O[i]; P3[i] = b.v[i] - O[i]; P1[i] = a.v[i] - O[i]; P2[i] = b.v[i] + O[i]; }
                        vtx_(dst + 28u * nv, P0, cx->c1f, col, u0, cx->c1f);
                        vtx_(dst + 28u * nv + 28u, P1, cx->c1f, col, u0, 0.0f);
                        vtx_(dst + 28u * nv + 56u, P3, cx->c1f, col, u1, 0.0f);
                        vtx_(dst + 28u * nv + 84u, P2, cx->c1f, col, u1, cx->c1f);
                        nv += 4u;
                    }
                }
            }
        }
    }
    return nv;
}
static inline uint32_t col194c_(uint32_t c) { return ((c >> 16) & 0xFFu) | ((c & 0xFFu) << 16) | (c & 0xFF00FF00u); }
/* foto y anotación; 1 si el dibujo quedó diferido (el hilo principal ya no escribe vértices) */
static int r369_diferir(uint32_t fx, const float G[4], float amin, float T, float inv, int32_t N)
{
    r369_ctx_t h; uint32_t q = U32(fx, 0xE8), off = 0, nmax = 0, dev; int32_t m; uint8_t *buf;
    if (!nat_dif_on(NAT_DIF_EFECTOS) || N < 0 || N > 17) return 0;
    memset(&h, 0, sizeof h);
    memcpy(h.G, G, 16); h.amin = amin; h.T = T; h.inv = inv; h.N = N; h.dos = U8(0x0045D552u, 0) != 0;
    h.w58 = F32(q, 0x58); h.c1f = F32(0x003B1A4Cu, 0); h.s364c = F32(0x0038364Cu, 0);
    h.hist0 = 0x005496B0u + U32(0x0045D558u, 0) * 18u * 0x50u;
    {   float ahora = F32(0x0060EDD0u, 0), c = F32(0x00395FA0u, 0), c84 = F32(0x003B1A84u, 0);
        for (m = 0; m < 4; m++) {
            uint32_t ly = fx + 0x4Cu + (uint32_t)m * 0x14u, vv = fx + (uint32_t)m * 0x10u, ly2 = fx + 0x98u + (uint32_t)m * 0x14u; int32_t n4, j; float cq[4], wq;
            n4 = S32(ly, -8) / 4; if (n4 < 0 || n4 > 4096) return 0;
            h.c1[m].skip = ahora - F32(ly, 4) >= F32(ly, 0); h.c1[m].edad = F32(ly, 0); h.c1[m].n4 = (uint32_t)n4; h.c1[m].off = off; off += (uint32_t)n4 * 0x90u;
            for (j = 0; j < 4; j++) cq[j] = F32(vv, j * 4) / c;
            wq = cq[3] * c;
            for (j = 0; j < 4; j++) cq[j] = min_(cq[j] * wq, c84);
            h.c1[m].color = col194c_(((uint32_t)cvtt_(c84) << 24) | (((uint32_t)cvtt_(cq[0]) & 0xFFu) << 16) | (((uint32_t)cvtt_(cq[1]) & 0xFFu) << 8) | ((uint32_t)cvtt_(cq[2]) & 0xFFu));
            if (!h.c1[m].skip) nmax += (uint32_t)n4 * 16u;
            if (h.dos) {
                n4 = S32(ly2, 0) / 4; if (n4 < 0 || n4 > 4096) return 0;
                h.c2[m].edad = F32(ly2, 8); h.c2[m].n4 = (uint32_t)n4; h.c2[m].off = off; off += (uint32_t)n4 * 0x90u;
                h.c2[m].color = col194c_(((uint32_t)cvtt_(F32(vv, 0xC)) << 24) | (((uint32_t)cvtt_(F32(vv, 0)) & 0xFFu) << 16) | (((uint32_t)cvtt_(F32(vv, 4)) & 0xFFu) << 8) | ((uint32_t)cvtt_(F32(vv, 8)) & 0xFFu));
                nmax += (uint32_t)n4 * 16u;
            }
        }
    }
    nmax *= (uint32_t)N;
    h.tam = (uint32_t)sizeof h + R369_HIST + off;
    dev = U32(0x0035FEE8u, 0);
    fn_00359350();      /* como begin_: D3D vuelca el estado pendiente antes del dibujo */
    if (nmax) {
        if (nmax > 65532u || !(buf = (uint8_t *)nat_dif_res(h.tam))) return 0;
        memcpy(buf, &h, sizeof h);
        memcpy(buf + sizeof h, (const void *)xb_ea(h.hist0 - 0x50u), R369_HIST);
        for (m = 0; m < 4; m++) {
            if (h.c1[m].n4) memcpy(buf + sizeof h + R369_HIST + h.c1[m].off, (const void *)xb_ea(U32(fx + 0x4Cu + (uint32_t)m * 0x14u, -0xC)), h.c1[m].n4 * 0x90u);
            if (h.dos && h.c2[m].n4) memcpy(buf + sizeof h + R369_HIST + h.c2[m].off, (const void *)xb_ea(U32(fx + 0x98u + (uint32_t)m * 0x14u, -4)), h.c2[m].n4 * 0x90u);
        }
        if (!nativo_up_dif(19, 8u, nmax, 28u, r369_gen, buf)) return 0;
    }
    {   uint32_t e = U32(dev, 8); U32(dev, 8) = e & 0xFFFFE7FFu; if (e & 0x1000u) fn_00351830(1); }      /* como end_ */
    return 1;
}
#endif
static void cuerpo_(uint32_t fx)
{
    XB_COV(1514);
    uint32_t q = U32(fx, 0xE8), base, i0;
    float G[4], amin, T, inv, ahora;
    int32_t N, k, m;
    G[0] = 0.0f; G[1] = F32(q, 0x50) * F32(0x003B1A44u, 0); G[2] = 0.0f; G[3] = G[1];
    ahora = F32(0x0060EDD0u, 0);
    amin = F32(0x0060EDCCu, 0) * F32(0x003B1A48u, 0);
    U32(0x0075DF30u, 0) = U32(fx, 0xEC);
    fn_001D7400();
    i0 = U32(0x0045D558u, 0);
    base = 0x005496B0u + i0 * 0x5A0u;
    T = F32(base, 0);
    for (N = 0; N < 17; N++) {
        float r = F32(base + (uint32_t)N * 0x50u, 0);
        if (T - r >= F32(q, 0x5C)) break;
        if (r == F32(base + (uint32_t)N * 0x50u, 0x50)) break;
    }
    inv = F32(0x003B1A4Cu, 0) / F32(q, 0x5C);
#ifndef XB_PRUEBA
    if (r369_diferir(fx, G, amin, T, inv, N)) return;
#endif

    /* pasada 1 */
    begin_();
    for (k = 0; k < N; k++) {
        uint32_t rec = 0x005496B0u + ((uint32_t)k + U32(0x0045D558u, 0) * 18u) * 0x50u;
        float Rk = F32(rec, 0), Rk1 = F32(rec, 0x50), u0 = (T - Rk) * inv, u1 = (T - Rk1) * inv;
        for (m = 0; m < 4; m++) {
            uint32_t ly = fx + 0x4Cu + (uint32_t)m * 0x14u, vv = fx + (uint32_t)m * 0x10u, color;
            float edad, cq[4], c = F32(0x00395FA0u, 0), c84 = F32(0x003B1A84u, 0), wq;
            int32_t g, n4, j;
            if (ahora - F32(ly, 4) >= F32(ly, 0)) continue;
            edad = F32(ly, 0);
            for (j = 0; j < 4; j++) cq[j] = F32(vv, j * 4) / c;
            wq = cq[3] * c;
            for (j = 0; j < 4; j++) cq[j] = min_(cq[j] * wq, c84);
            color = ((uint32_t)cvtt_(c84) << 24) | (((uint32_t)cvtt_(cq[0]) & 0xFFu) << 16) | (((uint32_t)cvtt_(cq[1]) & 0xFFu) << 8) | ((uint32_t)cvtt_(cq[2]) & 0xFFu);
            for (g = 0; g < (n4 = S32(ly, -8) / 4); g++) {
                uint32_t tt = U32(ly, -0xC) + (uint32_t)g * 0x90u;
                for (j = 0; j < 4; j++) {
                    float a0 = Rk - F32(tt, j * 4);
                    if (a0 >= edad || amin >= a0) continue;
                    quad_(fx, tt + 0x10u + (uint32_t)j * 0x20u, G, a0, Rk1 - F32(tt, j * 4), rec, u0, u1, color);
                }
            }
            (void)n4;
        }
    }
    end_();

    /* pasada 2 */
    if (!U8(0x0045D552u, 0)) return;
    for (k = 0; k < N; k++) {
        uint32_t rec;
        float Rk, Rk1, u0, u1;
        begin_();
        rec = 0x005496B0u + ((uint32_t)k + U32(0x0045D558u, 0) * 18u) * 0x50u;
        Rk = F32(rec, 0); Rk1 = F32(rec, 0x50); u0 = (T - Rk) * inv; u1 = (T - Rk1) * inv;
        for (m = 0; m < 4; m++) {
            uint32_t ly = fx + 0x98u + (uint32_t)m * 0x14u, vv = fx + (uint32_t)m * 0x10u, color;
            float edad = F32(ly, 8);
            int32_t g, n4, j;
            color = ((uint32_t)cvtt_(F32(vv, 0xC)) << 24) | (((uint32_t)cvtt_(F32(vv, 0)) & 0xFFu) << 16) | (((uint32_t)cvtt_(F32(vv, 4)) & 0xFFu) << 8) | ((uint32_t)cvtt_(F32(vv, 8)) & 0xFFu);
            for (g = 0; g < (n4 = S32(ly, 0) / 4); g++) {
                uint32_t tt = U32(ly, -4) + (uint32_t)g * 0x90u;
                for (j = 0; j < 4; j++) {
                    float a0 = Rk - F32(tt, j * 4);
                    if (a0 >= edad || amin >= a0) continue;
                    quad_(fx, tt + 0x10u + (uint32_t)j * 0x20u, G, a0, Rk1 - F32(tt, j * 4), rec, u0, u1, color);
                }
            }
            (void)n4;
        }
        end_();
    }
}

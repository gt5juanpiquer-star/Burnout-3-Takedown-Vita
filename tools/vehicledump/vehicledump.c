/* vehicledump — Carga .bgv de coches y muestra estadísticas. Uso: vehicledump fichero.bgv... */
#include "game/vehicle.h"

#include <stdio.h>
#include <stdlib.h>

static void write_obj(const char *path, const VehicleModel *vm)
{
    FILE *f = fopen(path, "w");
    uint32_t i;
    if (!f) return;
    for (i = 0; i < vm->body.numVertices; i++)
        fprintf(f, "v %f %f %f\nvt %f %f\n", vm->body.vertices[i].x, vm->body.vertices[i].y, vm->body.vertices[i].z,
                vm->body.vertices[i].u, vm->body.vertices[i].v);
    for (i = 0; i + 2 < vm->body.numIndices; i += 3)
        fprintf(f, "f %u/%u %u/%u %u/%u\n", vm->body.indices[i] + 1, vm->body.indices[i] + 1, vm->body.indices[i + 1] + 1,
                vm->body.indices[i + 1] + 1, vm->body.indices[i + 2] + 1, vm->body.indices[i + 2] + 1);
    fclose(f);
}

int main(int argc, char **argv)
{
    int i, bad = 0;
    const char *obj = getenv("OBJ");   /* OBJ=salida.obj: exporta la carrocería del primer coche */
    for (i = 1; i < argc; i++) {
        FILE *f = fopen(argv[i], "rb");
        long n;
        uint8_t *d;
        VehicleModel vm;
        if (!f) { perror(argv[i]); bad++; continue; }
        fseek(f, 0, SEEK_END); n = ftell(f); fseek(f, 0, SEEK_SET);
        d = malloc((size_t)n);
        if (fread(d, 1, (size_t)n, f) != (size_t)n) n = 0;
        fclose(f);
        if (!VehicleModel_Load(&vm, d, (size_t)n)) { printf("MAL %s\n", argv[i]); bad++; free(d); continue; }
        printf("OK  %-40s %-12s %4u tris carroceria, %3u rueda, tam %.2fx%.2fx%.2f m, textura %ux%u %s\n", argv[i],
               vm.name, vm.body.numIndices / 3, vm.wheel.numIndices / 3, vm.body.max[0] - vm.body.min[0],
               vm.body.max[1] - vm.body.min[1], vm.body.max[2] - vm.body.min[2], vm.texture.width,
               vm.texture.height, vm.texture.pixels ? "" : "(SIN TEXTURA)");
        if (obj && i == 1) write_obj(obj, &vm);
        VehicleModel_Free(&vm);
        free(d);
    }
    return bad != 0;
}

// Aplica al proyecto de Ghidra los nombres de docs/matches/nombres.csv
// (direccion,nombre,confianza,nota). Crea la función si no existe.
// Uso: analyzeHeadless ghidra Burnout3 -process default.xbe -noanalysis \
//   -scriptPath tools/ghidra_scripts -postScript AplicarNombres.java docs/matches/nombres.csv
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.SourceType;
import java.nio.file.*;
import java.util.List;

public class AplicarNombres extends GhidraScript {
    @Override
    public void run() throws Exception {
        List<String> filas = Files.readAllLines(Paths.get(getScriptArgs()[0]));
        int n = 0;
        for (String fila : filas.subList(1, filas.size())) {
            String[] c = fila.split(",", 4);
            if (c.length < 2 || c[0].isBlank()) continue;
            var dir = toAddr(c[0].trim());
            Function f = getFunctionAt(dir);
            if (f == null) { disassemble(dir); f = createFunction(dir, null); }
            if (f == null) { printerr("No se pudo crear función en " + c[0]); continue; }
            f.setName(c[1].trim(), SourceType.USER_DEFINED);
            if (c.length > 3) f.setComment("[" + c[2].trim() + "] " + c[3].trim());
            n++;
        }
        println("Nombres aplicados: " + n);
    }
}

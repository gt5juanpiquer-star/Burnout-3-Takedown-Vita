// Funciones alcanzables desde main por llamadas directas (lo mínimo para arrancar), con tamaño.
// CSV: direccion,tamano,nombre,profundidad.   Uso: ... Alcanzables.java <salida.csv> <dir_main>
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import java.io.PrintWriter;
import java.util.*;

public class Alcanzables extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        Function main = getFunctionAt(toAddr(a[1]));
        Map<Function, Integer> depth = new LinkedHashMap<>();
        ArrayDeque<Function> q = new ArrayDeque<>();
        depth.put(main, 0);
        q.add(main);
        while (!q.isEmpty()) {
            Function f = q.poll();
            for (Function c : f.getCalledFunctions(monitor)) {
                if (c.isThunk() || c.isExternal()) continue;
                if (!depth.containsKey(c)) { depth.put(c, depth.get(f) + 1); q.add(c); }
            }
        }
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            w.println("direccion,tamano,nombre,profundidad");
            for (Map.Entry<Function, Integer> e : depth.entrySet())
                w.printf("0x%08X,%d,%s,%d%n", e.getKey().getEntryPoint().getOffset(), e.getKey().getBody().getNumAddresses(),
                         e.getKey().getName(), e.getValue());
        }
    }
}

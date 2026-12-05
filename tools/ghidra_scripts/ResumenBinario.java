// Resumen del binario tras el análisis: funciones identificadas y anclas de RenderWare.
// Uso headless: analyzeHeadless <proyecto> <nombre> -process default.xbe -noanalysis \
//   -scriptPath tools/ghidra_scripts -postScript ResumenBinario.java <salida.md>
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.program.model.symbol.*;
import ghidra.program.model.address.Address;
import java.io.PrintWriter;
import java.util.*;
import java.util.regex.*;

public class ResumenBinario extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String salida = args.length > 0 ? args[0] : "resumen-ghidra.md";
        Listing listing = currentProgram.getListing();
        ReferenceManager refs = currentProgram.getReferenceManager();

        // Funciones por bloque de memoria: total / con nombre (no FUN_)
        Map<String, int[]> porBloque = new LinkedHashMap<>();
        for (MemoryBlock b : currentProgram.getMemory().getBlocks()) porBloque.put(b.getName(), new int[2]);
        int total = 0, nombradas = 0;
        for (Function f : listing.getFunctions(true)) {
            MemoryBlock b = currentProgram.getMemory().getBlock(f.getEntryPoint());
            int[] c = porBloque.computeIfAbsent(b == null ? "?" : b.getName(), k -> new int[2]);
            boolean conNombre = !f.getName().startsWith("FUN_") && f.getSymbol().getSource() != SourceType.DEFAULT;
            c[0]++; total++;
            if (conNombre) { c[1]++; nombradas++; }
        }

        // Cadenas $Id: de RenderWare. Se buscan en los bytes (Ghidra no las marca todas
        // como cadenas). Suelen no tener referencias: su orden en memoria sigue el orden
        // de enlazado de los módulos, así que también sirven para ubicar el código de cada uno.
        Pattern p = Pattern.compile("RW36Active/rwsdk/(\\S+?)#\\d+");
        TreeMap<Address, String[]> rw = new TreeMap<>();
        byte[] patron = "$Id: //RenderWare/".getBytes("US-ASCII");
        Address a = currentProgram.getMinAddress();
        while ((a = currentProgram.getMemory().findBytes(a, patron, null, true, monitor)) != null) {
            byte[] buf = new byte[160];
            int n = currentProgram.getMemory().getBytes(a, buf);
            String txt = new String(buf, 0, n, "US-ASCII");
            Matcher m = p.matcher(txt);
            if (m.find()) {
                TreeSet<String> usos = new TreeSet<>();
                // la referencia suele apuntar al inicio de la cadena ("@(#)$Id..."), unos bytes antes
                for (int back = 0; back <= 8; back++) {
                    for (Reference r : refs.getReferencesTo(a.subtract(back))) {
                        Function f = listing.getFunctionContaining(r.getFromAddress());
                        usos.add(f != null ? f.getEntryPoint().toString() : r.getFromAddress() + " (sin función)");
                    }
                }
                MemoryBlock b = currentProgram.getMemory().getBlock(a);
                rw.put(a, new String[]{m.group(1), b == null ? "?" : b.getName(), String.join(", ", usos)});
            }
            a = a.add(patron.length);
        }

        try (PrintWriter w = new PrintWriter(salida, "UTF-8")) {
            w.println("# Resumen del análisis de Ghidra");
            w.println();
            w.println("- Programa: `" + currentProgram.getName() + "`, punto de entrada `" +
                    currentProgram.getSymbolTable().getExternalEntryPointIterator().next() + "`");
            w.printf("- Funciones: **%d**, identificadas por firma o nombre: **%d** (%.1f %%)%n",
                    total, nombradas, total == 0 ? 0 : 100.0 * nombradas / total);
            w.println();
            w.println("| Bloque | Funciones | Identificadas |");
            w.println("|---|---:|---:|");
            for (Map.Entry<String, int[]> e : porBloque.entrySet())
                if (e.getValue()[0] > 0) w.printf("| %s | %d | %d |%n", e.getKey(), e.getValue()[0], e.getValue()[1]);
            w.println();
            w.println("## Módulos de RenderWare 3.6 localizados (" + rw.size() + ")");
            w.println();
            w.println("| Dirección de la cadena | Bloque | Fichero fuente RW | Funciones que la usan |");
            w.println("|---|---|---|---|");
            for (Map.Entry<Address, String[]> e : rw.entrySet())
                w.println("| `" + e.getKey() + "` | " + e.getValue()[1] + " | `" + e.getValue()[0] + "` | " +
                        (e.getValue()[2].isEmpty() ? "—" : e.getValue()[2]) + " |");
        }
        println("Resumen escrito en " + salida);
    }
}

// Busca una cadena ASCII en el binario y lista las funciones que la referencian.
// Uso: ... -postScript BuscarCadena.java <salida.txt> <texto> [texto2 ...]
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.symbol.Reference;
import java.io.PrintWriter;

public class BuscarCadena extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            for (int i = 1; i < a.length; i++) {
                byte[] pat = a[i].getBytes("US-ASCII");
                Address p = currentProgram.getMinAddress();
                while ((p = currentProgram.getMemory().findBytes(p, pat, null, true, monitor)) != null) {
                    // retroceder al inicio de la cadena
                    Address s = p;
                    while (true) {
                        byte b = getByte(s.subtract(1));
                        if (b < 0x20 || b > 0x7e) break;
                        s = s.subtract(1);
                    }
                    byte[] buf = new byte[96];
                    currentProgram.getMemory().getBytes(s, buf);
                    int n = 0; while (n < buf.length && buf[n] != 0) n++;
                    w.printf("%s \"%s\"%n", s, new String(buf, 0, n, "US-ASCII"));
                    for (Reference r : getReferencesTo(s)) {
                        Function f = getFunctionContaining(r.getFromAddress());
                        w.printf("    ref desde %s en %s%n", r.getFromAddress(), f == null ? "?" : f.getName() + " @ " + f.getEntryPoint());
                    }
                    p = p.add(1);
                }
            }
        }
    }
}

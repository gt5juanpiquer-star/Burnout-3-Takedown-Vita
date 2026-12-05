// Escribe el desensamblado x86 de N instrucciones a partir de una dirección.
// Uso: ... -postScript Desensamblar.java <salida.txt> <direccion> [num_instrucciones=40]
// @category Burnout3

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Instruction;
import java.io.PrintWriter;

public class Desensamblar extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        int n = a.length > 2 ? Integer.parseInt(a[2]) : 40;
        Instruction ins = getInstructionAt(toAddr(a[1]));
        try (PrintWriter w = new PrintWriter(a[0], "UTF-8")) {
            for (int i = 0; i < n && ins != null; i++, ins = ins.getNext()) {
                StringBuilder hex = new StringBuilder();
                for (byte b : ins.getBytes()) hex.append(String.format("%02x", b & 0xff));
                w.printf("%s  %-20s %s%n", ins.getAddress(), hex, ins);
            }
        }
    }
}

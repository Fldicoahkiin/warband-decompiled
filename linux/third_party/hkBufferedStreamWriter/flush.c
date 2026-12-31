// hkBufferedStreamWriter::flush()  Linux 0x11098f0

/* hkBufferedStreamWriter::flush() */

void __thiscall hkBufferedStreamWriter::flush(hkBufferedStreamWriter *this)

{
  flushBuffer(this);
  if (*(long **)(this + 0x10) == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0110990a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x38))();
  return;
}


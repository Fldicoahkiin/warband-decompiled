// hkBufferedStreamWriter::seekTellSupported() const  Linux 0x1109660

/* hkBufferedStreamWriter::seekTellSupported() const */

undefined8 __thiscall hkBufferedStreamWriter::seekTellSupported(hkBufferedStreamWriter *this)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (*(long **)(this + 0x10) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))();
  }
  return uVar1;
}


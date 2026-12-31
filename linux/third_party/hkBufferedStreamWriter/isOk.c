// hkBufferedStreamWriter::isOk() const  Linux 0x11096c0

/* hkBufferedStreamWriter::isOk() const */

ulong __thiscall hkBufferedStreamWriter::isOk(hkBufferedStreamWriter *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(this + 0x10);
  if (plVar1 == (long *)0x0) {
    return (ulong)CONCAT31((int3)((uint)*(int *)(this + 0x24) >> 8),
                           *(int *)(this + 0x20) != *(int *)(this + 0x24));
  }
  uVar2 = (**(code **)(*plVar1 + 0x28))(plVar1);
  return uVar2;
}


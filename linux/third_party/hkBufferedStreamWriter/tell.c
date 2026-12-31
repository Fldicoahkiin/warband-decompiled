// hkBufferedStreamWriter::tell() const  Linux 0x1109680

/* hkBufferedStreamWriter::tell() const */

int __thiscall hkBufferedStreamWriter::tell(hkBufferedStreamWriter *this)

{
  int iVar1;
  
  if (*(long **)(this + 0x10) == (long *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x10) + 0x50))();
    if (iVar1 < 0) {
      return -1;
    }
  }
  return iVar1 + *(int *)(this + 0x20);
}


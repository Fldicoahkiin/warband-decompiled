// hkBufferedStreamWriter::flushBuffer()  Linux 0x11097e0

/* hkBufferedStreamWriter::flushBuffer() */

int __thiscall hkBufferedStreamWriter::flushBuffer(hkBufferedStreamWriter *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  
  plVar4 = *(long **)(this + 0x10);
  if (plVar4 == (long *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(this + 0x20);
  iVar3 = 0;
  if (0 < iVar1) {
    while( true ) {
      iVar2 = (**(code **)(*plVar4 + 0x30))
                        (plVar4,(long)iVar3 + *(long *)(this + 0x18),iVar1 - iVar3);
      iVar3 = iVar3 + iVar2;
      if (iVar2 == 0) {
        return iVar3;
      }
      if (iVar1 <= iVar3) break;
      plVar4 = *(long **)(this + 0x10);
    }
  }
  *(undefined4 *)(this + 0x20) = 0;
  return iVar3;
}


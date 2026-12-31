// hkBufferedStreamWriter::write(void const*, int)  Linux 0x1109920

/* hkBufferedStreamWriter::write(void const*, int) */

int __thiscall hkBufferedStreamWriter::write(hkBufferedStreamWriter *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  lVar4 = (long)*(int *)(this + 0x20);
  iVar3 = *(int *)(this + 0x24) - *(int *)(this + 0x20);
  iVar5 = param_2;
  if (iVar3 < param_2) {
    do {
      iVar5 = iVar5 - iVar3;
      hkString::memCpy((void *)(lVar4 + *(long *)(this + 0x18)),param_1,iVar3);
      iVar1 = *(int *)(this + 0x20);
      param_1 = (void *)((long)param_1 + (long)iVar3);
      *(int *)(this + 0x20) = iVar1 + iVar3;
      iVar2 = flushBuffer(this);
      if (iVar1 + iVar3 != iVar2) {
        return param_2 - iVar5;
      }
      lVar4 = (long)*(int *)(this + 0x20);
      iVar3 = *(int *)(this + 0x24) - *(int *)(this + 0x20);
    } while (iVar3 < iVar5);
  }
  hkString::memCpy((void *)(lVar4 + *(long *)(this + 0x18)),param_1,iVar5);
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + iVar5;
  return param_2;
}


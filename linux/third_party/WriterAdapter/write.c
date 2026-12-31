// hkSocket::WriterAdapter::write(void const*, int)  Linux 0x10fe320

/* hkSocket::WriterAdapter::write(void const*, int) */

int __thiscall hkSocket::WriterAdapter::write(WriterAdapter *this,void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      iVar1 = (**(code **)(**(long **)(this + 0x10) + 0x40))
                        (*(long **)(this + 0x10),(long)iVar2 + (long)param_1,param_2 - iVar2);
      iVar2 = iVar2 + iVar1;
      if (iVar1 == 0) {
        return iVar2;
      }
    } while (iVar2 < param_2);
  }
  return param_2;
}


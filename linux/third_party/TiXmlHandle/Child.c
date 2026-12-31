// TiXmlHandle::Child(int) const  Linux 0x10eada0

/* TiXmlHandle::Child(int) const */

void TiXmlHandle::Child(int param_1)

{
  long lVar1;
  int in_EDX;
  int iVar2;
  long *in_RSI;
  undefined4 in_register_0000003c;
  
  if (*in_RSI != 0) {
    lVar1 = *(long *)(*in_RSI + 0x28);
    if ((0 < in_EDX) && (lVar1 != 0)) {
      iVar2 = 0;
      do {
        lVar1 = *(long *)(lVar1 + 0x48);
        iVar2 = iVar2 + 1;
        if (lVar1 == 0) break;
      } while (iVar2 < in_EDX);
    }
    if (lVar1 != 0) {
      *(long *)CONCAT44(in_register_0000003c,param_1) = lVar1;
      return;
    }
  }
  *(long *)CONCAT44(in_register_0000003c,param_1) = 0;
  return;
}


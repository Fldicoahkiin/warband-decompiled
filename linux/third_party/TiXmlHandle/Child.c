// TiXmlHandle::Child(int) const  Linux 0x10eada0

/* TiXmlHandle::Child(int) const */

void TiXmlHandle::Child(void *result,TiXmlHandle *this,int param_3)

{
  long lVar1;
  int iVar2;
  
  if (*(long *)this != 0) {
    lVar1 = *(long *)(*(long *)this + 0x28);
    if ((0 < param_3) && (lVar1 != 0)) {
      iVar2 = 0;
      do {
        lVar1 = *(long *)(lVar1 + 0x48);
        iVar2 = iVar2 + 1;
        if (lVar1 == 0) break;
      } while (iVar2 < param_3);
    }
    if (lVar1 != 0) {
      *(long *)result = lVar1;
      return;
    }
  }
  *(undefined8 *)result = 0;
  return;
}


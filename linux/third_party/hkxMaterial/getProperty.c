// hkxMaterial::getProperty(int) const  Linux 0x1346d50

/* hkxMaterial::getProperty(int) const */

int __thiscall hkxMaterial::getProperty(hkxMaterial *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(this + 0xd0) + -1;
  if (-1 < iVar4) {
    piVar1 = (int *)(*(long *)(this + 200) + (long)iVar4 * 8);
    iVar2 = *piVar1;
    piVar3 = (int *)(*(long *)(this + 200) + -8 + (long)iVar4 * 8);
    while( true ) {
      if (iVar2 == param_1) {
        return piVar1[1];
      }
      iVar4 = iVar4 + -1;
      if (iVar4 == -1) break;
      iVar2 = *piVar3;
      piVar1 = piVar3;
      piVar3 = piVar3 + -2;
    }
  }
  return -1;
}


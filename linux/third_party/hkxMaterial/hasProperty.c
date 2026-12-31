// hkxMaterial::hasProperty(int) const  Linux 0x1346db0

/* hkxMaterial::hasProperty(int) const */

undefined8 __thiscall hkxMaterial::hasProperty(hkxMaterial *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(this + 0xd0) + -1;
  if (iVar2 < 0) {
    return 0;
  }
  if (*(int *)(*(long *)(this + 200) + (long)iVar2 * 8) != param_1) {
    piVar3 = (int *)(*(long *)(this + 200) + -8 + (long)iVar2 * 8);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 == -1) {
        return 0;
      }
      iVar1 = *piVar3;
      piVar3 = piVar3 + -2;
    } while (iVar1 != param_1);
  }
  return 1;
}


// hkpBreakableMultiMaterial::findSubMaterial(hkpBreakableMaterial const*) const  Linux 0x1281e30

/* hkpBreakableMultiMaterial::findSubMaterial(hkpBreakableMaterial const*) const */

int __thiscall
hkpBreakableMultiMaterial::findSubMaterial
          (hkpBreakableMultiMaterial *this,hkpBreakableMaterial *param_1)

{
  hkpBreakableMaterial *phVar1;
  int iVar2;
  long *plVar3;
  
  iVar2 = *(int *)(this + 0x28) + -1;
  if (iVar2 < 0) {
    iVar2 = -1;
  }
  else if (param_1 != *(hkpBreakableMaterial **)(*(long *)(this + 0x20) + (long)iVar2 * 8)) {
    plVar3 = (long *)(*(long *)(this + 0x20) + -8 + (long)iVar2 * 8);
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 == -1) {
        return -1;
      }
      phVar1 = (hkpBreakableMaterial *)*plVar3;
      plVar3 = plVar3 + -1;
    } while (param_1 != phVar1);
  }
  return iVar2;
}


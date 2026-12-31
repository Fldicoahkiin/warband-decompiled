// hkcdPlanarSolid::computeNumNodesWithLabel(unsigned int) const  Linux 0x114f140

/* hkcdPlanarSolid::computeNumNodesWithLabel(unsigned int) const */

int __thiscall hkcdPlanarSolid::computeNumNodesWithLabel(hkcdPlanarSolid *this,uint param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = *(int *)(*(long *)(this + 0x18) + 0x18) - 1;
  if ((int)uVar3 < 0) {
    return 0;
  }
  lVar4 = 0;
  iVar2 = 0;
  do {
    uVar1 = *(ushort *)
             (*(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)uVar3 * 0x28 + 0x24 + lVar4);
    if (uVar1 != 0xf) {
      iVar2 = iVar2 + (uint)(uVar1 == param_1);
    }
    lVar4 = lVar4 + -0x28;
  } while (lVar4 != (ulong)uVar3 * -0x28 + -0x28);
  return iVar2;
}


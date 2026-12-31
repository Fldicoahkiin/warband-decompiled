// hkcdPlanarSolid::computeNumLeafNodes() const  Linux 0x114f0e0

/* hkcdPlanarSolid::computeNumLeafNodes() const */

int __thiscall hkcdPlanarSolid::computeNumLeafNodes(hkcdPlanarSolid *this)

{
  short sVar1;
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
    sVar1 = *(short *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (long)(int)uVar3 * 0x28 + 0x24 +
                      lVar4);
    if (sVar1 != 0xf) {
      iVar2 = (iVar2 + 1) - (uint)(sVar1 == 0);
    }
    lVar4 = lVar4 + -0x28;
  } while (lVar4 != (ulong)uVar3 * -0x28 + -0x28);
  return iVar2;
}


// hkcdPlanarSolid::computeMaxDepth() const  Linux 0x114f020

/* hkcdPlanarSolid::computeMaxDepth() const */

int __thiscall hkcdPlanarSolid::computeMaxDepth(hkcdPlanarSolid *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  long lVar8;
  
  iVar7 = *(int *)(*(long *)(this + 0x18) + 0x18) + -1;
  if (iVar7 < 0) {
    return 0;
  }
  lVar3 = *(long *)(*(long *)(this + 0x18) + 0x10);
  lVar1 = lVar3 + (long)iVar7 * 0x28;
  iVar4 = 0;
  psVar6 = (short *)(lVar1 + 0x24);
  lVar8 = (long)iVar7 * -0x28 - lVar3;
  do {
    if ((*psVar6 != 0xf) && (*psVar6 == 0)) {
      iVar2 = *(int *)((long)psVar6 + lVar1 + -0x20 + lVar8);
      if ((iVar2 != -1) &&
         (((*(short *)(lVar3 + 0x24 + (long)iVar2 * 0x28) != 0 &&
           (iVar2 = *(int *)((long)psVar6 + lVar1 + -0x1c + lVar8), iVar2 != -1)) &&
          (*(short *)(lVar3 + 0x24 + (long)iVar2 * 0x28) != 0)))) {
        iVar5 = 0;
        iVar2 = iVar7;
        do {
          iVar5 = iVar5 + 1;
          iVar2 = *(int *)(lVar3 + (long)iVar2 * 0x28);
        } while (iVar2 != -1);
        if (iVar4 < iVar5) {
          iVar4 = iVar5;
        }
      }
    }
    iVar7 = iVar7 + -1;
    psVar6 = psVar6 + -0x14;
  } while (iVar7 != -1);
  return iVar4;
}


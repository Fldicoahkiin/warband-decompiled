// hkImage::Descriptor::isInterleaved() const  Linux 0x11de290

/* hkImage::Descriptor::isInterleaved() const */

undefined8 __thiscall hkImage::Descriptor::isInterleaved(Descriptor *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  
  uVar9 = *(int *)(this + 0x10) - 1;
  if ((int)uVar9 < 0) {
    return 1;
  }
  lVar3 = *(long *)(this + 8);
  lVar5 = (long)(int)uVar9 * 0xc;
  iVar1 = *(int *)(lVar3 + lVar5);
  piVar8 = (int *)(lVar3 + lVar5) + 1;
  iVar7 = iVar1;
  while( true ) {
    iVar7 = *piVar8 * *(int *)(this + 4) + iVar7;
    if (iVar7 <= iVar1) {
      return 0;
    }
    piVar6 = (int *)(lVar3 + -0xc + lVar5);
    uVar4 = uVar9;
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
      iVar2 = *piVar6;
      piVar6 = piVar6 + -3;
      if (iVar7 <= iVar2) {
        return 0;
      }
    }
    if (piVar8 + -3 == (int *)(lVar3 + -8 + lVar5 + (ulong)uVar9 * -0xc)) break;
    iVar7 = piVar8[-4];
    piVar8 = piVar8 + -3;
  }
  return 1;
}


// hkcdPlanarSolid::collapseUnknownLabels()  Linux 0x114eeb0

/* hkcdPlanarSolid::collapseUnknownLabels() */

int __thiscall hkcdPlanarSolid::collapseUnknownLabels(hkcdPlanarSolid *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  long lVar11;
  
  iVar6 = 0;
LAB_0114eeb8:
  lVar8 = *(long *)(this + 0x18);
  iVar7 = *(int *)(lVar8 + 0x18) + -1;
  if (iVar7 < 0) {
    return iVar6;
  }
  bVar5 = false;
  lVar9 = (long)iVar7 * 0x28;
  do {
    lVar8 = *(long *)(lVar8 + 0x10);
    piVar1 = (int *)(lVar8 + lVar9);
    if ((short)piVar1[9] == 0) {
      iVar3 = piVar1[2];
      piVar2 = (int *)(lVar8 + (long)piVar1[1] * 0x28);
      piVar10 = (int *)(lVar8 + (long)iVar3 * 0x28);
      if ((short)piVar2[9] == 3) {
        iVar4 = *piVar1;
      }
      else {
        if ((short)piVar10[9] != 3) goto joined_r0x0114eef6;
        iVar4 = *piVar1;
        iVar3 = piVar1[1];
        piVar10 = piVar2;
      }
      if (iVar4 == -1) {
        *(int *)(this + 0x28) = iVar3;
      }
      else {
        lVar8 = lVar8 + (long)iVar4 * 0x28;
        if (iVar7 == *(int *)(lVar8 + 4)) {
          *(int *)(lVar8 + 4) = iVar3;
        }
        else {
          *(int *)(lVar8 + 8) = iVar3;
        }
      }
      if ((short)piVar10[9] != 0xf) {
        *piVar10 = *piVar1;
      }
      bVar5 = true;
      piVar10 = piVar1 + 1;
      if ((short)piVar2[9] != 3) {
        piVar10 = piVar1 + 2;
      }
      lVar8 = *(long *)(this + 0x18);
      iVar6 = iVar6 + 1;
      iVar3 = *piVar10;
      lVar11 = (long)iVar3 * 0x28;
      *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + lVar11) = *(undefined4 *)(lVar8 + 0x30);
      *(undefined2 *)(*(long *)(lVar8 + 0x10) + 0x24 + lVar11) = 0xf;
      *(int *)(lVar8 + 0x30) = iVar3;
      lVar8 = *(long *)(this + 0x18);
      *(undefined4 *)(*(long *)(lVar8 + 0x10) + 0xc + lVar9) = *(undefined4 *)(lVar8 + 0x30);
      *(undefined2 *)(*(long *)(lVar8 + 0x10) + 0x24 + lVar9) = 0xf;
      *(int *)(lVar8 + 0x30) = iVar7;
    }
joined_r0x0114eef6:
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    lVar9 = lVar9 + -0x28;
    lVar8 = *(long *)(this + 0x18);
  } while( true );
  if (!bVar5) {
    return iVar6;
  }
  goto LAB_0114eeb8;
}


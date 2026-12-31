// hkcdPlanarSolid::collapseIdenticalLabels()  Linux 0x114c4b0

/* hkcdPlanarSolid::collapseIdenticalLabels() */

int __thiscall hkcdPlanarSolid::collapseIdenticalLabels(hkcdPlanarSolid *this)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  short sVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *(long *)(this + 0x18);
  iVar3 = -1;
  do {
    iVar3 = iVar3 + 1;
    iVar7 = *(int *)(lVar9 + 0x18) + -1;
    if (iVar7 < 0) {
      return iVar3;
    }
    bVar2 = false;
    lVar8 = (long)iVar7 * 0x28;
    do {
      while( true ) {
        lVar5 = *(long *)(lVar9 + 0x10);
        lVar4 = lVar5 + lVar8;
        if ((((*(short *)(lVar4 + 0x24) != 0) || (iVar7 == -1)) ||
            (sVar6 = *(short *)(lVar5 + 0x24 + (long)*(int *)(lVar4 + 4) * 0x28),
            sVar6 != *(short *)(lVar5 + 0x24 + (long)*(int *)(lVar4 + 8) * 0x28))) ||
           (1 < (ushort)(sVar6 - 1U))) break;
        lVar4 = (long)iVar7;
        sVar6 = *(short *)(lVar5 + 0x24 + (long)*(int *)(lVar5 + 4 + lVar4 * 0x28) * 0x28);
        do {
          lVar9 = lVar4 * 0x28;
          *(short *)(lVar5 + 0x24 + lVar9) = sVar6;
          lVar5 = *(long *)(this + 0x18);
          iVar1 = *(int *)(*(long *)(lVar5 + 0x10) + 4 + lVar9);
          lVar10 = (long)iVar1 * 0x28;
          *(undefined4 *)(*(long *)(lVar5 + 0x10) + 0xc + lVar10) = *(undefined4 *)(lVar5 + 0x30);
          *(undefined2 *)(*(long *)(lVar5 + 0x10) + 0x24 + lVar10) = 0xf;
          *(int *)(lVar5 + 0x30) = iVar1;
          lVar5 = *(long *)(this + 0x18);
          iVar1 = *(int *)(*(long *)(lVar5 + 0x10) + 8 + lVar9);
          lVar10 = (long)iVar1 * 0x28;
          *(undefined4 *)(*(long *)(lVar5 + 0x10) + 0xc + lVar10) = *(undefined4 *)(lVar5 + 0x30);
          *(undefined2 *)(*(long *)(lVar5 + 0x10) + 0x24 + lVar10) = 0xf;
          *(int *)(lVar5 + 0x30) = iVar1;
          *(undefined4 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 4 + lVar9) = 0xffffffff;
          *(undefined4 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 8 + lVar9) = 0xffffffff;
          lVar9 = *(long *)(this + 0x18);
          lVar5 = *(long *)(lVar9 + 0x10);
          iVar1 = *(int *)(lVar5 + lVar4 * 0x28);
          lVar4 = (long)iVar1;
          if ((iVar1 == -1) ||
             (lVar10 = lVar5 + lVar4 * 0x28,
             sVar6 = *(short *)(lVar5 + 0x24 + (long)*(int *)(lVar10 + 4) * 0x28),
             sVar6 != *(short *)(lVar5 + 0x24 + (long)*(int *)(lVar10 + 8) * 0x28))) break;
        } while ((ushort)(sVar6 - 1U) < 2);
        iVar7 = iVar7 + -1;
        lVar8 = lVar8 + -0x28;
        bVar2 = true;
        if (iVar7 == -1) goto LAB_0114c61f;
      }
      iVar7 = iVar7 + -1;
      lVar8 = lVar8 + -0x28;
    } while (iVar7 != -1);
LAB_0114c61f:
    if (!bVar2) {
      return iVar3;
    }
  } while( true );
}


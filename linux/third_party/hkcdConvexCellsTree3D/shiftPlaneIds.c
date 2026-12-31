// hkcdConvexCellsTree3D::shiftPlaneIds(int)  Linux 0x1158060

/* hkcdConvexCellsTree3D::shiftPlaneIds(int) */

void __thiscall hkcdConvexCellsTree3D::shiftPlaneIds(hkcdConvexCellsTree3D *this,int param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int *piVar5;
  uint *puVar6;
  
  lVar3 = *(long *)(this + 0x20);
  iVar1 = *(int *)(lVar3 + 0x18);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      puVar6 = (uint *)(*(long *)(lVar3 + 0x10) + lVar4);
      uVar2 = *puVar6;
      if (uVar2 != 0xfffffff) {
        if (5 < (int)(uVar2 & 0xefffffff)) {
          *puVar6 = uVar2 + param_1;
        }
        if (5 < (int)(puVar6[1] & 0xefffffff)) {
          puVar6[1] = puVar6[1] + param_1;
        }
        if (5 < (int)(puVar6[2] & 0xefffffff)) {
          puVar6[2] = puVar6[2] + param_1;
        }
        lVar3 = *(long *)(this + 0x20);
      }
      lVar4 = lVar4 + 0x40;
    } while (lVar4 != ((ulong)(iVar1 - 1) + 1) * 0x40);
  }
  iVar1 = *(int *)(lVar3 + 0x28);
  if (0 < iVar1) {
    lVar4 = 0;
    do {
      piVar5 = (int *)(*(long *)(lVar3 + 0x20) + lVar4);
      if (((*piVar5 != -1) && (uVar2 = piVar5[4], uVar2 != 0xfffffff)) &&
         (5 < (int)(uVar2 & 0xefffffff))) {
        piVar5[4] = uVar2 + param_1;
        lVar3 = *(long *)(this + 0x20);
      }
      lVar4 = lVar4 + 0x24;
    } while (lVar4 != ((ulong)(iVar1 - 1) * 9 + 9) * 4);
  }
  iVar1 = *(int *)(lVar3 + 0x38);
  if (0 < iVar1) {
    lVar4 = 0;
    while( true ) {
      puVar6 = (uint *)(*(long *)(lVar3 + 0x30) + lVar4);
      uVar2 = *puVar6;
      if ((uVar2 != 0xfffffff) && (5 < (int)(uVar2 & 0xefffffff))) {
        *puVar6 = uVar2 + param_1;
      }
      lVar4 = lVar4 + 0x20;
      if (lVar4 == ((ulong)(iVar1 - 1) + 1) * 0x20) break;
      lVar3 = *(long *)(this + 0x20);
    }
  }
  return;
}


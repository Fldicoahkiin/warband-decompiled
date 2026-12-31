// hkcdConvexCellsTree3D::collectUsedPlaneIds(hkBitField&) const  Linux 0x11581a0

/* hkcdConvexCellsTree3D::collectUsedPlaneIds(hkBitField&) const */

void __thiscall
hkcdConvexCellsTree3D::collectUsedPlaneIds(hkcdConvexCellsTree3D *this,hkBitField *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  long lVar6;
  uint *puVar7;
  
  lVar4 = *(long *)(this + 0x20);
  iVar2 = *(int *)(lVar4 + 0x18);
  if (0 < iVar2) {
    lVar6 = 0;
    do {
      puVar7 = (uint *)(*(long *)(lVar4 + 0x10) + lVar6);
      uVar3 = *puVar7;
      if (uVar3 != 0xfffffff) {
        puVar1 = (uint *)(*(long *)param_1 + (long)((int)(uVar3 & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
        puVar1 = (uint *)(*(long *)param_1 + (long)((int)(puVar7[1] & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)puVar7[1] & 0x1f);
        puVar1 = (uint *)(*(long *)param_1 + (long)((int)(puVar7[2] & 0xefffffff) >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)puVar7[2] & 0x1f);
        lVar4 = *(long *)(this + 0x20);
      }
      lVar6 = lVar6 + 0x40;
    } while (lVar6 != ((ulong)(iVar2 - 1) + 1) * 0x40);
  }
  iVar2 = *(int *)(lVar4 + 0x28);
  if (0 < iVar2) {
    lVar6 = 0;
    do {
      piVar5 = (int *)(*(long *)(lVar4 + 0x20) + lVar6);
      if ((*piVar5 != -1) && (uVar3 = piVar5[4], uVar3 != 0xfffffff)) {
        puVar7 = (uint *)(*(long *)param_1 + (long)((int)(uVar3 & 0xefffffff) >> 5) * 4);
        *puVar7 = *puVar7 | 1 << ((byte)uVar3 & 0x1f);
        lVar4 = *(long *)(this + 0x20);
      }
      lVar6 = lVar6 + 0x24;
    } while (lVar6 != ((ulong)(iVar2 - 1) * 9 + 9) * 4);
  }
  iVar2 = *(int *)(lVar4 + 0x38);
  if (0 < iVar2) {
    lVar6 = 0;
    while( true ) {
      uVar3 = *(uint *)(*(long *)(lVar4 + 0x30) + lVar6);
      if (uVar3 != 0xfffffff) {
        puVar7 = (uint *)(*(long *)param_1 + (long)((int)(uVar3 & 0xefffffff) >> 5) * 4);
        *puVar7 = *puVar7 | 1 << ((byte)uVar3 & 0x1f);
      }
      lVar6 = lVar6 + 0x20;
      if (lVar6 == ((ulong)(iVar2 - 1) + 1) * 0x20) break;
      lVar4 = *(long *)(this + 0x20);
    }
  }
  **(uint **)param_1 = **(uint **)param_1 | 0x20;
  **(uint **)param_1 = **(uint **)param_1 | 0x10;
  **(uint **)param_1 = **(uint **)param_1 | 8;
  **(uint **)param_1 = **(uint **)param_1 | 4;
  **(uint **)param_1 = **(uint **)param_1 | 2;
  **(uint **)param_1 = **(uint **)param_1 | 1;
  return;
}


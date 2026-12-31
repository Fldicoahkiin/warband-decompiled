// hkcdConvexCellsTree3D::findOutputCell()  Linux 0x11573f0

/* hkcdConvexCellsTree3D::findOutputCell() */

int __thiscall hkcdConvexCellsTree3D::findOutputCell(hkcdConvexCellsTree3D *this)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  long lVar5;
  
  iVar3 = *(int *)(*(long *)(this + 0x18) + 0x20);
  if (iVar3 != -1) {
    do {
      lVar1 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar3 * 0x48;
      if (((*(byte *)(lVar1 + 0x40) & 4) != 0) && (0 < *(int *)(lVar1 + 0x10))) {
        lVar5 = (ulong)**(uint **)(lVar1 + 8) * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30);
        if (*(int *)(lVar5 + 4) == -1) {
          return iVar3;
        }
        if (*(int *)(lVar5 + 8) == -1) {
          return iVar3;
        }
        puVar4 = *(uint **)(lVar1 + 8) + 1;
        puVar2 = puVar4 + (*(int *)(lVar1 + 0x10) - 1);
        while (puVar4 != puVar2) {
          lVar5 = (ulong)*puVar4 * 0x20 + *(long *)(*(long *)(this + 0x20) + 0x30);
          if (*(int *)(lVar5 + 4) == -1) {
            return iVar3;
          }
          puVar4 = puVar4 + 1;
          if (*(int *)(lVar5 + 8) == -1) {
            return iVar3;
          }
        }
      }
      iVar3 = *(int *)(lVar1 + 0x3c);
    } while (iVar3 != -1);
  }
  return -1;
}


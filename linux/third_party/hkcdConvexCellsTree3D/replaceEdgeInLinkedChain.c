// hkcdConvexCellsTree3D::replaceEdgeInLinkedChain(unsigned int, unsigned int)  Linux 0x1162de0

/* hkcdConvexCellsTree3D::replaceEdgeInLinkedChain(unsigned int, unsigned int) */

void __thiscall
hkcdConvexCellsTree3D::replaceEdgeInLinkedChain
          (hkcdConvexCellsTree3D *this,uint param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  
  if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
    lVar5 = *(long *)(*(long *)(this + 0x20) + 0x20);
    lVar1 = lVar5 + (ulong)param_1 * 0x24;
    lVar2 = lVar5 + (ulong)param_2 * 0x24;
    uVar4 = *(uint *)(lVar1 + 0x18);
    if (uVar4 == param_1) {
      uVar4 = *(uint *)(lVar1 + 0x14);
      if (uVar4 != 0xffffffff) {
        while( true ) {
          lVar5 = lVar5 + (ulong)uVar4 * 0x24;
          *(uint *)(lVar5 + 0x18) = param_2;
          uVar4 = *(uint *)(lVar5 + 0x14);
          if (uVar4 == 0xffffffff) break;
          lVar5 = *(long *)(*(long *)(this + 0x20) + 0x20);
        }
      }
      *(uint *)(lVar2 + 0x18) = param_2;
    }
    else {
      do {
        lVar3 = lVar5 + (ulong)uVar4 * 0x24;
        uVar4 = *(uint *)(lVar3 + 0x14);
      } while (param_1 != uVar4);
      *(uint *)(lVar3 + 0x14) = param_2;
      *(undefined4 *)(lVar2 + 0x18) = *(undefined4 *)(lVar1 + 0x18);
    }
    *(undefined4 *)(lVar2 + 0x14) = *(undefined4 *)(lVar1 + 0x14);
  }
  return;
}


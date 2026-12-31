// hkcdConvexCellsTree3D::buildFromSolid(hkcdPlanarSolid*)  Linux 0x115ed70

/* hkcdConvexCellsTree3D::buildFromSolid(hkcdPlanarSolid*) */

void __thiscall
hkcdConvexCellsTree3D::buildFromSolid(hkcdConvexCellsTree3D *this,hkcdPlanarSolid *param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_58 [4];
  undefined4 local_48 [4];
  int *local_38;
  uint local_30;
  uint local_2c;
  
  iVar4 = createBoundaryCell(this);
  *(int *)(*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)*(int *)(param_1 + 0x28) * 0x28 +
          0x20) = iVar4;
  *(undefined4 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar4 * 0x48) =
       *(undefined4 *)(param_1 + 0x28);
  this[0x32] = (hkcdConvexCellsTree3D)0x0;
  iVar4 = *(int *)(param_1 + 0x28);
  local_30 = 0;
  local_38 = (int *)0x0;
  local_2c = 0x80000000;
  hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,4);
  local_38[(int)local_30] = iVar4;
  local_30 = local_30 + 1;
  while (local_30 != 0) {
    while( true ) {
      local_30 = local_30 - 1;
      lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)*local_38 * 0x28;
      if (local_30 != 0) {
        *local_38 = local_38[(int)local_30];
      }
      iVar4 = *(int *)(lVar1 + 0x20);
      if (*(short *)(lVar1 + 0x24) != 0) break;
      local_58[0] = 0xffffffff;
      local_48[0] = 0xffffffff;
      if (iVar4 != -1) {
        splitCell(this,(long)iVar4,*(undefined4 *)(lVar1 + 0x10),*(undefined8 *)(lVar1 + 0x18),
                  local_58,local_48,1);
      }
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)*(int *)(lVar1 + 4) * 0x28 + 0x20) =
           local_58[0];
      if (local_30 == (local_2c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,4);
      }
      local_38[(int)local_30] = *(int *)(lVar1 + 4);
      local_30 = local_30 + 1;
      *(undefined4 *)
       (*(long *)(*(long *)(param_1 + 0x18) + 0x10) + (long)*(int *)(lVar1 + 8) * 0x28 + 0x20) =
           local_48[0];
      if (local_30 == (local_2c & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,4);
      }
      local_38[(int)local_30] = *(int *)(lVar1 + 8);
      local_30 = local_30 + 1;
      if (local_30 == 0) goto LAB_0115ef21;
    }
    if (iVar4 != -1) {
      lVar2 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)iVar4 * 0x48;
      uVar3 = *(uint *)(lVar2 + 0x40);
      *(uint *)(lVar2 + 0x40) = uVar3 | 4;
      if (*(short *)(lVar1 + 0x24) == 1) {
        *(uint *)(lVar2 + 0x40) = uVar3 & 0xfffffffe | 6;
      }
      else {
        *(uint *)(lVar2 + 0x40) = uVar3 & 0xfffffffd | 5;
      }
    }
  }
LAB_0115ef21:
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 2);
  }
  return;
}


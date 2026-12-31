// hkcdPlanarSolid::buildConvex(hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> const*, int)  Linux 0x114c060

/* hkcdPlanarSolid::buildConvex(hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant> const*, int) */

void __thiscall hkcdPlanarSolid::buildConvex(hkcdPlanarSolid *this,hkHandle *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  int iVar11;
  
  if (param_2 == 0) {
    return;
  }
  lVar7 = *(long *)(this + 0x18);
  iVar5 = *(int *)(lVar7 + 0x30);
  if (iVar5 == -1) {
    iVar5 = FUN_0114bd00();
    lVar10 = (long)iVar5;
    lVar6 = lVar10 * 0x28;
  }
  else {
    lVar10 = (long)iVar5;
    lVar6 = lVar10 * 0x28;
    lVar8 = *(long *)(lVar7 + 0x10) + lVar6;
    *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar8 + 0xc);
    *(undefined4 *)(lVar8 + 0xc) = 0xffffffff;
  }
  *(undefined4 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + lVar6) = 0xffffffff;
  *(undefined8 *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 0x18 + lVar6) = 0xffffff00000000;
  *(int *)(this + 0x28) = iVar5;
  if (0 < param_2) {
    puVar2 = (undefined4 *)(param_1 + (ulong)(param_2 - 1) * 4 + 4);
    lVar7 = *(long *)(*(long *)(this + 0x18) + 0x10);
    while( true ) {
      lVar10 = lVar10 * 0x28;
      lVar7 = lVar7 + lVar10;
      *(undefined4 *)(lVar7 + 0x20) = 0;
      *(undefined2 *)(lVar7 + 0x24) = 0;
      *(undefined4 *)(lVar7 + 0x10) = *(undefined4 *)param_1;
      lVar7 = *(long *)(this + 0x18);
      iVar11 = *(int *)(lVar7 + 0x30);
      if (iVar11 == -1) {
        uVar3 = *(uint *)(lVar7 + 0x18);
        if (uVar3 == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar7 + 0x10),
                     0x28);
          uVar3 = *(uint *)(lVar7 + 0x18);
        }
        puVar1 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar3 * 0x28);
        *puVar1 = 0xffffffff;
        *(undefined2 *)(puVar1 + 9) = 0xf;
        *(undefined2 *)((long)puVar1 + 0x26) = 0;
        iVar11 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar7 + 0x18) = iVar11 + 1;
        *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar11 * 0x28) = 0xffffffff;
        iVar11 = *(int *)(lVar7 + 0x18) + -1;
        lVar8 = (long)iVar11 * 0x28;
      }
      else {
        lVar8 = (long)iVar11 * 0x28;
        lVar6 = *(long *)(lVar7 + 0x10) + lVar8;
        *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar6 + 0xc);
        *(undefined4 *)(lVar6 + 0xc) = 0xffffffff;
      }
      piVar9 = (int *)(lVar8 + *(long *)(*(long *)(this + 0x18) + 0x10));
      piVar9[1] = -1;
      piVar9[2] = -1;
      *(undefined2 *)(piVar9 + 9) = 1;
      piVar9[4] = 0xfffffff;
      *piVar9 = iVar5;
      piVar9[8] = 0;
      piVar9[5] = -1;
      piVar9[6] = 0;
      piVar9[7] = 0xffffff;
      lVar7 = *(long *)(this + 0x18);
      iVar4 = *(int *)(lVar7 + 0x30);
      if (iVar4 == -1) {
        uVar3 = *(uint *)(lVar7 + 0x18);
        if (uVar3 == (*(uint *)(lVar7 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar7 + 0x10),
                     0x28);
          uVar3 = *(uint *)(lVar7 + 0x18);
        }
        puVar1 = (undefined4 *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar3 * 0x28);
        *puVar1 = 0xffffffff;
        *(undefined2 *)(puVar1 + 9) = 0xf;
        *(undefined2 *)((long)puVar1 + 0x26) = 0;
        iVar4 = *(int *)(lVar7 + 0x18);
        *(int *)(lVar7 + 0x18) = iVar4 + 1;
        *(undefined4 *)(*(long *)(lVar7 + 0x10) + 0xc + (long)iVar4 * 0x28) = 0xffffffff;
        iVar4 = *(int *)(lVar7 + 0x18) + -1;
        lVar6 = (long)iVar4 * 0x28;
      }
      else {
        lVar6 = (long)iVar4 * 0x28;
        lVar8 = *(long *)(lVar7 + 0x10) + lVar6;
        *(undefined4 *)(lVar7 + 0x30) = *(undefined4 *)(lVar8 + 0xc);
        *(undefined4 *)(lVar8 + 0xc) = 0xffffffff;
      }
      param_1 = (hkHandle *)((long)param_1 + 4);
      piVar9 = (int *)(lVar6 + *(long *)(*(long *)(this + 0x18) + 0x10));
      piVar9[4] = 0xfffffff;
      piVar9[5] = -1;
      piVar9[1] = -1;
      piVar9[2] = -1;
      *(undefined2 *)(piVar9 + 9) = 2;
      *piVar9 = iVar5;
      piVar9[8] = 0;
      piVar9[6] = 0;
      piVar9[7] = 0xffffff;
      *(int *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 4 + lVar10) = iVar11;
      *(int *)(*(long *)(*(long *)(this + 0x18) + 0x10) + 8 + lVar10) = iVar4;
      lVar7 = *(long *)(*(long *)(this + 0x18) + 0x10);
      iVar5 = *(int *)(lVar7 + 4 + lVar10);
      if ((undefined4 *)param_1 == puVar2) break;
      lVar10 = (long)iVar5;
    }
  }
  return;
}


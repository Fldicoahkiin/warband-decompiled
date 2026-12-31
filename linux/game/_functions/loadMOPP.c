// loadMOPP(std::vector<rglVec3, std::allocator<rglVec3>> const&, std::vector<int, std::allocator<int>> const&, bool)  Linux 0xe5c0e0

/* loadMOPP(std::vector<rglVec3, std::allocator<rglVec3> > const&, std::vector<int,
   std::allocator<int> > const&, bool) */

hkpMoppBvTreeShape * loadMOPP(vector *param_1,vector *param_2,bool param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  hkpSimpleMeshShape *this;
  undefined4 *puVar5;
  ulong uVar6;
  hkpMoppCode *phVar7;
  hkpMoppBvTreeShape *this_00;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined7 in_register_00000011;
  int *piVar11;
  undefined4 *puVar12;
  long *in_FS_OFFSET;
  bool bVar13;
  undefined8 local_78;
  undefined8 uStack_70;
  hkpMoppCompilerInput local_68 [56];
  long local_30;
  
  local_30 = in_FS_OFFSET[5];
  this = (hkpSimpleMeshShape *)
         (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                   (*(long **)(*in_FS_OFFSET + 0x58),0x60,CONCAT71(in_register_00000011,param_3));
                    /* try { // try from 00e5c12b to 00e5c12f has its CatchHandler @ 00e5c3c2 */
  hkpSimpleMeshShape::hkpSimpleMeshShape(this,hkConvexShapeDefaultRadius);
  iVar10 = (int)(*(long *)(param_1 + 8) - *(long *)param_1 >> 4);
  if ((int)(*(uint *)(this + 0x34) & 0x3fffffff) < iVar10) {
    iVar4 = (*(uint *)(this + 0x34) & 0x3fffffff) * 2;
    if (iVar4 <= iVar10) {
      iVar4 = iVar10;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x28,iVar4,0x10);
    *(int *)(this + 0x30) = iVar10;
LAB_00e5c16a:
    lVar3 = *(long *)param_1;
    puVar5 = (undefined4 *)(lVar3 + 4);
    puVar8 = *(undefined4 **)(this + 0x28);
    do {
      puVar12 = puVar5 + 4;
      *puVar8 = puVar5[-1];
      puVar8[1] = *puVar5;
      puVar8[2] = puVar5[1];
      puVar8[3] = puVar5[2];
      puVar5 = puVar12;
      puVar8 = puVar8 + 4;
    } while ((undefined4 *)(lVar3 + 0x14 + (ulong)(iVar10 - 1) * 0x10) != puVar12);
  }
  else {
    *(int *)(this + 0x30) = iVar10;
    if (0 < iVar10) goto LAB_00e5c16a;
  }
  uVar6 = *(long *)(param_2 + 8) - *(long *)param_2 >> 2;
  if (uVar6 == 0) {
    iVar10 = iVar10 / 3;
    if ((int)(*(uint *)(this + 0x44) & 0x3fffffff) < iVar10) {
      iVar4 = (*(uint *)(this + 0x44) & 0x3fffffff) * 2;
      if (iVar4 <= iVar10) {
        iVar4 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,iVar4,0x10);
      *(int *)(this + 0x40) = iVar10;
    }
    else {
      *(int *)(this + 0x40) = iVar10;
      if (iVar10 < 1) goto LAB_00e5c22e;
    }
    iVar4 = 0;
    piVar11 = *(int **)(this + 0x38);
    do {
      *piVar11 = iVar4;
      piVar11[1] = iVar4 + 1;
      iVar1 = iVar4 + 2;
      iVar4 = iVar4 + 3;
      piVar11[2] = iVar1;
      piVar11 = piVar11 + 4;
    } while (iVar10 * 3 != iVar4);
  }
  else {
    iVar10 = (int)(uVar6 / 3);
    if ((int)(*(uint *)(this + 0x44) & 0x3fffffff) < iVar10) {
      iVar4 = (*(uint *)(this + 0x44) & 0x3fffffff) * 2;
      if (iVar4 <= iVar10) {
        iVar4 = iVar10;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x38,iVar4,0x10);
      *(int *)(this + 0x40) = iVar10;
    }
    else {
      *(int *)(this + 0x40) = iVar10;
      if (iVar10 < 1) goto LAB_00e5c22e;
    }
    puVar5 = *(undefined4 **)param_2;
    puVar8 = puVar5;
    puVar12 = *(undefined4 **)(this + 0x38);
    do {
      puVar9 = puVar8 + 3;
      *puVar12 = *puVar8;
      puVar12[1] = puVar8[1];
      puVar12[2] = puVar8[2];
      puVar8 = puVar9;
      puVar12 = puVar12 + 4;
    } while (puVar5 + (ulong)(iVar10 - 1) * 3 + 3 != puVar9);
  }
LAB_00e5c22e:
  hkpMoppCompilerInput::hkpMoppCompilerInput(local_68);
  local_78 = 0x3dcccccd3dcccccd;
  uStack_70 = 0x3dcccccd;
  hkpMoppCompilerInput::setAbsoluteFitToleranceOfAxisAlignedTriangles
            (local_68,(hkVector4f *)&local_78);
  phVar7 = (hkpMoppCode *)
           hkpMoppUtility::buildCode((hkpShapeContainer *)(this + 0x18),local_68,(hkArray *)0x0);
  this_00 = (hkpMoppBvTreeShape *)
            (**(code **)(**(long **)(*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*in_FS_OFFSET + 0x58),0x70);
                    /* try { // try from 00e5c283 to 00e5c287 has its CatchHandler @ 00e5c413 */
  hkpMoppBvTreeShape::hkpMoppBvTreeShape(this_00,(hkpShapeCollection *)this,phVar7);
  if (*(short *)(phVar7 + 10) != 0) {
    do {
      uVar2 = *(uint *)(phVar7 + 8);
      LOCK();
      bVar13 = uVar2 == *(uint *)(phVar7 + 8);
      if (bVar13) {
        *(uint *)(phVar7 + 8) = uVar2 & 0xffff0000 | uVar2 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)phVar7 + 0x20))(phVar7);
    }
  }
  if (*(short *)(this + 10) != 0) {
    do {
      uVar2 = *(uint *)(this + 8);
      LOCK();
      bVar13 = uVar2 == *(uint *)(this + 8);
      if (bVar13) {
        *(uint *)(this + 8) = uVar2 & 0xffff0000 | uVar2 - 1 & 0xffff;
      }
      UNLOCK();
    } while (!bVar13);
    if ((short)(uVar2 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
  if (local_30 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}


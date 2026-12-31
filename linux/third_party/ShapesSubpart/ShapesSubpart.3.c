// hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkpConvexShape const* const*, int, hkTransformf const&)  Linux 0x1234d30

/* hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkpConvexShape const* const*, int,
   hkTransformf const&) */

void __thiscall
hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
          (ShapesSubpart *this,hkpConvexShape **param_1,int param_2,hkTransformf *param_3)

{
  long lVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  uint uVar14;
  undefined1 (*pauVar15) [16];
  long lVar16;
  long lVar17;
  bool bVar18;
  
  *(undefined2 *)this = 0xb;
  *(undefined2 *)(this + 6) = 0;
  *(undefined2 *)(this + 4) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 2) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  uVar4 = *(undefined8 *)(param_3 + 0x38);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(this + 0x48) = uVar4;
  hkQuaternionf::set((hkQuaternionf *)(this + 0x30),(hkRotationf *)param_3);
  iVar9 = *(int *)(this + 0x28);
  lVar16 = (long)iVar9;
  iVar13 = param_2 + iVar9;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar13) {
    iVar9 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (iVar13 <= iVar9) {
      iVar13 = iVar9;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar13,8);
    iVar9 = *(int *)(this + 0x28);
  }
  uVar8 = *(ulong *)(this + 0x20);
  puVar12 = (undefined8 *)(uVar8 + (long)iVar9 * 8);
  if (param_2 < 1) {
    *(int *)(this + 0x28) = iVar9 + param_2;
    goto LAB_01234f18;
  }
  uVar7 = (uint)(((ulong)puVar12 & 0xf) >> 3);
  if ((uint)param_2 < uVar7) {
    uVar7 = param_2;
  }
  if ((uint)param_2 < 7) {
    uVar7 = param_2;
  }
  uVar6 = 0;
  puVar11 = puVar12;
  if (uVar7 == 0) {
LAB_01234e2e:
    uVar14 = param_2 - uVar7 >> 1;
    if (uVar14 != 0) {
      pauVar15 = (undefined1 (*) [16])(puVar12 + uVar7);
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        *pauVar15 = (undefined1  [16])0x0;
        pauVar15 = pauVar15 + 1;
      } while (uVar10 < uVar14);
      uVar6 = uVar6 + uVar14 * 2;
      if (param_2 - uVar7 == uVar14 * 2) goto LAB_01234e82;
    }
    puVar12 = puVar12 + (int)uVar6;
    do {
      uVar6 = uVar6 + 1;
      *puVar12 = 0;
      puVar12 = puVar12 + 1;
    } while ((int)uVar6 < param_2);
  }
  else {
    do {
      uVar6 = uVar6 + 1;
      *puVar11 = 0;
      puVar11 = puVar11 + 1;
    } while (uVar6 < uVar7);
    if (param_2 != uVar7) goto LAB_01234e2e;
  }
LAB_01234e82:
  uVar8 = *(ulong *)(this + 0x20);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + param_2;
  lVar16 = uVar8 + lVar16 * 8;
  lVar17 = 0;
  do {
    lVar1 = *(long *)((long)param_1 + lVar17);
    if ((lVar1 != 0) && (*(short *)(lVar1 + 10) != 0)) {
      do {
        uVar6 = *(uint *)(lVar1 + 8);
        LOCK();
        uVar7 = *(uint *)(lVar1 + 8);
        bVar18 = uVar6 == uVar7;
        if (bVar18) {
          *(uint *)(lVar1 + 8) = uVar6 + 1 & 0xffff | uVar6 & 0xffff0000;
          uVar7 = uVar6;
        }
        uVar8 = (ulong)uVar7;
        UNLOCK();
      } while (!bVar18);
    }
    plVar2 = *(long **)(lVar16 + lVar17);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar6 = *(uint *)(plVar2 + 1);
        LOCK();
        uVar7 = *(uint *)(plVar2 + 1);
        bVar18 = uVar6 == uVar7;
        if (bVar18) {
          *(uint *)(plVar2 + 1) = uVar6 - 1 & 0xffff | uVar6 & 0xffff0000;
          uVar7 = uVar6;
        }
        uVar8 = (ulong)uVar7;
        UNLOCK();
      } while (!bVar18);
      if ((short)(uVar6 - 1) == 0) {
        uVar8 = (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(long *)(lVar16 + lVar17) = lVar1;
    lVar17 = lVar17 + 8;
  } while (lVar17 != (ulong)(param_2 - 1) * 8 + 8);
LAB_01234f18:
  auVar3._4_4_ = -(uint)(ABS(*(float *)(this + 0x44)) <= 0.001);
  auVar3._0_4_ = -(uint)(ABS(*(float *)(this + 0x40)) <= 0.001);
  auVar3._8_4_ = -(uint)(ABS(*(float *)(this + 0x48)) <= 0.001);
  auVar3._12_4_ = -(uint)(ABS(*(float *)(this + 0x4c)) <= 0.001);
  uVar7 = movmskps((int)uVar8,auVar3);
  cVar5 = hkMatrix3f::isApproximatelyEqual((hkMatrix3f *)param_3,0.001);
  *(uint *)(this + 0x4c) = (uVar7 & 7) != 7 | 0x3f000000 | -(uint)(cVar5 == '\0') & 2;
  return;
}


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
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 (*pauVar16) [16];
  long lVar17;
  long lVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  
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
  iVar7 = *(int *)(this + 0x28);
  lVar17 = (long)iVar7;
  iVar11 = param_2 + iVar7;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar11) {
    iVar7 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (iVar11 <= iVar7) {
      iVar11 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar11,8);
    iVar7 = *(int *)(this + 0x28);
  }
  auVar20._8_8_ = (long)iVar7;
  auVar20._0_8_ = *(long *)(this + 0x20);
  puVar10 = (undefined8 *)(*(long *)(this + 0x20) + (long)iVar7 * 8);
  if (param_2 < 1) {
    *(int *)(this + 0x28) = iVar7 + param_2;
    goto LAB_01234f18;
  }
  uVar14 = ((ulong)puVar10 & 0xf) >> 3;
  if ((uint)param_2 < (uint)uVar14) {
    uVar14 = (ulong)(uint)param_2;
  }
  if ((uint)param_2 < 7) {
    uVar14 = (ulong)(uint)param_2;
  }
  uVar6 = 0;
  uVar12 = (uint)uVar14;
  puVar9 = puVar10;
  if (uVar12 == 0) {
LAB_01234e2e:
    uVar13 = param_2 - uVar12 >> 1;
    uVar15 = (ulong)uVar13;
    if (uVar13 != 0) {
      pauVar16 = (undefined1 (*) [16])(puVar10 + uVar14);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar16 = (undefined1  [16])0x0;
        pauVar16 = pauVar16 + 1;
      } while (uVar8 < uVar13);
      uVar6 = uVar6 + uVar13 * 2;
      if (param_2 - uVar12 == uVar13 * 2) goto LAB_01234e82;
    }
    uVar15 = (ulong)(int)uVar6;
    puVar10 = puVar10 + uVar15;
    do {
      uVar6 = uVar6 + 1;
      *puVar10 = 0;
      puVar10 = puVar10 + 1;
    } while ((int)uVar6 < param_2);
  }
  else {
    do {
      uVar6 = uVar6 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while (uVar6 < uVar12);
    uVar15 = uVar14;
    if (param_2 != uVar12) goto LAB_01234e2e;
  }
LAB_01234e82:
  auVar20._8_8_ = uVar15;
  auVar20._0_8_ = *(long *)(this + 0x20);
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + param_2;
  lVar17 = *(long *)(this + 0x20) + lVar17 * 8;
  lVar18 = 0;
  do {
    lVar1 = *(long *)((long)param_1 + lVar18);
    if ((lVar1 != 0) && (*(short *)(lVar1 + 10) != 0)) {
      do {
        uVar12 = *(uint *)(lVar1 + 8);
        uVar13 = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
        LOCK();
        uVar6 = *(uint *)(lVar1 + 8);
        bVar19 = uVar12 == uVar6;
        if (bVar19) {
          *(uint *)(lVar1 + 8) = uVar13;
          uVar6 = uVar12;
        }
        auVar20._4_4_ = 0;
        auVar20._0_4_ = uVar6;
        auVar20._8_4_ = uVar13;
        auVar20._12_4_ = 0;
        UNLOCK();
      } while (!bVar19);
    }
    plVar2 = *(long **)(lVar17 + lVar18);
    if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
      do {
        uVar12 = *(uint *)(plVar2 + 1);
        uVar13 = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
        LOCK();
        uVar6 = *(uint *)(plVar2 + 1);
        bVar19 = uVar12 == uVar6;
        if (bVar19) {
          *(uint *)(plVar2 + 1) = uVar13;
          uVar6 = uVar12;
        }
        auVar20._4_4_ = 0;
        auVar20._0_4_ = uVar6;
        auVar20._8_4_ = uVar13;
        auVar20._12_4_ = 0;
        UNLOCK();
      } while (!bVar19);
      if ((short)(uVar12 - 1) == 0) {
        auVar20 = (**(code **)(*plVar2 + 0x20))();
      }
    }
    *(long *)(lVar17 + lVar18) = lVar1;
    lVar18 = lVar18 + 8;
  } while (lVar18 != (ulong)(param_2 - 1) * 8 + 8);
LAB_01234f18:
  auVar3._4_4_ = -(uint)(ABS(*(float *)(this + 0x44)) <= 0.001);
  auVar3._0_4_ = -(uint)(ABS(*(float *)(this + 0x40)) <= 0.001);
  auVar3._8_4_ = -(uint)(ABS(*(float *)(this + 0x48)) <= 0.001);
  auVar3._12_4_ = -(uint)(ABS(*(float *)(this + 0x4c)) <= 0.001);
  uVar6 = movmskps(auVar20._0_4_,auVar3);
  cVar5 = hkMatrix3f::isApproximatelyEqual
                    (param_3,(hkMatrix3f *)(g_vectorfConstants + 0x1d0),auVar20._8_8_,0.001);
  *(uint *)(this + 0x4c) = (uVar6 & 7) != 7 | 0x3f000000 | -(uint)(cVar5 == '\0') & 2;
  return;
}


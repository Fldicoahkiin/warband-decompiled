// hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkpConvexShape const* const*, int, hkVector4f const&)  Linux 0x1234b00

/* hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart(hkpConvexShape const* const*, int, hkVector4f
   const&) */

void __thiscall
hkpExtendedMeshShape::ShapesSubpart::ShapesSubpart
          (ShapesSubpart *this,hkpConvexShape **param_1,int param_2,hkVector4f *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  bool bVar14;
  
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
  uVar5 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(this + 0x40) = *(undefined8 *)param_3;
  *(undefined8 *)(this + 0x48) = uVar5;
  if (param_2 < 1) {
    *(int *)(this + 0x28) = param_2;
    goto LAB_01234cb7;
  }
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,param_2,8);
  puVar10 = (undefined8 *)(*(long *)(this + 0x20) + (long)*(int *)(this + 0x28) * 8);
  uVar7 = (uint)(((ulong)puVar10 & 0xf) >> 3);
  if ((uint)param_2 < uVar7) {
    uVar7 = param_2;
  }
  if ((uint)param_2 < 7) {
    uVar7 = param_2;
  }
  uVar6 = 0;
  puVar9 = puVar10;
  if (uVar7 == 0) {
LAB_01234bc6:
    uVar11 = param_2 - uVar7 >> 1;
    if (uVar11 != 0) {
      pauVar12 = (undefined1 (*) [16])(puVar10 + uVar7);
      uVar8 = 0;
      do {
        uVar8 = uVar8 + 1;
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = pauVar12 + 1;
      } while (uVar8 < uVar11);
      uVar6 = uVar6 + uVar11 * 2;
      if (param_2 - uVar7 == uVar11 * 2) goto LAB_01234c22;
    }
    puVar10 = puVar10 + (int)uVar6;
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
    } while (uVar6 < uVar7);
    if (uVar7 != param_2) goto LAB_01234bc6;
  }
LAB_01234c22:
  lVar1 = *(long *)(this + 0x20);
  lVar13 = 0;
  *(int *)(this + 0x28) = *(int *)(this + 0x28) + param_2;
  do {
    lVar2 = *(long *)((long)param_1 + lVar13);
    if ((lVar2 != 0) && (*(short *)(lVar2 + 10) != 0)) {
      do {
        uVar7 = *(uint *)(lVar2 + 8);
        LOCK();
        bVar14 = uVar7 == *(uint *)(lVar2 + 8);
        if (bVar14) {
          *(uint *)(lVar2 + 8) = uVar7 + 1 & 0xffff | uVar7 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar14);
    }
    plVar3 = *(long **)(lVar1 + lVar13);
    if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
      do {
        uVar7 = *(uint *)(plVar3 + 1);
        LOCK();
        bVar14 = uVar7 == *(uint *)(plVar3 + 1);
        if (bVar14) {
          *(uint *)(plVar3 + 1) = uVar7 - 1 & 0xffff | uVar7 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar14);
      if ((short)(uVar7 - 1) == 0) {
        (**(code **)(*plVar3 + 0x20))();
      }
    }
    *(long *)(lVar1 + lVar13) = lVar2;
    lVar13 = lVar13 + 8;
  } while (lVar13 != (ulong)(param_2 - 1) * 8 + 8);
LAB_01234cb7:
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0x3f80000000000000;
  auVar4._4_4_ = -(uint)(ABS(*(float *)(param_3 + 4)) <= 0.001);
  auVar4._0_4_ = -(uint)(ABS(*(float *)param_3) <= 0.001);
  auVar4._8_4_ = -(uint)(ABS(*(float *)(param_3 + 8)) <= 0.001);
  auVar4._12_4_ = -(uint)(ABS(*(float *)(param_3 + 0xc)) <= 0.001);
  uVar7 = movmskps(0x1444950,auVar4);
  *(uint *)(this + 0x4c) = (uVar7 & 7) != 7 | 0x3f000000;
  return;
}


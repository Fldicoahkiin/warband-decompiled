// hkpExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&)  Linux 0x1235500

/* hkpExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape::ShapesSubpart const&) */

int __thiscall
hkpExtendedMeshShape::addShapesSubpart(hkpExtendedMeshShape *this,ShapesSubpart *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  ShapesSubpart *pSVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  bool bVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  hkAabb local_58 [16];
  undefined1 local_48 [16];
  
  pSVar14 = (ShapesSubpart *)expandOneShapesSubparts(this);
  iVar21 = *(int *)(pSVar14 + 0x28);
  *(undefined8 *)pSVar14 = *(undefined8 *)param_1;
  *(undefined8 *)(pSVar14 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pSVar14 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(pSVar14 + 0x18) = *(undefined8 *)(param_1 + 0x18);
  iVar1 = *(int *)(param_1 + 0x28);
  iVar20 = iVar21;
  if (iVar1 <= iVar21) {
    iVar20 = iVar1;
  }
  if ((int)(*(uint *)(pSVar14 + 0x2c) & 0x3fffffff) < iVar1) {
    iVar4 = (*(uint *)(pSVar14 + 0x2c) & 0x3fffffff) * 2;
    iVar15 = iVar1;
    if (iVar1 <= iVar4) {
      iVar15 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,pSVar14 + 0x20,iVar15,8);
  }
  lVar16 = *(long *)(pSVar14 + 0x20);
  iVar21 = (iVar21 - iVar1) + -1;
  if (-1 < iVar21) {
    plVar18 = (long *)(lVar16 + (long)iVar1 * 8 + (long)iVar21 * 8);
    do {
      plVar3 = (long *)*plVar18;
      if ((plVar3 != (long *)0x0) && (*(short *)((long)plVar3 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          LOCK();
          bVar23 = uVar2 == *(uint *)(plVar3 + 1);
          if (bVar23) {
            *(uint *)(plVar3 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar3 + 0x20))();
        }
      }
      iVar21 = iVar21 + -1;
      *plVar18 = 0;
      plVar18 = plVar18 + -1;
    } while (iVar21 != -1);
    lVar16 = *(long *)(pSVar14 + 0x20);
  }
  lVar19 = *(long *)(param_1 + 0x20);
  if (0 < iVar20) {
    lVar22 = 0;
    do {
      lVar17 = *(long *)(lVar19 + lVar22 * 8);
      if ((lVar17 != 0) && (*(short *)(lVar17 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(lVar17 + 8);
          LOCK();
          bVar23 = uVar2 == *(uint *)(lVar17 + 8);
          if (bVar23) {
            *(uint *)(lVar17 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
      }
      plVar18 = *(long **)(lVar16 + lVar22 * 8);
      if ((plVar18 != (long *)0x0) && (*(short *)((long)plVar18 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar18 + 1);
          LOCK();
          bVar23 = uVar2 == *(uint *)(plVar18 + 1);
          if (bVar23) {
            *(uint *)(plVar18 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar18 + 0x20))();
        }
      }
      *(undefined8 *)(lVar16 + lVar22 * 8) = *(undefined8 *)(lVar19 + lVar22 * 8);
      lVar22 = lVar22 + 1;
    } while ((int)lVar22 < iVar20);
    lVar19 = *(long *)(param_1 + 0x20);
    lVar16 = *(long *)(pSVar14 + 0x20);
  }
  lVar22 = 0;
  lVar19 = lVar19 + (long)iVar20 * 8;
  if (0 < iVar1 - iVar20) {
    do {
      lVar17 = *(long *)(lVar19 + lVar22 * 8);
      if ((lVar17 != 0) && (*(short *)(lVar17 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(lVar17 + 8);
          LOCK();
          bVar23 = uVar2 == *(uint *)(lVar17 + 8);
          if (bVar23) {
            *(uint *)(lVar17 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar23);
        lVar17 = *(long *)(lVar19 + lVar22 * 8);
      }
      *(long *)((long)iVar20 * 8 + lVar16 + lVar22 * 8) = lVar17;
      lVar22 = lVar22 + 1;
    } while ((int)lVar22 < iVar1 - iVar20);
  }
  *(int *)(pSVar14 + 0x28) = iVar1;
  uVar13 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(pSVar14 + 0x30) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(pSVar14 + 0x38) = uVar13;
  uVar13 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(pSVar14 + 0x40) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(pSVar14 + 0x48) = uVar13;
  fVar5 = *(float *)(this + 0xd0);
  fVar6 = *(float *)(this + 0xd4);
  fVar7 = *(float *)(this + 0xd8);
  fVar8 = *(float *)(this + 0xdc);
  fVar9 = *(float *)(this + 0xc0);
  fVar10 = *(float *)(this + 0xc4);
  fVar11 = *(float *)(this + 200);
  fVar12 = *(float *)(this + 0xcc);
  calcAabbExtents(pSVar14,local_58);
  auVar25._4_4_ = fVar6 - fVar10;
  auVar25._0_4_ = fVar5 - fVar9;
  auVar25._8_4_ = fVar7 - fVar11;
  auVar25._12_4_ = fVar8 - fVar12;
  auVar24._4_4_ = fVar10 + fVar6;
  auVar24._0_4_ = fVar9 + fVar5;
  auVar24._8_4_ = fVar11 + fVar7;
  auVar24._12_4_ = fVar12 + fVar8;
  auVar25 = minps(auVar25,(undefined1  [16])local_58);
  auVar24 = maxps(auVar24,local_48);
  *(float *)(this + 0xd0) = (auVar25._0_4_ + auVar24._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xd4) = (auVar25._4_4_ + auVar24._4_4_) * (float)0x3f000000;
  *(float *)(this + 0xd8) = (auVar25._8_4_ + auVar24._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xdc) = (auVar25._12_4_ + auVar24._12_4_) * (float)0x3f000000;
  *(float *)(this + 0xc0) = (auVar24._0_4_ - auVar25._0_4_) * (float)0x3f000000;
  *(float *)(this + 0xc4) = (auVar24._4_4_ - auVar25._4_4_) * (float)0x3f000000;
  *(float *)(this + 200) = (auVar24._8_4_ - auVar25._8_4_) * (float)0x3f000000;
  *(float *)(this + 0xcc) = (auVar24._12_4_ - auVar25._12_4_) * (float)0x3f000000;
  iVar21 = _getNumChildShapesInShapesSubpart(this,param_1);
  *(int *)(this + 0x128) = *(int *)(this + 0x128) + iVar21;
  return *(int *)(this + 0x108) + -1;
}


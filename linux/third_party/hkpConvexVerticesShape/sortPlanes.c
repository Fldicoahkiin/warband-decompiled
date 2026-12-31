// hkpConvexVerticesShape::sortPlanes()  Linux 0x1231a40

/* hkpConvexVerticesShape::sortPlanes() */

void __thiscall hkpConvexVerticesShape::sortPlanes(hkpConvexVerticesShape *this)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  hkLifoAllocator *phVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  long lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  void *extraout_RAX;
  int iVar15;
  long lVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  undefined8 *in_FS_OFFSET;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar35;
  undefined1 in_XMM8 [16];
  undefined1 auVar34 [16];
  int local_5c;
  void *local_58;
  undefined4 local_50;
  uint local_4c;
  void *local_48;
  uint local_40;
  
  pfVar11 = (float *)0x0;
  iVar18 = -0x80000000;
  iVar19 = *(int *)(this + 0x60);
  if (0 < iVar19) {
    local_5c = iVar19 << 4;
    pfVar11 = (float *)(**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                                 (&hkContainerHeapAllocator::s_alloc,&local_5c);
    iVar19 = *(int *)(this + 0x60);
    lVar12 = *(long *)(this + 0x58);
    iVar18 = local_5c + 0xf;
    if (-1 < local_5c) {
      iVar18 = local_5c;
    }
    iVar18 = iVar18 >> 4;
    if (0 < iVar19) {
      lVar16 = 0;
      do {
        uVar8 = ((undefined8 *)(lVar12 + lVar16))[1];
        *(undefined8 *)((long)pfVar11 + lVar16) = *(undefined8 *)(lVar12 + lVar16);
        ((undefined8 *)((long)pfVar11 + lVar16))[1] = uVar8;
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != ((ulong)(iVar19 - 1) + 1) * 0x10);
    }
  }
  uVar22 = *(uint *)(this + 0x50);
  local_48 = (void *)0x0;
  *(undefined4 *)(this + 0x60) = 0;
  local_58 = (void *)0x0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_40 = uVar22;
  if (uVar22 != 0) {
    uVar23 = uVar22 * 0x10 + 0x7f & 0xffffff80;
    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
    local_48 = *(void **)(phVar4 + 0x18);
    if ((*(int *)(phVar4 + 0x10) < (int)uVar23) ||
       (*(ulong *)(phVar4 + 0x20) < (ulong)((long)(int)uVar23 + (long)local_48))) {
      hkLifoAllocator::allocateFromNewSlab(phVar4,uVar23);
      local_48 = extraout_RAX;
    }
    else {
      *(long *)(phVar4 + 0x18) = (long)(int)uVar23 + (long)local_48;
    }
  }
  local_4c = uVar22 | 0x80000000;
  local_58 = local_48;
  getOriginalVertices(this,(hkArray *)&local_58);
  lVar12 = *(long *)(this + 0x68);
  if (*(int *)(lVar12 + 0x28) < 1) {
LAB_01231d18:
    if (0 < iVar19) {
      iVar9 = *(int *)(this + 0x60);
      iVar20 = iVar9 + iVar19;
      if ((int)(*(uint *)(this + 100) & 0x3fffffff) < iVar20) {
        iVar15 = (*(uint *)(this + 100) & 0x3fffffff) * 2;
        if (iVar15 <= iVar20) {
          iVar15 = iVar20;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x58,iVar15,0x10);
      }
      lVar21 = (long)iVar9 * 0x10;
      hkMemUtil::memMove((void *)(*(long *)(this + 0x58) + ((long)iVar9 + (long)iVar19) * 0x10),
                         (void *)(*(long *)(this + 0x58) + lVar21),0);
      lVar12 = *(long *)(this + 0x58);
      lVar16 = 0;
      do {
        puVar17 = (undefined4 *)((long)pfVar11 + lVar16);
        uVar10 = puVar17[1];
        uVar6 = puVar17[2];
        uVar7 = puVar17[3];
        puVar3 = (undefined4 *)(lVar12 + lVar21 + lVar16);
        *puVar3 = *puVar17;
        puVar3[1] = uVar10;
        puVar3[2] = uVar6;
        puVar3[3] = uVar7;
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != ((ulong)(iVar19 - 1) + 1) * 0x10);
      *(int *)(this + 0x60) = iVar20;
    }
  }
  else if (iVar19 != 0) {
    iVar20 = 0;
    lVar16 = 0;
    do {
      uVar22 = (uint)*(byte *)(*(long *)(lVar12 + 0x20) + lVar16);
      if (uVar22 < 3) {
LAB_01231b50:
        if (*(int *)(lVar12 + 0x28) <= (int)lVar16 + 1) goto LAB_01231d18;
      }
      else {
        lVar12 = *(long *)(lVar12 + 0x10);
        lVar21 = (long)iVar20;
        iVar9 = iVar20 + 1;
        iVar15 = iVar20 + 2;
        iVar20 = iVar20 + uVar22;
        pfVar14 = (float *)((long)local_58 + (ulong)*(ushort *)(lVar12 + lVar21 * 2) * 0x10);
        lVar21 = (ulong)*(ushort *)(lVar12 + (long)iVar15 * 2) * 0x10;
        pfVar1 = (float *)((long)local_58 + (ulong)*(ushort *)(lVar12 + (long)iVar9 * 2) * 0x10);
        pfVar2 = (float *)((long)local_58 + lVar21);
        fVar31 = *pfVar1 - *pfVar14;
        fVar32 = pfVar1[1] - pfVar14[1];
        fVar33 = pfVar1[2] - pfVar14[2];
        fVar26 = *pfVar2 - *pfVar14;
        fVar27 = pfVar2[1] - pfVar14[1];
        fVar28 = pfVar2[2] - pfVar14[2];
        fVar25 = fVar27 * fVar31 - fVar32 * fVar26;
        fVar27 = fVar28 * fVar32 - fVar33 * fVar27;
        fVar26 = fVar26 * fVar33 - fVar31 * fVar28;
        fVar28 = fVar27 * fVar27;
        fVar32 = fVar26 * fVar26;
        fVar29 = fVar25 * fVar25;
        fVar31 = fVar29 + fVar32 + fVar28;
        fVar33 = fVar29 + fVar32 + fVar28;
        fVar30 = fVar29 + fVar32 + fVar28;
        fVar29 = fVar29 + fVar32 + fVar28;
        auVar34._4_4_ = fVar33;
        auVar34._0_4_ = fVar31;
        auVar34._8_4_ = fVar30;
        auVar34._12_4_ = fVar29;
        auVar34 = rsqrtps(in_XMM8,auVar34);
        fVar28 = auVar34._0_4_;
        fVar32 = auVar34._4_4_;
        fVar35 = auVar34._8_4_;
        uVar22 = -(uint)(0.0 - fVar31 < 0.0);
        uVar23 = -(uint)(0.0 - fVar33 < 0.0);
        uVar24 = -(uint)(0.0 - fVar30 < 0.0);
        auVar5._4_4_ = uVar23;
        auVar5._0_4_ = uVar22;
        auVar5._8_4_ = uVar24;
        auVar5._12_4_ = -(uint)(0.0 - fVar29 < 0.0);
        iVar9 = movmskps((int)lVar21,auVar5);
        in_XMM8._0_4_ = (float)0x40400000 - fVar31 * fVar28 * fVar28;
        in_XMM8._4_4_ = (float)0x40400000 - fVar33 * fVar32 * fVar32;
        in_XMM8._8_4_ = (float)0x40400000 - fVar30 * fVar35 * fVar35;
        in_XMM8._12_4_ = (float)0x40400000 - fVar29 * auVar34._12_4_ * auVar34._12_4_;
        fVar27 = (float)((uint)((float)(~-(uint)(fVar31 <= 0.0) &
                                       (uint)(fVar28 * (float)0x3f000000 * in_XMM8._0_4_)) * fVar27)
                         & uVar22 | ~uVar22 & (uint)fVar27);
        fVar26 = (float)((uint)((float)(~-(uint)(fVar33 <= 0.0) &
                                       (uint)(fVar32 * (float)0x3f000000 * in_XMM8._4_4_)) * fVar26)
                         & uVar23 | ~uVar23 & (uint)fVar26);
        fVar25 = (float)((uint)((float)(~-(uint)(fVar30 <= 0.0) &
                                       (uint)(fVar35 * (float)0x3f000000 * in_XMM8._8_4_)) * fVar25)
                         & uVar24 | ~uVar24 & (uint)fVar25);
        if (iVar9 == 0) {
          fVar25 = pfVar11[1];
          fVar27 = pfVar11[2];
          fVar26 = pfVar11[3];
          pfVar14 = (float *)((long)*(int *)(this + 0x60) * 0x10 + *(long *)(this + 0x58));
          *pfVar14 = *pfVar11;
          pfVar14[1] = fVar25;
          pfVar14[2] = fVar27;
          pfVar14[3] = fVar26;
          *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
LAB_01231e59:
          lVar12 = *(long *)(this + 0x68);
          goto LAB_01231b50;
        }
        if (iVar19 < 2) {
          lVar12 = 0;
          iVar9 = 0;
        }
        else {
          iVar15 = 1;
          iVar9 = 0;
          pfVar14 = pfVar11;
          fVar28 = pfVar11[2] * fVar25 + pfVar11[1] * fVar26 + *pfVar11 * fVar27;
          do {
            fVar31 = pfVar14[6] * fVar25 + pfVar14[5] * fVar26 + pfVar14[4] * fVar27;
            if (fVar28 < fVar31) {
              iVar9 = iVar15;
            }
            if (fVar28 >= fVar31) {
              fVar31 = fVar28;
            }
            iVar15 = iVar15 + 1;
            pfVar14 = pfVar14 + 4;
            fVar28 = fVar31;
          } while (iVar15 != iVar19);
          lVar12 = (long)iVar9 << 4;
        }
        puVar13 = (undefined8 *)(lVar12 + (long)pfVar11);
        iVar19 = iVar19 + -1;
        uVar10 = *(undefined4 *)((long)puVar13 + 4);
        uVar6 = *(undefined4 *)(puVar13 + 1);
        uVar7 = *(undefined4 *)((long)puVar13 + 0xc);
        puVar17 = (undefined4 *)((long)*(int *)(this + 0x60) * 0x10 + *(long *)(this + 0x58));
        *puVar17 = *(undefined4 *)puVar13;
        puVar17[1] = uVar10;
        puVar17[2] = uVar6;
        puVar17[3] = uVar7;
        *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
        if (iVar9 == iVar19) goto LAB_01231e59;
        *puVar13 = *(undefined8 *)(pfVar11 + (long)iVar19 * 4);
        puVar13[1] = *(undefined8 *)(pfVar11 + (long)iVar19 * 4 + 2);
        lVar12 = *(long *)(this + 0x68);
        if (*(int *)(lVar12 + 0x28) <= (int)lVar16 + 1) goto LAB_01231d18;
      }
      lVar16 = lVar16 + 1;
    } while (iVar19 != 0);
  }
  uVar10 = 0;
  if (local_58 != local_48) {
    uVar10 = local_50;
  }
  uVar22 = local_40 * 0x10 + 0x7f & 0xffffff80;
  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar4 + 0x10) < (int)uVar22) ||
      (*(long *)(phVar4 + 0x18) != (long)(int)uVar22 + (long)local_48)) ||
     (local_48 == *(void **)(phVar4 + 0x28))) {
    local_50 = uVar10;
    hkLifoAllocator::slowBlockFree(phVar4,local_48,uVar22);
  }
  else {
    *(void **)(phVar4 + 0x18) = local_48;
  }
  local_50 = 0;
  if (-1 < (int)local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 4);
  }
  local_4c = 0x80000000;
  local_58 = (void *)0x0;
  if (-1 < iVar18) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,pfVar11,iVar18 << 4);
  }
  return;
}


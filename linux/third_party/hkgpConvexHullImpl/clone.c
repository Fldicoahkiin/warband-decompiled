// hkgpConvexHullImpl::clone() const  Linux 0x13c55c0

/* hkgpConvexHullImpl::clone() const */

BuildConfig * __thiscall hkgpConvexHullImpl::clone(hkgpConvexHullImpl *this)

{
  BuildConfig BVar1;
  undefined4 uVar2;
  BuildConfig *this_00;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  int iVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *in_FS_OFFSET;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  this_00 = (BuildConfig *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x1f0);
  hkgpConvexHull::BuildConfig::BuildConfig(this_00);
  *(undefined4 *)(this_00 + 0x20) = 0xffff0001;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x38) = 0;
  *(undefined8 *)(this_00 + 0x40) = 0;
  *(undefined ***)(this_00 + 0x18) = &PTR__hkgpAbstractMesh_019d9ed0;
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined8 *)(this_00 + 0x58) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 100) = 0x80000000;
  *(undefined8 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0x80000000;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  *(undefined4 *)(this_00 + 0x84) = 0x80000000;
  LOCK();
  UNLOCK();
  lVar3 = *(long *)(this_00 + 0x28);
  iVar12 = g_uidGenerator + 1;
  *(int *)(this_00 + 0x1e8) = g_uidGenerator;
  g_uidGenerator = iVar12;
  while (lVar3 != 0) {
    if (*(long *)(lVar3 + 0xa08) == 0) {
      *(long *)(this_00 + 0x28) = *(long *)(lVar3 + 0xa10);
    }
    else {
      *(undefined8 *)(*(long *)(lVar3 + 0xa08) + 0xa10) = *(undefined8 *)(lVar3 + 0xa10);
    }
    if (*(long *)(lVar3 + 0xa10) != 0) {
      *(undefined8 *)(*(long *)(lVar3 + 0xa10) + 0xa08) = *(undefined8 *)(lVar3 + 0xa08);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar3,0xa20);
    lVar3 = *(long *)(this_00 + 0x28);
  }
  lVar3 = *(long *)(this_00 + 0x40);
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined4 *)(this_00 + 0x38) = 0;
  while (lVar3 != 0) {
    if (*(long *)(lVar3 + 0x1008) == 0) {
      *(long *)(this_00 + 0x40) = *(long *)(lVar3 + 0x1010);
    }
    else {
      *(undefined8 *)(*(long *)(lVar3 + 0x1008) + 0x1010) = *(undefined8 *)(lVar3 + 0x1010);
    }
    if (*(long *)(lVar3 + 0x1010) != 0) {
      *(undefined8 *)(*(long *)(lVar3 + 0x1010) + 0x1008) = *(undefined8 *)(lVar3 + 0x1008);
    }
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
              (&hkContainerHeapAllocator::s_alloc,lVar3,0x1020);
    lVar3 = *(long *)(this_00 + 0x40);
  }
  *(undefined8 *)(this_00 + 0x170) = 0;
  *(undefined8 *)(this_00 + 0x178) = 0;
  *(undefined8 *)(this_00 + 0x180) = 0;
  *(undefined8 *)(this_00 + 0x188) = 0;
  *(undefined8 *)(this_00 + 0xf0) = 0;
  *(undefined8 *)(this_00 + 0xf8) = 0;
  *(undefined8 *)(this_00 + 0x1c0) = 0;
  *(undefined8 *)(this_00 + 0x1c8) = 0;
  *(undefined8 *)(this_00 + 0x1d0) = 0;
  *(undefined8 *)(this_00 + 0x1d8) = 0;
  *(undefined4 *)(this_00 + 0xb0) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xb4) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xb8) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xbc) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd0) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd4) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xd8) = 0x7f7fffee;
  *(undefined4 *)(this_00 + 0xdc) = 0x7f7fffee;
  *(undefined1 (*) [16])(this_00 + 0x90) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined1 (*) [16])(this_00 + 0xa0) = ZEXT416((uint)0x7f7fffee) << 0x60;
  *(undefined4 *)(this_00 + 0xc0) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xc4) = 0xff7fffee;
  *(undefined4 *)(this_00 + 200) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xcc) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe0) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe4) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xe8) = 0xff7fffee;
  *(undefined4 *)(this_00 + 0xec) = 0xff7fffee;
  *(undefined8 *)(this_00 + 0x120) = 0;
  *(undefined8 *)(this_00 + 0x128) = 0;
  *(undefined8 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x50) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x60) = 0;
  *(undefined4 *)(this_00 + 0x80) = 0;
  this_00[0x1ec] = (BuildConfig)0x0;
  this_00[0x1ee] = (BuildConfig)0x0;
  this_00[0x1ed] = (BuildConfig)0x0;
  *(undefined4 *)(this_00 + 0x1e4) = 0;
  *(undefined8 *)(this_00 + 0x140) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x148) = 0;
  *(undefined8 *)(this_00 + 0x150) = 0x3f80000000000000;
  *(undefined8 *)(this_00 + 0x158) = 0;
  *(undefined8 *)(this_00 + 0x160) = 0;
  *(undefined8 *)(this_00 + 0x168) = 0x3f800000;
  *(undefined8 *)(this_00 + 400) = 0x3f800000;
  *(undefined8 *)(this_00 + 0x198) = 0;
  *(undefined8 *)(this_00 + 0x1a0) = 0x3f80000000000000;
  *(undefined8 *)(this_00 + 0x1a8) = 0;
  *(undefined8 *)(this_00 + 0x1b0) = 0;
  *(undefined8 *)(this_00 + 0x1b8) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x1e0) = 0xffffffff;
  *(undefined8 *)(this_00 + 0x130) = 0;
  *(undefined8 *)(this_00 + 0x138) = 0;
  *(undefined8 *)(this_00 + 0x110) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined8 *)(this_00 + 0x108) = 0;
  *(undefined8 *)this_00 = *(undefined8 *)this;
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)(this + 8);
  *(undefined2 *)(this_00 + 0xc) = *(undefined2 *)(this + 0xc);
  this_00[0xe] = *(BuildConfig *)(this + 0xe);
  uVar5 = *(undefined8 *)(this + 0xf8);
  *(undefined8 *)(this_00 + 0xf0) = *(undefined8 *)(this + 0xf0);
  *(undefined8 *)(this_00 + 0xf8) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x108);
  *(undefined8 *)(this_00 + 0x100) = *(undefined8 *)(this + 0x100);
  *(undefined8 *)(this_00 + 0x108) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x118);
  *(undefined8 *)(this_00 + 0x110) = *(undefined8 *)(this + 0x110);
  *(undefined8 *)(this_00 + 0x118) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x128);
  *(undefined8 *)(this_00 + 0x120) = *(undefined8 *)(this + 0x120);
  *(undefined8 *)(this_00 + 0x128) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x138);
  *(undefined8 *)(this_00 + 0x130) = *(undefined8 *)(this + 0x130);
  *(undefined8 *)(this_00 + 0x138) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x148);
  *(undefined8 *)(this_00 + 0x140) = *(undefined8 *)(this + 0x140);
  *(undefined8 *)(this_00 + 0x148) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x158);
  *(undefined8 *)(this_00 + 0x150) = *(undefined8 *)(this + 0x150);
  *(undefined8 *)(this_00 + 0x158) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x168);
  *(undefined8 *)(this_00 + 0x160) = *(undefined8 *)(this + 0x160);
  *(undefined8 *)(this_00 + 0x168) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x178);
  *(undefined8 *)(this_00 + 0x170) = *(undefined8 *)(this + 0x170);
  *(undefined8 *)(this_00 + 0x178) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x188);
  *(undefined8 *)(this_00 + 0x180) = *(undefined8 *)(this + 0x180);
  *(undefined8 *)(this_00 + 0x188) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x1c8);
  *(undefined8 *)(this_00 + 0x1c0) = *(undefined8 *)(this + 0x1c0);
  *(undefined8 *)(this_00 + 0x1c8) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x1d8);
  *(undefined8 *)(this_00 + 0x1d0) = *(undefined8 *)(this + 0x1d0);
  *(undefined8 *)(this_00 + 0x1d8) = uVar5;
  *(undefined4 *)(this_00 + 0x1e0) = *(undefined4 *)(this + 0x1e0);
  *(undefined4 *)(this_00 + 0x1e4) = *(undefined4 *)(this + 0x1e4);
  this_00[0x1ec] = *(BuildConfig *)(this + 0x1ec);
  BVar1 = *(BuildConfig *)(this + 0x1ee);
  *(undefined8 *)(this_00 + 0x10) = 0;
  this_00[0x1ee] = BVar1;
  iVar12 = *(int *)(this + 0x60);
  if ((int)(*(uint *)(this_00 + 100) & 0x3fffffff) < iVar12) {
    iVar7 = (*(uint *)(this_00 + 100) & 0x3fffffff) * 2;
    iVar8 = iVar12;
    if (iVar12 <= iVar7) {
      iVar8 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0x58,iVar8,0x40);
    iVar7 = *(int *)(this_00 + 0x60);
    lVar3 = (long)iVar7 << 6;
  }
  else {
    lVar3 = 0;
    iVar7 = 0;
  }
  lVar3 = lVar3 + *(long *)(this_00 + 0x58);
  if (0 < iVar12 - iVar7) {
    lVar4 = lVar3 + 0x40;
    do {
      *(undefined4 *)(lVar3 + 0x2c) = 0;
      *(undefined4 *)(lVar3 + 0x34) = 0xffffffff;
      lVar3 = lVar3 + 0x40;
    } while (lVar3 != lVar4 + (ulong)((iVar12 - iVar7) - 1) * 0x40);
  }
  *(int *)(this_00 + 0x60) = iVar12;
  lVar3 = 0;
  iVar12 = 0;
  if (0 < *(int *)(this + 0x60)) {
    do {
      iVar12 = iVar12 + 1;
      lVar9 = *(long *)(this + 0x58) + lVar3;
      uVar5 = *(undefined8 *)(lVar9 + 0x18);
      lVar4 = *(long *)(this_00 + 0x58) + lVar3;
      lVar3 = lVar3 + 0x40;
      *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar9 + 0x10);
      *(undefined8 *)(lVar4 + 0x18) = uVar5;
      *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar9 + 0x20);
      *(undefined4 *)(lVar4 + 0x28) = *(undefined4 *)(lVar9 + 0x28);
      *(undefined4 *)(lVar4 + 0x2c) = *(undefined4 *)(lVar9 + 0x2c);
      *(undefined4 *)(lVar4 + 0x30) = *(undefined4 *)(lVar9 + 0x30);
      *(undefined4 *)(lVar4 + 0x34) = *(undefined4 *)(lVar9 + 0x34);
    } while (iVar12 < *(int *)(this + 0x60));
  }
  iVar12 = *(int *)(this + 0x70);
  if ((int)(*(uint *)(this_00 + 0x74) & 0x3fffffff) < iVar12) {
    iVar7 = (*(uint *)(this_00 + 0x74) & 0x3fffffff) * 2;
    iVar8 = iVar12;
    if (iVar12 <= iVar7) {
      iVar8 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0x68,iVar8,0x10);
  }
  *(int *)(this_00 + 0x70) = iVar12;
  lVar3 = 0;
  iVar12 = 0;
  if (0 < *(int *)(this + 0x70)) {
    do {
      iVar12 = iVar12 + 1;
      uVar5 = ((undefined8 *)(*(long *)(this + 0x68) + lVar3))[1];
      lVar4 = *(long *)(this_00 + 0x68);
      *(undefined8 *)(lVar4 + lVar3) = *(undefined8 *)(*(long *)(this + 0x68) + lVar3);
      ((undefined8 *)(lVar4 + lVar3))[1] = uVar5;
      lVar3 = lVar3 + 0x10;
    } while (iVar12 < *(int *)(this + 0x70));
  }
  local_50 = 0;
  local_58 = 0;
  local_4c = 0xffffffff;
  if (*(int *)(this + 0x38) != 0) {
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x38));
    plVar15 = *(long **)(this + 0x30);
    if (*(long **)(this + 0x30) != (long *)0x0) {
      while ((long *)*plVar15 != (long *)0x0) {
        plVar15 = (long *)*plVar15;
      }
      lVar3 = *(long *)(this_00 + 0x28);
      if (lVar3 != 0) goto LAB_013c5fff;
      do {
        lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                          (&hkContainerHeapAllocator::s_alloc);
        if (lVar3 == 0) {
          puVar11 = (undefined8 *)0x0;
          goto LAB_013c5f80;
        }
        iVar12 = 0x1f;
        puVar11 = (undefined8 *)0x0;
        do {
          lVar4 = (long)iVar12;
          iVar12 = iVar12 + -1;
          puVar14 = (undefined8 *)(lVar4 * 0x50 + lVar3);
          *puVar14 = puVar11;
          puVar11 = puVar14;
        } while (iVar12 != -1);
        *(undefined4 *)(lVar3 + 0xa18) = 0;
        *(undefined8 **)(lVar3 + 0xa00) = puVar14;
        *(undefined8 *)(lVar3 + 0xa08) = 0;
        *(undefined8 *)(lVar3 + 0xa10) = *(undefined8 *)(this_00 + 0x28);
        *(long *)(this_00 + 0x28) = lVar3;
        if (*(long *)(lVar3 + 0xa10) != 0) {
          *(long *)(*(long *)(lVar3 + 0xa10) + 0xa08) = lVar3;
        }
        puVar11 = *(undefined8 **)(lVar3 + 0xa00);
        do {
          *(undefined8 *)(lVar3 + 0xa00) = *puVar11;
          puVar11[8] = lVar3;
          *(int *)(lVar3 + 0xa18) = *(int *)(lVar3 + 0xa18) + 1;
LAB_013c5f80:
          lVar3 = plVar15[3];
          puVar11[2] = plVar15[2];
          puVar11[3] = lVar3;
          puVar11[4] = plVar15[4];
          *(int *)(puVar11 + 5) = (int)plVar15[5];
          *(undefined4 *)((long)puVar11 + 0x2c) = *(undefined4 *)((long)plVar15 + 0x2c);
          *(int *)(puVar11 + 6) = (int)plVar15[6];
          uVar2 = *(undefined4 *)((long)plVar15 + 0x34);
          puVar11[1] = 0;
          *(undefined4 *)((long)puVar11 + 0x34) = uVar2;
          *puVar11 = *(undefined8 *)(this_00 + 0x30);
          if (*(long *)(this_00 + 0x30) != 0) {
            *(undefined8 **)(*(long *)(this_00 + 0x30) + 8) = puVar11;
          }
          *(int *)(this_00 + 0x38) = *(int *)(this_00 + 0x38) + 1;
          *(undefined8 **)(this_00 + 0x30) = puVar11;
          hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     &local_58,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                     (ulong)plVar15,(ulong)puVar11);
          plVar15 = (long *)plVar15[1];
          if (plVar15 == (long *)0x0) goto LAB_013c5b02;
          lVar3 = *(long *)(this_00 + 0x28);
          if (lVar3 == 0) break;
LAB_013c5fff:
          puVar11 = *(undefined8 **)(lVar3 + 0xa00);
        } while (puVar11 != (undefined8 *)0x0);
      } while( true );
    }
  }
LAB_013c5b02:
  local_60 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_58;
  if (*(int *)(this + 0x50) != 0) {
    local_40 = 0;
    local_48 = 0;
    local_3c = 0xffffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,*(int *)(this + 0x50));
    plVar15 = *(long **)(this + 0x48);
    if (*(long **)(this + 0x48) != (long *)0x0) {
      while ((long *)*plVar15 != (long *)0x0) {
        plVar15 = (long *)*plVar15;
      }
      lVar3 = *(long *)(this_00 + 0x40);
      if (lVar3 != 0) goto LAB_013c5ccb;
      do {
        lVar3 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x10))
                          (&hkContainerHeapAllocator::s_alloc);
        if (lVar3 == 0) {
          puVar11 = (undefined8 *)0x0;
          goto LAB_013c5cf1;
        }
        iVar12 = 0x1f;
        plVar13 = (long *)0;
        do {
          lVar4 = (long)iVar12;
          iVar12 = iVar12 + -1;
          plVar10 = (long *)(lVar4 * 0x80 + lVar3);
          *plVar10 = (long)plVar13;
          plVar13 = plVar10;
        } while (iVar12 != -1);
        *(undefined4 *)(lVar3 + 0x1018) = 0;
        *(long **)(lVar3 + 0x1000) = plVar10;
        *(undefined8 *)(lVar3 + 0x1008) = 0;
        *(undefined8 *)(lVar3 + 0x1010) = *(undefined8 *)(this_00 + 0x40);
        *(long *)(this_00 + 0x40) = lVar3;
        if (*(long *)(lVar3 + 0x1010) != 0) {
          *(long *)(*(long *)(lVar3 + 0x1010) + 0x1008) = lVar3;
        }
        puVar11 = *(undefined8 **)(lVar3 + 0x1000);
        do {
          *(undefined8 *)(lVar3 + 0x1000) = *puVar11;
          puVar11[0xe] = lVar3;
          *(int *)(lVar3 + 0x1018) = *(int *)(lVar3 + 0x1018) + 1;
LAB_013c5cf1:
          puVar11[2] = plVar15[2];
          puVar11[3] = plVar15[3];
          puVar11[4] = plVar15[4];
          puVar11[5] = plVar15[5];
          puVar11[6] = plVar15[6];
          puVar11[7] = plVar15[7];
          puVar11[8] = plVar15[8];
          puVar11[9] = plVar15[9];
          puVar11[10] = plVar15[10];
          puVar11[0xb] = plVar15[0xb];
          *(int *)(puVar11 + 0xc) = (int)plVar15[0xc];
          uVar2 = *(undefined4 *)((long)plVar15 + 100);
          puVar11[1] = 0;
          *(undefined4 *)((long)puVar11 + 100) = uVar2;
          *puVar11 = *(undefined8 *)(this_00 + 0x48);
          if (*(long *)(this_00 + 0x48) != 0) {
            *(undefined8 **)(*(long *)(this_00 + 0x48) + 8) = puVar11;
          }
          *(int *)(this_00 + 0x50) = *(int *)(this_00 + 0x50) + 1;
          *(undefined8 **)(this_00 + 0x48) = puVar11;
          uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(local_60,puVar11[2],0);
          puVar11[2] = uVar5;
          uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(local_60,puVar11[3],0);
          puVar11[3] = uVar5;
          uVar5 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault(local_60,puVar11[4],0);
          puVar11[4] = uVar5;
          uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,puVar11[5],0);
          if ((uVar6 & 0xfffffffffffffffc) == 0) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (ulong)plVar15,(ulong)puVar11);
          }
          else {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,puVar11[5]);
            puVar11[5] = uVar6;
            *(undefined8 **)((uVar6 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar6 & 3) * 8) =
                 puVar11;
          }
          uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,puVar11[6],0);
          if ((uVar6 & 0xfffffffffffffffc) == 0) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (long)plVar15 + 1,(long)puVar11 + 1);
          }
          else {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,puVar11[6]);
            puVar11[6] = uVar6;
            *(long *)((uVar6 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar6 & 3) * 8) =
                 (long)puVar11 + 1;
          }
          uVar6 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)&local_48,puVar11[7],0);
          if ((uVar6 & 0xfffffffffffffffc) == 0) {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (long)plVar15 + 2,(long)puVar11 + 2);
            plVar15 = (long *)plVar15[1];
          }
          else {
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::remove
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,puVar11[7]);
            puVar11[7] = uVar6;
            *(long *)((uVar6 & 0xfffffffffffffffc) + 0x28 + (ulong)((uint)uVar6 & 3) * 8) =
                 (long)puVar11 + 2;
            plVar15 = (long *)plVar15[1];
          }
          if (plVar15 == (long *)0x0) goto LAB_013c5e80;
          lVar3 = *(long *)(this_00 + 0x40);
          if (lVar3 == 0) break;
LAB_013c5ccb:
          puVar11 = *(undefined8 **)(lVar3 + 0x1000);
        } while (puVar11 != (undefined8 *)0x0);
      } while( true );
    }
LAB_013c5e80:
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            (local_60,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(local_60);
  return this_00;
}


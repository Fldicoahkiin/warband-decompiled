// hkpVehicleInstance::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x133a000

/* hkpVehicleInstance::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&,
   hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const */

hkpVehicleInstance * __thiscall
hkpVehicleInstance::clone(hkpVehicleInstance *this,hkArray *param_1,hkArray *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  hkpRigidBody *phVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  hkpVehicleInstance *this_00;
  ulong uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  long lVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  undefined8 *in_FS_OFFSET;
  bool bVar24;
  byte bVar25;
  int local_3c [3];
  
  bVar25 = 0;
  phVar4 = (hkpRigidBody *)**(undefined8 **)param_1;
  this_00 = (hkpVehicleInstance *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0xf0);
  hkpVehicleInstance(this_00,phVar4);
  *(undefined8 *)(this_00 + 0x10) = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(this_00 + 0x20) = *(undefined8 *)(this + 0x20);
  hkStringPtr::operator=((hkStringPtr *)(this_00 + 0x28),(hkStringPtr *)(this + 0x28));
  *(undefined8 *)(this_00 + 0x30) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this_00 + 0x38) = *(undefined8 *)(this + 0x38);
  *(undefined8 *)(this_00 + 0x40) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this_00 + 0x48) = *(undefined8 *)(this + 0x48);
  *(undefined8 *)(this_00 + 0x50) = *(undefined8 *)(this + 0x50);
  *(undefined8 *)(this_00 + 0x58) = *(undefined8 *)(this + 0x58);
  *(undefined8 *)(this_00 + 0x60) = *(undefined8 *)(this + 0x60);
  *(undefined8 *)(this_00 + 0x68) = *(undefined8 *)(this + 0x68);
  *(undefined8 *)(this_00 + 0x70) = *(undefined8 *)(this + 0x70);
  *(undefined8 *)(this_00 + 0x78) = *(undefined8 *)(this + 0x78);
  *(undefined8 *)(this_00 + 0x80) = *(undefined8 *)(this + 0x80);
  *(undefined8 *)(this_00 + 0x88) = *(undefined8 *)(this + 0x88);
  *(undefined8 *)(this_00 + 0x90) = *(undefined8 *)(this + 0x90);
  iVar20 = *(int *)(this + 0xa0);
  iVar8 = *(int *)(this_00 + 0xa0);
  if (iVar20 <= *(int *)(this_00 + 0xa0)) {
    iVar8 = iVar20;
  }
  if ((int)(*(uint *)(this_00 + 0xa4) & 0x3fffffff) < iVar20) {
    iVar7 = (*(uint *)(this_00 + 0xa4) & 0x3fffffff) * 2;
    iVar16 = iVar20;
    if (iVar20 <= iVar7) {
      iVar16 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0x98,iVar16,0xe0);
  }
  puVar14 = *(undefined8 **)(this + 0x98);
  puVar18 = *(undefined8 **)(this_00 + 0x98);
  if (0 < iVar8) {
    lVar23 = 0;
    puVar13 = puVar14;
    puVar17 = puVar18;
    do {
      uVar10 = puVar13[1];
      *puVar17 = *puVar13;
      puVar17[1] = uVar10;
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0x10);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(puVar13 + 4);
      puVar17[5] = puVar13[5];
      puVar17[6] = puVar13[6];
      puVar17[7] = puVar13[7];
      puVar17[8] = puVar13[8];
      puVar17[9] = puVar13[9];
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0x50);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0x50);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      puVar2 = (undefined8 *)((long)puVar14 + lVar23 + 0x60);
      uVar10 = puVar2[1];
      puVar1 = (undefined8 *)((long)puVar18 + lVar23 + 0x60);
      *puVar1 = *puVar2;
      puVar1[1] = uVar10;
      *(undefined4 *)(puVar17 + 0xe) = *(undefined4 *)(puVar13 + 0xe);
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0x80);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0x80);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0x90);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0x90);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0xa0);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0xa0);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      puVar1 = (undefined8 *)((long)puVar14 + lVar23 + 0xb0);
      uVar10 = puVar1[1];
      puVar2 = (undefined8 *)((long)puVar18 + lVar23 + 0xb0);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      lVar23 = lVar23 + 0xe0;
      *(undefined4 *)(puVar17 + 0x18) = *(undefined4 *)(puVar13 + 0x18);
      *(undefined4 *)((long)puVar17 + 0xc4) = *(undefined4 *)((long)puVar13 + 0xc4);
      *(undefined4 *)(puVar17 + 0x19) = *(undefined4 *)(puVar13 + 0x19);
      *(undefined4 *)((long)puVar17 + 0xcc) = *(undefined4 *)((long)puVar13 + 0xcc);
      *(undefined4 *)(puVar17 + 0x1a) = *(undefined4 *)(puVar13 + 0x1a);
      *(undefined4 *)((long)puVar17 + 0xd4) = *(undefined4 *)((long)puVar13 + 0xd4);
      puVar1 = puVar13 + 0x1b;
      puVar13 = puVar13 + 0x1c;
      *(undefined4 *)(puVar17 + 0x1b) = *(undefined4 *)puVar1;
      puVar17 = puVar17 + 0x1c;
    } while (lVar23 != ((ulong)(iVar8 - 1) + 1) * 0xe0);
    puVar18 = *(undefined8 **)(this_00 + 0x98);
    puVar14 = *(undefined8 **)(this + 0x98);
  }
  if (0 < iVar20 - iVar8) {
    lVar23 = 0;
    do {
      lVar19 = lVar23 + (long)iVar8 * 0xe0;
      lVar5 = lVar23 + (long)iVar8 * 0xe0;
      lVar23 = lVar23 + 0xe0;
      puVar13 = (undefined8 *)((long)puVar14 + lVar5);
      puVar17 = (undefined8 *)((long)puVar18 + lVar19);
      for (lVar15 = 0x1c; lVar15 != 0; lVar15 = lVar15 + -1) {
        *puVar17 = *puVar13;
        puVar13 = puVar13 + (ulong)bVar25 * -2 + 1;
        puVar17 = puVar17 + (ulong)bVar25 * -2 + 1;
      }
    } while (lVar23 != ((ulong)((iVar20 - iVar8) - 1) + 1) * 0xe0);
  }
  *(int *)(this_00 + 0xa0) = iVar20;
  *(undefined8 *)(this_00 + 0xa8) = *(undefined8 *)(this + 0xa8);
  iVar20 = *(int *)(this + 0xb8);
  if ((int)(*(uint *)(this_00 + 0xbc) & 0x3fffffff) < iVar20) {
    if (-1 < (int)*(uint *)(this_00 + 0xbc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0xb0));
      iVar20 = *(int *)(this + 0xb8);
    }
    local_3c[0] = iVar20;
    lVar23 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                       (&hkContainerHeapAllocator::s_alloc,local_3c);
    *(long *)(this_00 + 0xb0) = lVar23;
    *(int *)(this_00 + 0xbc) = local_3c[0];
    iVar20 = *(int *)(this + 0xb8);
  }
  else {
    lVar23 = *(long *)(this_00 + 0xb0);
  }
  *(int *)(this_00 + 0xb8) = iVar20;
  lVar19 = 0;
  lVar5 = *(long *)(this + 0xb0);
  if (0 < iVar20) {
    do {
      *(undefined1 *)(lVar23 + lVar19) = *(undefined1 *)(lVar5 + lVar19);
      lVar19 = lVar19 + 1;
    } while ((int)lVar19 < iVar20);
  }
  *(undefined4 *)(this_00 + 0xc0) = *(undefined4 *)(this + 0xc0);
  this_00[0xc4] = this[0xc4];
  uVar12 = *(uint *)(this_00 + 0xe4);
  *(undefined4 *)(this_00 + 200) = *(undefined4 *)(this + 200);
  *(undefined4 *)(this_00 + 0xcc) = *(undefined4 *)(this + 0xcc);
  *(undefined4 *)(this_00 + 0xd0) = *(undefined4 *)(this + 0xd0);
  *(undefined4 *)(this_00 + 0xd4) = *(undefined4 *)(this + 0xd4);
  uVar21 = *(uint *)(this + 0xe0);
  if ((int)(uVar12 & 0x3fffffff) < (int)uVar21) {
    if (-1 < (int)uVar12) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0xd8),uVar12 << 2);
      uVar21 = *(uint *)(this + 0xe0);
    }
    local_3c[0] = uVar21 << 2;
    uVar9 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                      (&hkContainerHeapAllocator::s_alloc,local_3c);
    *(ulong *)(this_00 + 0xd8) = uVar9;
    iVar20 = local_3c[0];
    if (local_3c[0] < 0) {
      iVar20 = local_3c[0] + 3;
    }
    *(int *)(this_00 + 0xe4) = iVar20 >> 2;
    uVar21 = *(uint *)(this + 0xe0);
  }
  else {
    uVar9 = *(ulong *)(this_00 + 0xd8);
  }
  *(uint *)(this_00 + 0xe0) = uVar21;
  uVar6 = *(ulong *)(this + 0xd8);
  if (0 < (int)uVar21) {
    uVar22 = uVar21 >> 2;
    uVar12 = uVar22 * 4;
    if ((uVar6 < uVar9 + 0x10 && uVar9 < uVar6 + 0x10 || uVar21 < 0xc) || (uVar22 == 0)) {
      uVar12 = 0;
    }
    else {
      lVar23 = 0;
      uVar11 = 0;
      do {
        uVar10 = ((undefined8 *)(uVar6 + lVar23))[1];
        uVar11 = uVar11 + 1;
        *(undefined8 *)(uVar9 + lVar23) = *(undefined8 *)(uVar6 + lVar23);
        ((undefined8 *)(uVar9 + lVar23))[1] = uVar10;
        lVar23 = lVar23 + 0x10;
      } while (uVar11 < uVar22);
      if (uVar21 == uVar12) goto LAB_0133a5b6;
    }
    lVar23 = 0;
    do {
      *(undefined4 *)((long)(int)uVar12 * 4 + uVar9 + lVar23 * 4) =
           *(undefined4 *)(uVar6 + (long)(int)uVar12 * 4 + lVar23 * 4);
      lVar23 = lVar23 + 1;
    } while ((int)(uVar12 + (int)lVar23) < (int)uVar21);
  }
LAB_0133a5b6:
  this_00[0xe8] = this[0xe8];
  this_00[0xe9] = this[0xe9];
  this_00[0xea] = this[0xea];
  uVar3 = *(undefined4 *)(this + 0xec);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 0x18) = 0;
  *(undefined4 *)(this_00 + 0xec) = uVar3;
  *(hkpRigidBody **)(this_00 + 0x30) = phVar4;
  lVar23 = (**(code **)(**(long **)(this + 0x78) + 0x48))(*(long **)(this + 0x78),phVar4,param_2);
  *(long *)(this_00 + 0x78) = lVar23;
  *(undefined1 *)(lVar23 + 0xc) = 1;
  uVar10 = (**(code **)(**(long **)(this + 0x90) + 0x30))(*(long **)(this + 0x90),this_00);
  *(undefined8 *)(this_00 + 0x90) = uVar10;
  uVar10 = (**(code **)(**(long **)(this + 0xa8) + 0x28))();
  lVar23 = *(long *)(this_00 + 0x38);
  *(undefined8 *)(this_00 + 0xa8) = uVar10;
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x40);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x48);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x50);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x58);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x60);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x68);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x70);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  lVar23 = *(long *)(this_00 + 0x88);
  if (*(short *)(lVar23 + 10) != 0) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  if ((*(long *)(this + 0x80) != 0) &&
     (lVar23 = *(long *)(this_00 + 0x80), *(short *)(lVar23 + 10) != 0)) {
    do {
      uVar12 = *(uint *)(lVar23 + 8);
      LOCK();
      bVar24 = uVar12 == *(uint *)(lVar23 + 8);
      if (bVar24) {
        *(uint *)(lVar23 + 8) = uVar12 + 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar24);
  }
  return this_00;
}


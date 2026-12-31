// hkpRigidBody::clone() const  Linux 0x125e560

/* hkpRigidBody::clone() const */

hkpRigidBody * __thiscall hkpRigidBody::clone(hkpRigidBody *this)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  hkpMotion *phVar5;
  long *plVar6;
  int iVar7;
  undefined8 uVar8;
  hkpMotion *phVar9;
  hkpRigidBody *this_00;
  hkpMotion *this_01;
  undefined8 uVar10;
  long lVar11;
  hkpMotion *phVar12;
  hkpRigidBody *phVar13;
  hkpMotion *phVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  hkpMotion *phVar18;
  hkpRigidBody *phVar19;
  int iVar20;
  undefined8 *in_FS_OFFSET;
  bool bVar21;
  hkpRigidBodyCinfo ahStack_108 [232];
  
  hkpRigidBodyCinfo::hkpRigidBodyCinfo(ahStack_108);
  getCinfo(this,ahStack_108);
  this_00 = (hkpRigidBody *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x2d0);
  hkpRigidBody(this_00,ahStack_108);
  phVar13 = this + 0x150;
  phVar19 = this_00 + 0x150;
  if ((phVar13 < this_00 + 0x160) && (phVar19 < this + 0x160)) {
    do {
      uVar10 = *(undefined8 *)phVar13;
      uVar8 = *(undefined8 *)(phVar13 + 8);
      phVar13 = phVar13 + 0x10;
      *(undefined8 *)phVar19 = uVar10;
      *(undefined8 *)(phVar19 + 8) = uVar8;
      phVar19 = phVar19 + 0x10;
    } while (phVar13 != this + 0x290);
  }
  else {
    lVar16 = 0;
    do {
      uVar10 = *(undefined8 *)(phVar13 + lVar16 + 8);
      *(undefined8 *)(phVar19 + lVar16) = *(undefined8 *)(phVar13 + lVar16);
      *(undefined8 *)(phVar19 + lVar16 + 8) = uVar10;
      lVar16 = lVar16 + 0x10;
    } while (lVar16 != 0x140);
  }
  if (*(long *)(this + 0x278) != 0) {
    this_01 = (hkpMotion *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x140);
    hkpMotion::hkpMotion(this_01);
    *(undefined8 *)(this_01 + 0x128) = 0;
    *(undefined ***)this_01 = &PTR__hkpMaxSizeMotion_019c8d90;
    *(hkpMotion **)(this_00 + 0x278) = this_01;
    uVar2 = *(uint *)(this_01 + 8);
    phVar5 = *(hkpMotion **)(this + 0x278);
    if ((phVar5 < this_01 + 0x10) && (this_01 < phVar5 + 0x10)) {
      phVar12 = phVar5;
      phVar9 = this_01 + 0x10;
      phVar18 = phVar5 + 0x10;
      while( true ) {
        phVar14 = phVar9;
        uVar10 = *(undefined8 *)(phVar12 + 8);
        *(undefined8 *)this_01 = *(undefined8 *)phVar12;
        *(undefined8 *)(this_01 + 8) = uVar10;
        if (phVar18 == phVar5 + 0x140) break;
        phVar12 = phVar18;
        phVar9 = phVar14 + 0x10;
        phVar18 = phVar18 + 0x10;
        this_01 = phVar14;
      }
    }
    else {
      lVar16 = 0;
      do {
        uVar10 = *(undefined8 *)(phVar5 + lVar16 + 8);
        *(undefined8 *)(this_01 + lVar16) = *(undefined8 *)(phVar5 + lVar16);
        *(undefined8 *)(this_01 + lVar16 + 8) = uVar10;
        lVar16 = lVar16 + 0x10;
      } while (lVar16 != 0x140);
    }
    lVar16 = *(long *)(this_00 + 0x278);
    puVar1 = (uint *)(lVar16 + 8);
    do {
      uVar3 = *(uint *)(lVar16 + 8);
      LOCK();
      bVar21 = uVar3 == *puVar1;
      if (bVar21) {
        *puVar1 = uVar3 & 0xffff | uVar2 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
    lVar16 = *(long *)(this_00 + 0x278);
    puVar1 = (uint *)(lVar16 + 8);
    do {
      uVar3 = *(uint *)(lVar16 + 8);
      LOCK();
      bVar21 = uVar3 == *puVar1;
      if (bVar21) {
        *puVar1 = uVar3 & 0xffff0000 | uVar2 & 0xffff;
      }
      UNLOCK();
    } while (!bVar21);
  }
  uVar10 = (**(code **)(*(long *)this_00 + 0x38))(this_00);
  *(undefined8 *)(this_00 + 0x30) = uVar10;
  iVar4 = *(int *)(this + 0xc0);
  iVar20 = *(int *)(this_00 + 0xc0);
  if (iVar4 <= *(int *)(this_00 + 0xc0)) {
    iVar20 = iVar4;
  }
  if ((int)(*(uint *)(this_00 + 0xc4) & 0x3fffffff) < iVar4) {
    iVar7 = (*(uint *)(this_00 + 0xc4) & 0x3fffffff) * 2;
    iVar15 = iVar4;
    if (iVar4 <= iVar7) {
      iVar15 = iVar7;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_00 + 0xb8,iVar15,0x10);
  }
  lVar16 = *(long *)(this + 0xb8);
  lVar11 = *(long *)(this_00 + 0xb8);
  if (0 < iVar20) {
    lVar17 = 0;
    do {
      *(undefined8 *)(lVar11 + lVar17) = *(undefined8 *)(lVar16 + lVar17);
      *(undefined8 *)(lVar11 + 8 + lVar17) = *(undefined8 *)(lVar16 + 8 + lVar17);
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != ((ulong)(iVar20 - 1) + 1) * 0x10);
    lVar16 = *(long *)(this + 0xb8);
    lVar11 = *(long *)(this_00 + 0xb8);
  }
  lVar16 = lVar16 + (long)iVar20 * 0x10;
  lVar11 = lVar11 + (long)iVar20 * 0x10;
  if (0 < iVar4 - iVar20) {
    lVar17 = 0;
    do {
      *(undefined8 *)(lVar11 + lVar17) = *(undefined8 *)(lVar16 + lVar17);
      *(undefined8 *)(lVar11 + 8 + lVar17) = *(undefined8 *)(lVar16 + 8 + lVar17);
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != ((ulong)((iVar4 - iVar20) - 1) + 1) * 0x10);
  }
  *(int *)(this_00 + 0xc0) = iVar4;
  hkStringPtr::operator=
            ((hkStringPtr *)(this_00 + 0xb0),(char *)(*(ulong *)(this + 0xb0) & 0xfffffffffffffffe))
  ;
  *(undefined8 *)(this_00 + 0x18) = *(undefined8 *)(this + 0x18);
  plVar6 = *(long **)(this + 0xe8);
  if (plVar6 != (long *)0x0) {
    uVar10 = (**(code **)(*plVar6 + 0x28))(plVar6,this_00);
    *(undefined8 *)(this_00 + 0xe8) = uVar10;
  }
  return this_00;
}


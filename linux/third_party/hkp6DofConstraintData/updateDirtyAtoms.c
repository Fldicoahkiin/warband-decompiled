// hkp6DofConstraintData::updateDirtyAtoms()  Linux 0x123e360

/* hkp6DofConstraintData::updateDirtyAtoms() */

undefined8 __thiscall hkp6DofConstraintData::updateDirtyAtoms(hkp6DofConstraintData *this)

{
  float fVar1;
  float fVar2;
  hkp6DofConstraintData hVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  bool bVar9;
  bool bVar10;
  hkp6DofConstraintData *phVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  hkp6DofConstraintData *phVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char cVar22;
  undefined1 uVar23;
  long in_FS_OFFSET;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  uVar13 = 0;
  if (this[0x220] == (hkp6DofConstraintData)0x0) goto LAB_0123e888;
  phVar11 = this + 0x254;
  this[0x220] = (hkp6DofConstraintData)0x0;
  *(undefined4 *)(this + 0x228) = 0xffffffff;
  *(undefined4 *)(this + 0x22c) = 0xffffffff;
  *(undefined4 *)(this + 0x230) = 0xffffffff;
  *(undefined4 *)(this + 0x234) = 0xffffffff;
  uVar20 = -(((uint)phVar11 & 0xf) >> 2);
  *(undefined4 *)(this + 0x238) = 0xffffffff;
  *(undefined4 *)(this + 0x23c) = 0xffffffff;
  uVar21 = uVar20 & 3;
  *(undefined4 *)(this + 0x240) = 0xffffffff;
  *(undefined4 *)(this + 0x244) = 0xffffffff;
  *(undefined4 *)(this + 0x248) = 0xffffffff;
  *(undefined4 *)(this + 0x24c) = 0xffffffff;
  *(undefined4 *)(this + 0x250) = 0xffffffff;
  *(undefined4 *)(this + 0x224) = 0;
  if (uVar21 == 0) {
    iVar19 = 0x13;
  }
  else {
    uVar15 = 0;
    do {
      *(undefined4 *)phVar11 = 0xffffffff;
      phVar11 = phVar11 + 4;
      iVar19 = 0x12 - uVar15;
      uVar15 = uVar15 + 1;
    } while (uVar15 < uVar21);
  }
  uVar15 = 0;
  phVar14 = this + (ulong)(uVar20 & 3) * 4 + 0x254;
  do {
    uVar15 = uVar15 + 1;
    *(undefined4 *)phVar14 = 0xffffffff;
    *(undefined4 *)(phVar14 + 4) = 0xffffffff;
    *(undefined4 *)(phVar14 + 8) = 0xffffffff;
    *(undefined4 *)(phVar14 + 0xc) = 0xffffffff;
    phVar14 = phVar14 + 0x10;
  } while (uVar15 < 4);
  phVar14 = phVar11 + 0x40;
  if (uVar21 != 3) {
    do {
      *(undefined4 *)phVar14 = 0xffffffff;
      phVar14 = phVar14 + 4;
    } while (phVar14 != phVar11 + (ulong)(iVar19 - 0x11) * 4 + 0x44);
  }
  iVar19 = 0x90;
  *(undefined4 *)(this + 0x2a8) = 0;
  phVar11 = this + 0x2a0;
  if ((*(uint *)(this + 0x2ac) & 0x3fffffff) < 0x90) {
    uVar20 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
    uVar21 = 0x90;
    if (0x8f < uVar20) {
      uVar21 = uVar20;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,uVar21,1);
    iVar19 = *(int *)(this + 0x2a8) + 0x90;
  }
  phVar14 = *(hkp6DofConstraintData **)(this + 0x2a0);
  *(int *)(this + 0x2a8) = iVar19;
  *(undefined4 *)(this + 0x228) = 0;
  if ((phVar14 < this + 0x40) && (this + 0x30 < phVar14 + 0x10)) {
    uVar4 = *(undefined4 *)(this + 0x34);
    uVar5 = *(undefined4 *)(this + 0x38);
    uVar6 = *(undefined4 *)(this + 0x3c);
    *(undefined4 *)phVar14 = *(undefined4 *)(this + 0x30);
    *(undefined4 *)(phVar14 + 4) = uVar4;
    *(undefined4 *)(phVar14 + 8) = uVar5;
    *(undefined4 *)(phVar14 + 0xc) = uVar6;
    uVar4 = *(undefined4 *)(this + 0x44);
    uVar5 = *(undefined4 *)(this + 0x48);
    uVar6 = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(phVar14 + 0x10) = *(undefined4 *)(this + 0x40);
    *(undefined4 *)(phVar14 + 0x14) = uVar4;
    *(undefined4 *)(phVar14 + 0x18) = uVar5;
    *(undefined4 *)(phVar14 + 0x1c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0x54);
    uVar5 = *(undefined4 *)(this + 0x58);
    uVar6 = *(undefined4 *)(this + 0x5c);
    *(undefined4 *)(phVar14 + 0x20) = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(phVar14 + 0x24) = uVar4;
    *(undefined4 *)(phVar14 + 0x28) = uVar5;
    *(undefined4 *)(phVar14 + 0x2c) = uVar6;
    uVar4 = *(undefined4 *)(this + 100);
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar6 = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(phVar14 + 0x30) = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(phVar14 + 0x34) = uVar4;
    *(undefined4 *)(phVar14 + 0x38) = uVar5;
    *(undefined4 *)(phVar14 + 0x3c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0x74);
    uVar5 = *(undefined4 *)(this + 0x78);
    uVar6 = *(undefined4 *)(this + 0x7c);
    *(undefined4 *)(phVar14 + 0x40) = *(undefined4 *)(this + 0x70);
    *(undefined4 *)(phVar14 + 0x44) = uVar4;
    *(undefined4 *)(phVar14 + 0x48) = uVar5;
    *(undefined4 *)(phVar14 + 0x4c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0x84);
    uVar5 = *(undefined4 *)(this + 0x88);
    uVar6 = *(undefined4 *)(this + 0x8c);
    *(undefined4 *)(phVar14 + 0x50) = *(undefined4 *)(this + 0x80);
    *(undefined4 *)(phVar14 + 0x54) = uVar4;
    *(undefined4 *)(phVar14 + 0x58) = uVar5;
    *(undefined4 *)(phVar14 + 0x5c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0x94);
    uVar5 = *(undefined4 *)(this + 0x98);
    uVar6 = *(undefined4 *)(this + 0x9c);
    *(undefined4 *)(phVar14 + 0x60) = *(undefined4 *)(this + 0x90);
    *(undefined4 *)(phVar14 + 100) = uVar4;
    *(undefined4 *)(phVar14 + 0x68) = uVar5;
    *(undefined4 *)(phVar14 + 0x6c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0xa4);
    uVar5 = *(undefined4 *)(this + 0xa8);
    uVar6 = *(undefined4 *)(this + 0xac);
    *(undefined4 *)(phVar14 + 0x70) = *(undefined4 *)(this + 0xa0);
    *(undefined4 *)(phVar14 + 0x74) = uVar4;
    *(undefined4 *)(phVar14 + 0x78) = uVar5;
    *(undefined4 *)(phVar14 + 0x7c) = uVar6;
    uVar4 = *(undefined4 *)(this + 0xbc);
    uVar5 = *(undefined4 *)(this + 0xb4);
    uVar6 = *(undefined4 *)(this + 0xb8);
    *(undefined4 *)(phVar14 + 0x80) = *(undefined4 *)(this + 0xb0);
    *(undefined4 *)(phVar14 + 0x84) = uVar5;
    *(undefined4 *)(phVar14 + 0x88) = uVar6;
    *(undefined4 *)(phVar14 + 0x8c) = uVar4;
  }
  else {
    uVar13 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)phVar14 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(phVar14 + 8) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(phVar14 + 0x10) = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(phVar14 + 0x18) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(phVar14 + 0x20) = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(phVar14 + 0x28) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(phVar14 + 0x30) = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(phVar14 + 0x38) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x78);
    *(undefined8 *)(phVar14 + 0x40) = *(undefined8 *)(this + 0x70);
    *(undefined8 *)(phVar14 + 0x48) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x88);
    *(undefined8 *)(phVar14 + 0x50) = *(undefined8 *)(this + 0x80);
    *(undefined8 *)(phVar14 + 0x58) = uVar13;
    uVar13 = *(undefined8 *)(this + 0x98);
    *(undefined8 *)(phVar14 + 0x60) = *(undefined8 *)(this + 0x90);
    *(undefined8 *)(phVar14 + 0x68) = uVar13;
    uVar13 = *(undefined8 *)(this + 0xa8);
    *(undefined8 *)(phVar14 + 0x70) = *(undefined8 *)(this + 0xa0);
    *(undefined8 *)(phVar14 + 0x78) = uVar13;
    uVar13 = *(undefined8 *)(this + 0xb8);
    *(undefined8 *)(phVar14 + 0x80) = *(undefined8 *)(this + 0xb0);
    *(undefined8 *)(phVar14 + 0x88) = uVar13;
  }
  iVar17 = *(int *)(this + 0x2a8);
  iVar19 = iVar17 + 0x10;
  if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
    iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
    if (iVar16 < iVar19) {
      iVar16 = iVar19;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
    iVar19 = *(int *)(this + 0x2a8) + 0x10;
  }
  *(int *)(this + 0x2a8) = iVar19;
  uVar4 = *(undefined4 *)(this + 0xc4);
  *(int *)(this + 0x22c) = iVar17;
  puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
  uVar5 = *(undefined4 *)(this + 200);
  uVar6 = *(undefined4 *)(this + 0xcc);
  *puVar12 = *(undefined4 *)(this + 0xc0);
  puVar12[1] = uVar4;
  puVar12[2] = uVar5;
  puVar12[3] = uVar6;
  fVar1 = *(float *)(this + 0x14c);
  fVar2 = *(float *)(this + 0x148);
  cVar22 = (*(float *)(this + 0x168) == 0.0) + (*(float *)(this + 0x16c) == 0.0);
  bVar9 = fVar2 * fVar2 + fVar1 * fVar1 == 0.0;
  if ((char)(cVar22 + bVar9) == '\x03') {
    iVar19 = *(int *)(this + 0x2a8);
    local_68 = 0x100000d;
    iVar17 = iVar19 + 0x10;
    local_64 = CONCAT22(local_64._2_2_,0x302);
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar17 <= iVar16) {
        iVar17 = iVar16;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar17,1);
      iVar17 = *(int *)(this + 0x2a8) + 0x10;
    }
    puVar12 = (undefined4 *)((long)iVar19 + *(long *)(this + 0x2a0));
    *(int *)(this + 0x2a8) = iVar17;
    *puVar12 = 0x100000d;
    puVar12[1] = local_64;
    puVar12[2] = local_60;
    puVar12[3] = local_5c;
    iVar19 = *(int *)(this + 0x224);
    *(int *)(this + 0x294) = iVar19;
    *(int *)(this + 0x298) = iVar19 + 1;
    *(int *)(this + 0x29c) = iVar19 + 2;
    *(int *)(this + 0x224) = iVar19 + 3;
  }
  else {
    if (this[0xd2] == (hkp6DofConstraintData)0x0) {
      if (this[0x132] != (hkp6DofConstraintData)0x0) {
        iVar19 = *(int *)(this + 0x2a8);
        iVar17 = iVar19 + 0x60;
        if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
          iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
          if (iVar17 <= iVar16) {
            iVar17 = iVar16;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar17,1);
          iVar17 = *(int *)(this + 0x2a8) + 0x60;
        }
        *(int *)(this + 0x2a8) = iVar17;
        phVar14 = (hkp6DofConstraintData *)((long)iVar19 + *(long *)(this + 0x2a0));
        *(int *)(this + 0x234) = iVar19;
        if (this + 0xd0 < phVar14 + 0x10) goto LAB_0123f2e2;
        goto LAB_0123ed59;
      }
    }
    else {
      iVar19 = *(int *)(this + 0x2a8);
      iVar17 = iVar19 + 0x60;
      if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
        iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
        if (iVar17 <= iVar16) {
          iVar17 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar17,1);
        iVar17 = *(int *)(this + 0x2a8) + 0x60;
      }
      *(int *)(this + 0x2a8) = iVar17;
      phVar14 = (hkp6DofConstraintData *)((long)iVar19 + *(long *)(this + 0x2a0));
      *(int *)(this + 0x230) = iVar19;
      if (this + 0xd0 < phVar14 + 0x10) {
LAB_0123f2e2:
        if (this + 0xe0 <= phVar14) goto LAB_0123ed59;
        uVar4 = *(undefined4 *)(this + 0xd4);
        uVar5 = *(undefined4 *)(this + 0xd8);
        uVar6 = *(undefined4 *)(this + 0xdc);
        *(undefined4 *)phVar14 = *(undefined4 *)(this + 0xd0);
        *(undefined4 *)(phVar14 + 4) = uVar4;
        *(undefined4 *)(phVar14 + 8) = uVar5;
        *(undefined4 *)(phVar14 + 0xc) = uVar6;
        uVar4 = *(undefined4 *)(this + 0xe4);
        uVar5 = *(undefined4 *)(this + 0xe8);
        uVar6 = *(undefined4 *)(this + 0xec);
        *(undefined4 *)(phVar14 + 0x10) = *(undefined4 *)(this + 0xe0);
        *(undefined4 *)(phVar14 + 0x14) = uVar4;
        *(undefined4 *)(phVar14 + 0x18) = uVar5;
        *(undefined4 *)(phVar14 + 0x1c) = uVar6;
        uVar4 = *(undefined4 *)(this + 0xf4);
        uVar5 = *(undefined4 *)(this + 0xf8);
        uVar6 = *(undefined4 *)(this + 0xfc);
        *(undefined4 *)(phVar14 + 0x20) = *(undefined4 *)(this + 0xf0);
        *(undefined4 *)(phVar14 + 0x24) = uVar4;
        *(undefined4 *)(phVar14 + 0x28) = uVar5;
        *(undefined4 *)(phVar14 + 0x2c) = uVar6;
        uVar4 = *(undefined4 *)(this + 0x104);
        uVar5 = *(undefined4 *)(this + 0x108);
        uVar6 = *(undefined4 *)(this + 0x10c);
        *(undefined4 *)(phVar14 + 0x30) = *(undefined4 *)(this + 0x100);
        *(undefined4 *)(phVar14 + 0x34) = uVar4;
        *(undefined4 *)(phVar14 + 0x38) = uVar5;
        *(undefined4 *)(phVar14 + 0x3c) = uVar6;
        uVar4 = *(undefined4 *)(this + 0x114);
        uVar5 = *(undefined4 *)(this + 0x118);
        uVar6 = *(undefined4 *)(this + 0x11c);
        *(undefined4 *)(phVar14 + 0x40) = *(undefined4 *)(this + 0x110);
        *(undefined4 *)(phVar14 + 0x44) = uVar4;
        *(undefined4 *)(phVar14 + 0x48) = uVar5;
        *(undefined4 *)(phVar14 + 0x4c) = uVar6;
        uVar4 = *(undefined4 *)(this + 0x124);
        uVar5 = *(undefined4 *)(this + 0x128);
        uVar6 = *(undefined4 *)(this + 300);
        *(undefined4 *)(phVar14 + 0x50) = *(undefined4 *)(this + 0x120);
        *(undefined4 *)(phVar14 + 0x54) = uVar4;
        *(undefined4 *)(phVar14 + 0x58) = uVar5;
        *(undefined4 *)(phVar14 + 0x5c) = uVar6;
      }
      else {
LAB_0123ed59:
        uVar13 = *(undefined8 *)(this + 0xd8);
        *(undefined8 *)phVar14 = *(undefined8 *)(this + 0xd0);
        *(undefined8 *)(phVar14 + 8) = uVar13;
        uVar13 = *(undefined8 *)(this + 0xe8);
        *(undefined8 *)(phVar14 + 0x10) = *(undefined8 *)(this + 0xe0);
        *(undefined8 *)(phVar14 + 0x18) = uVar13;
        uVar13 = *(undefined8 *)(this + 0xf8);
        *(undefined8 *)(phVar14 + 0x20) = *(undefined8 *)(this + 0xf0);
        *(undefined8 *)(phVar14 + 0x28) = uVar13;
        uVar13 = *(undefined8 *)(this + 0x108);
        *(undefined8 *)(phVar14 + 0x30) = *(undefined8 *)(this + 0x100);
        *(undefined8 *)(phVar14 + 0x38) = uVar13;
        uVar13 = *(undefined8 *)(this + 0x118);
        *(undefined8 *)(phVar14 + 0x40) = *(undefined8 *)(this + 0x110);
        *(undefined8 *)(phVar14 + 0x48) = uVar13;
        uVar13 = *(undefined8 *)(this + 0x128);
        *(undefined8 *)(phVar14 + 0x50) = *(undefined8 *)(this + 0x120);
        *(undefined8 *)(phVar14 + 0x58) = uVar13;
      }
      iVar19 = *(int *)(this + 0x224);
      *(int *)(this + 0x264) = iVar19;
      *(int *)(this + 0x268) = iVar19 + 1;
      *(int *)(this + 0x26c) = iVar19 + 2;
      *(int *)(this + 0x270) = iVar19 + 3;
      *(int *)(this + 0x274) = iVar19 + 4;
      *(int *)(this + 0x278) = iVar19 + 5;
      *(int *)(this + 0x224) = iVar19 + 6;
    }
    bVar10 = fVar1 - fVar2 < 6.2828712;
    if (cVar22 == '\x02') {
      iVar17 = *(int *)(this + 0x2a8);
      local_68 = 0x201000d;
      iVar19 = iVar17 + 0x10;
      local_64 = CONCAT22(local_64._2_2_,0x200);
      if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
        iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
        if (iVar19 <= iVar16) {
          iVar19 = iVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar19,1);
        iVar19 = *(int *)(this + 0x2a8) + 0x10;
      }
      *(int *)(this + 0x2a8) = iVar19;
      puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
      *puVar12 = 0x201000d;
      puVar12[1] = local_64;
      puVar12[2] = local_60;
      puVar12[3] = local_5c;
      iVar19 = *(int *)(this + 0x224);
      *(int *)(this + 0x298) = iVar19;
      *(int *)(this + 0x29c) = iVar19 + 1;
      *(int *)(this + 0x224) = iVar19 + 2;
      if (bVar10) {
        iVar17 = *(int *)(this + 0x2a8);
        iVar19 = iVar17 + 0x20;
        if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
          iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
          if (iVar16 < iVar19) {
            iVar16 = iVar19;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
          iVar19 = *(int *)(this + 0x2a8) + 0x20;
        }
        *(int *)(this + 0x2a8) = iVar19;
        puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
        *(int *)(this + 0x238) = iVar17;
        uVar4 = *(undefined4 *)(this + 0x144);
        uVar5 = *(undefined4 *)(this + 0x148);
        uVar6 = *(undefined4 *)(this + 0x14c);
        *puVar12 = *(undefined4 *)(this + 0x140);
        puVar12[1] = uVar4;
        puVar12[2] = uVar5;
        puVar12[3] = uVar6;
        uVar4 = *(undefined4 *)(this + 0x154);
        uVar5 = *(undefined4 *)(this + 0x158);
        uVar6 = *(undefined4 *)(this + 0x15c);
        puVar12[4] = *(undefined4 *)(this + 0x150);
        puVar12[5] = uVar4;
        puVar12[6] = uVar5;
        puVar12[7] = uVar6;
        *(int *)(this + 0x294) = *(int *)(this + 0x224);
        *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
      }
    }
    else if (cVar22 == '\x01') {
      if (*(float *)(this + 0x168) == 0.0) {
        if (!bVar9) {
          uVar23 = 2;
          iVar19 = 2;
          goto LAB_0123f6f6;
        }
        iVar19 = 2;
        local_78 = 0x100000d;
        local_74 = CONCAT31(local_74._1_3_,2);
LAB_0123efd2:
        local_74._0_2_ = CONCAT11(2,(undefined1)local_74);
      }
      else {
        if (bVar9) {
          iVar19 = 1;
          local_78 = 0x2000d;
          local_74 = CONCAT31(local_74._1_3_,1);
          goto LAB_0123efd2;
        }
        uVar23 = 1;
        iVar19 = 1;
LAB_0123f6f6:
        if (bVar10) {
          iVar16 = *(int *)(this + 0x2a8);
          iVar17 = iVar16 + 0x20;
          if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
            iVar18 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
            if (iVar18 < iVar17) {
              iVar18 = iVar17;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar18,1);
            iVar17 = *(int *)(this + 0x2a8) + 0x20;
          }
          *(int *)(this + 0x2a8) = iVar17;
          puVar12 = (undefined4 *)((long)iVar16 + *(long *)(this + 0x2a0));
          *(int *)(this + 0x238) = iVar16;
          uVar4 = *(undefined4 *)(this + 0x144);
          uVar5 = *(undefined4 *)(this + 0x148);
          uVar6 = *(undefined4 *)(this + 0x14c);
          *puVar12 = *(undefined4 *)(this + 0x140);
          puVar12[1] = uVar4;
          puVar12[2] = uVar5;
          puVar12[3] = uVar6;
          uVar4 = *(undefined4 *)(this + 0x154);
          uVar5 = *(undefined4 *)(this + 0x158);
          uVar6 = *(undefined4 *)(this + 0x15c);
          puVar12[4] = *(undefined4 *)(this + 0x150);
          puVar12[5] = uVar4;
          puVar12[6] = uVar5;
          puVar12[7] = uVar6;
          *(int *)(this + 0x294) = *(int *)(this + 0x224);
          *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
        }
        local_78 = 0x2000d;
        local_74._0_2_ = CONCAT11(1,uVar23);
      }
      iVar16 = *(int *)(this + 0x2a8);
      iVar17 = iVar16 + 0x10;
      if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
        iVar18 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
        if (iVar17 <= iVar18) {
          iVar17 = iVar18;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar17,1);
        iVar17 = *(int *)(this + 0x2a8) + 0x10;
      }
      *(int *)(this + 0x2a8) = iVar17;
      puVar12 = (undefined4 *)((long)iVar16 + *(long *)(this + 0x2a0));
      *puVar12 = local_78;
      puVar12[1] = local_74;
      puVar12[2] = local_70;
      puVar12[3] = local_6c;
      iVar17 = *(int *)(this + 0x224);
      if (bVar9) {
        *(int *)(this + 0x294) = iVar17;
        *(int *)(this + (long)(int)((iVar19 != 1) + 0x11) * 4 + 0x254) = iVar17 + 1;
        *(int *)(this + 0x224) = iVar17 + 2;
      }
      else {
        *(int *)(this + (long)(iVar19 + 0x10) * 4 + 0x254) = iVar17;
        *(int *)(this + 0x224) = iVar17 + 1;
      }
      fVar1 = *(float *)(this + 0x168);
      if (*(float *)(this + 0x168) <= *(float *)(this + 0x16c)) {
        fVar1 = *(float *)(this + 0x16c);
      }
      if (fVar1 < 3.1415927) {
        iVar16 = *(int *)(this + 0x2a8);
        local_68 = CONCAT13((char)iVar19,0x10000);
        iVar17 = iVar16 + 0x20;
        local_68 = CONCAT22(local_68._2_2_,0xe);
        local_64 = local_64 & 0xffffff00;
        if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar17) {
          iVar18 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
          if (iVar18 < iVar17) {
            iVar18 = iVar17;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar18,1);
          iVar17 = *(int *)(this + 0x2a8) + 0x20;
        }
        *(int *)(this + 0x2a8) = iVar17;
        puVar12 = (undefined4 *)((long)iVar16 + *(long *)(this + 0x2a0));
        *puVar12 = local_68;
        puVar12[2] = -fVar1;
        puVar12[3] = fVar1;
        puVar12[4] = 0x3f4ccccd;
        puVar12[1] = local_64;
        puVar12[5] = 0x3f800000;
        puVar12[6] = local_50;
        puVar12[7] = local_4c;
        iVar17 = *(int *)(this + 0x224);
        *(int *)(this + (long)(int)((iVar19 == 1) + 0x11) * 4 + 0x254) = iVar17;
        *(int *)(this + 0x224) = iVar17 + 1;
      }
    }
    else {
      if (bVar10) {
        iVar17 = *(int *)(this + 0x2a8);
        iVar19 = iVar17 + 0x20;
        if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
          iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
          if (iVar19 <= iVar16) {
            iVar19 = iVar16;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar19,1);
          iVar19 = *(int *)(this + 0x2a8) + 0x20;
        }
        *(int *)(this + 0x2a8) = iVar19;
        puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
        *(int *)(this + 0x238) = iVar17;
        uVar4 = *(undefined4 *)(this + 0x144);
        uVar5 = *(undefined4 *)(this + 0x148);
        uVar6 = *(undefined4 *)(this + 0x14c);
        *puVar12 = *(undefined4 *)(this + 0x140);
        puVar12[1] = uVar4;
        puVar12[2] = uVar5;
        puVar12[3] = uVar6;
        uVar4 = *(undefined4 *)(this + 0x154);
        uVar5 = *(undefined4 *)(this + 0x158);
        uVar6 = *(undefined4 *)(this + 0x15c);
        puVar12[4] = *(undefined4 *)(this + 0x150);
        puVar12[5] = uVar4;
        puVar12[6] = uVar5;
        puVar12[7] = uVar6;
        *(int *)(this + 0x294) = *(int *)(this + 0x224);
        *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
      }
      iVar17 = *(int *)(this + 0x2a8);
      iVar19 = iVar17 + 0x30;
      if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
        iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
        if (iVar16 < iVar19) {
          iVar16 = iVar19;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
        iVar19 = *(int *)(this + 0x2a8) + 0x30;
      }
      *(int *)(this + 0x2a8) = iVar19;
      phVar14 = (hkp6DofConstraintData *)((long)iVar17 + *(long *)(this + 0x2a0));
      *(int *)(this + 0x23c) = iVar17;
      if ((this + 0x160 < phVar14 + 0x10) && (phVar14 < this + 0x170)) {
        uVar4 = *(undefined4 *)(this + 0x164);
        uVar5 = *(undefined4 *)(this + 0x168);
        uVar6 = *(undefined4 *)(this + 0x16c);
        *(undefined4 *)phVar14 = *(undefined4 *)(this + 0x160);
        *(undefined4 *)(phVar14 + 4) = uVar4;
        *(undefined4 *)(phVar14 + 8) = uVar5;
        *(undefined4 *)(phVar14 + 0xc) = uVar6;
        uVar4 = *(undefined4 *)(this + 0x174);
        uVar5 = *(undefined4 *)(this + 0x178);
        uVar6 = *(undefined4 *)(this + 0x17c);
        *(undefined4 *)(phVar14 + 0x10) = *(undefined4 *)(this + 0x170);
        *(undefined4 *)(phVar14 + 0x14) = uVar4;
        *(undefined4 *)(phVar14 + 0x18) = uVar5;
        *(undefined4 *)(phVar14 + 0x1c) = uVar6;
        uVar4 = *(undefined4 *)(this + 0x184);
        uVar5 = *(undefined4 *)(this + 0x188);
        uVar6 = *(undefined4 *)(this + 0x18c);
        *(undefined4 *)(phVar14 + 0x20) = *(undefined4 *)(this + 0x180);
        *(undefined4 *)(phVar14 + 0x24) = uVar4;
        *(undefined4 *)(phVar14 + 0x28) = uVar5;
        *(undefined4 *)(phVar14 + 0x2c) = uVar6;
      }
      else {
        uVar13 = *(undefined8 *)(this + 0x168);
        *(undefined8 *)phVar14 = *(undefined8 *)(this + 0x160);
        *(undefined8 *)(phVar14 + 8) = uVar13;
        uVar13 = *(undefined8 *)(this + 0x178);
        *(undefined8 *)(phVar14 + 0x10) = *(undefined8 *)(this + 0x170);
        *(undefined8 *)(phVar14 + 0x18) = uVar13;
        uVar13 = *(undefined8 *)(this + 0x188);
        *(undefined8 *)(phVar14 + 0x20) = *(undefined8 *)(this + 0x180);
        *(undefined8 *)(phVar14 + 0x28) = uVar13;
      }
      iVar19 = *(int *)(this + 0x224);
      *(int *)(this + 0x298) = iVar19;
      *(int *)(this + 0x29c) = iVar19 + 1;
      *(int *)(this + 0x224) = iVar19 + 2;
    }
  }
  uVar4 = local_68;
  if (((*(float *)(this + 0x1a4) == 0.0) &&
      (*(float *)(this + 0x1ac) <= 0.0 && *(float *)(this + 0x1ac) != 0.0)) ||
     ((char)((this[0x22] != (hkp6DofConstraintData)0x0) +
            (this[0x20] != (hkp6DofConstraintData)0x0) + (this[0x21] != (hkp6DofConstraintData)0x0))
      == '\x03')) {
    iVar17 = *(int *)(this + 0x2a8);
    iVar19 = iVar17 + 0x10;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x10;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *(int *)(this + 0x244) = iVar17;
    uVar4 = *(undefined4 *)(this + 0x210);
    uVar5 = *(undefined4 *)(this + 0x214);
    uVar6 = *(undefined4 *)(this + 0x218);
    puVar12[3] = *(undefined4 *)(this + 0x21c);
    *puVar12 = uVar4;
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    iVar19 = *(int *)(this + 0x224);
    *(int *)(this + 0x254) = iVar19;
    *(int *)(this + 600) = iVar19 + 1;
    *(int *)(this + 0x224) = iVar19 + 3;
    uVar13 = 1;
    *(int *)(this + 0x25c) = iVar19 + 2;
    goto LAB_0123e888;
  }
  if ((this[0x20] == (hkp6DofConstraintData)0x0) && (this[0x1b2] != (hkp6DofConstraintData)0x0)) {
    iVar17 = *(int *)(this + 0x2a8);
    iVar19 = iVar17 + 0x20;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x20;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *(int *)(this + 0x248) = iVar17;
    uVar5 = *(undefined4 *)(this + 0x1b4);
    uVar6 = *(undefined4 *)(this + 0x1b8);
    uVar7 = *(undefined4 *)(this + 0x1bc);
    *puVar12 = *(undefined4 *)(this + 0x1b0);
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar7;
    uVar5 = *(undefined4 *)(this + 0x1c0);
    uVar6 = *(undefined4 *)(this + 0x1c4);
    uVar7 = *(undefined4 *)(this + 0x1c8);
    puVar12[7] = *(undefined4 *)(this + 0x1cc);
    puVar12[4] = uVar5;
    puVar12[5] = uVar6;
    puVar12[6] = uVar7;
    iVar19 = *(int *)(this + 0x224);
    *(int *)(this + 0x27c) = iVar19;
    *(int *)(this + 0x280) = iVar19 + 1;
    *(int *)(this + 0x224) = iVar19 + 2;
  }
  if ((this[0x21] == (hkp6DofConstraintData)0x0) && (this[0x1d2] != (hkp6DofConstraintData)0x0)) {
    iVar17 = *(int *)(this + 0x2a8);
    iVar19 = iVar17 + 0x20;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x20;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *(int *)(this + 0x24c) = iVar17;
    uVar5 = *(undefined4 *)(this + 0x1d4);
    uVar6 = *(undefined4 *)(this + 0x1d8);
    uVar7 = *(undefined4 *)(this + 0x1dc);
    *puVar12 = *(undefined4 *)(this + 0x1d0);
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar7;
    uVar5 = *(undefined4 *)(this + 0x1e0);
    uVar6 = *(undefined4 *)(this + 0x1e4);
    uVar7 = *(undefined4 *)(this + 0x1e8);
    puVar12[7] = *(undefined4 *)(this + 0x1ec);
    puVar12[4] = uVar5;
    puVar12[5] = uVar6;
    puVar12[6] = uVar7;
    iVar19 = *(int *)(this + 0x224);
    *(int *)(this + 0x284) = iVar19;
    *(int *)(this + 0x288) = iVar19 + 1;
    *(int *)(this + 0x224) = iVar19 + 2;
  }
  if ((this[0x22] == (hkp6DofConstraintData)0x0) && (this[0x1f2] != (hkp6DofConstraintData)0x0)) {
    iVar17 = *(int *)(this + 0x2a8);
    iVar19 = iVar17 + 0x20;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x20;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *(int *)(this + 0x250) = iVar17;
    uVar5 = *(undefined4 *)(this + 500);
    uVar6 = *(undefined4 *)(this + 0x1f8);
    uVar7 = *(undefined4 *)(this + 0x1fc);
    *puVar12 = *(undefined4 *)(this + 0x1f0);
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar7;
    uVar5 = *(undefined4 *)(this + 0x200);
    uVar6 = *(undefined4 *)(this + 0x204);
    uVar7 = *(undefined4 *)(this + 0x208);
    puVar12[7] = *(undefined4 *)(this + 0x20c);
    puVar12[4] = uVar5;
    puVar12[5] = uVar6;
    puVar12[6] = uVar7;
    iVar19 = *(int *)(this + 0x224);
    *(int *)(this + 0x28c) = iVar19;
    *(int *)(this + 0x290) = iVar19 + 1;
    *(int *)(this + 0x224) = iVar19 + 2;
  }
  iVar17 = *(int *)(this + 0x2a8);
  iVar19 = iVar17 + 0x20;
  if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
    iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
    if (iVar16 < iVar19) {
      iVar16 = iVar19;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
    iVar19 = *(int *)(this + 0x2a8) + 0x20;
  }
  *(int *)(this + 0x2a8) = iVar19;
  puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
  *(int *)(this + 0x240) = iVar17;
  uVar5 = *(undefined4 *)(this + 0x194);
  local_68 = CONCAT22(local_68._2_2_,7);
  uVar6 = *(undefined4 *)(this + 0x198);
  uVar7 = *(undefined4 *)(this + 0x19c);
  *puVar12 = *(undefined4 *)(this + 400);
  puVar12[1] = uVar5;
  puVar12[2] = uVar6;
  puVar12[3] = uVar7;
  uVar5 = *(undefined4 *)(this + 0x1a4);
  uVar6 = *(undefined4 *)(this + 0x1a8);
  uVar7 = *(undefined4 *)(this + 0x1ac);
  puVar12[4] = *(undefined4 *)(this + 0x1a0);
  puVar12[5] = uVar5;
  puVar12[6] = uVar6;
  puVar12[7] = uVar7;
  *(int *)(this + 0x260) = *(int *)(this + 0x224);
  *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
  if (this[0x20] == (hkp6DofConstraintData)0x0) {
    if (this[0x21] != (hkp6DofConstraintData)0x0) goto LAB_0123ee7f;
LAB_0123e879:
    hVar3 = this[0x22];
    uVar4 = local_68;
  }
  else {
    iVar17 = *(int *)(this + 0x2a8);
    local_68._3_1_ = SUB41(uVar4,3);
    local_68 = CONCAT13(local_68._3_1_,7);
    iVar19 = iVar17 + 0x10;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x10;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *puVar12 = local_68;
    puVar12[1] = local_64;
    puVar12[2] = local_60;
    puVar12[3] = local_5c;
    *(int *)(this + 0x254) = *(int *)(this + 0x224);
    *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
    if (this[0x21] == (hkp6DofConstraintData)0x0) goto LAB_0123e879;
LAB_0123ee7f:
    iVar17 = *(int *)(this + 0x2a8);
    local_68._0_3_ = CONCAT12(1,(undefined2)local_68);
    iVar19 = iVar17 + 0x10;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x10;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *puVar12 = local_68;
    puVar12[1] = local_64;
    puVar12[2] = local_60;
    puVar12[3] = local_5c;
    *(int *)(this + 600) = *(int *)(this + 0x224);
    hVar3 = this[0x22];
    *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
    uVar4 = local_68;
  }
  if (hVar3 != (hkp6DofConstraintData)0x0) {
    iVar17 = *(int *)(this + 0x2a8);
    local_68._3_1_ = (undefined1)((uint)uVar4 >> 0x18);
    local_68._0_2_ = (undefined2)uVar4;
    local_68._0_3_ = CONCAT12(2,(undefined2)local_68);
    iVar19 = iVar17 + 0x10;
    if ((int)(*(uint *)(this + 0x2ac) & 0x3fffffff) < iVar19) {
      iVar16 = (*(uint *)(this + 0x2ac) & 0x3fffffff) * 2;
      if (iVar16 < iVar19) {
        iVar16 = iVar19;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar11,iVar16,1);
      iVar19 = *(int *)(this + 0x2a8) + 0x10;
    }
    *(int *)(this + 0x2a8) = iVar19;
    puVar12 = (undefined4 *)((long)iVar17 + *(long *)(this + 0x2a0));
    *puVar12 = local_68;
    puVar12[1] = local_64;
    puVar12[2] = local_60;
    puVar12[3] = local_5c;
    *(int *)(this + 0x25c) = *(int *)(this + 0x224);
    *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
  }
  uVar13 = 1;
LAB_0123e888:
  if (lVar8 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13;
}


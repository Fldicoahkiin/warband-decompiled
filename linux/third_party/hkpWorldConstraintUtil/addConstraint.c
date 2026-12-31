// hkpWorldConstraintUtil::addConstraint(hkpWorld*, hkpConstraintInstance*)  Linux 0x1275310

/* hkpWorldConstraintUtil::addConstraint(hkpWorld*, hkpConstraintInstance*) */

void hkpWorldConstraintUtil::addConstraint(hkpWorld *param_1,hkpConstraintInstance *param_2)

{
  int *piVar1;
  hkpConstraintInstance hVar2;
  ushort uVar3;
  hkpEntity *phVar4;
  ushort *puVar5;
  void *pvVar6;
  long *plVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  hkpEntity hVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  long *plVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  long *plVar23;
  long lVar24;
  int iVar25;
  void *pvVar26;
  bool bVar27;
  byte local_c8 [16];
  uint local_b8 [4];
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  ushort *local_98;
  ushort local_90;
  undefined4 local_8c;
  hkpConstraintInstance *local_88;
  hkpEntity *local_80 [2];
  ushort *local_70;
  ushort local_68;
  byte local_66;
  hkpConstraintInstance local_65;
  undefined2 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar10 = *(uint *)(param_2 + 8);
      LOCK();
      bVar27 = uVar10 == *(uint *)(param_2 + 8);
      if (bVar27) {
        *(uint *)(param_2 + 8) = uVar10 + 1 & 0xffff | uVar10 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar27);
  }
  local_8c = 0;
  (**(code **)(**(long **)(param_2 + 0x18) + 0x30))(*(long **)(param_2 + 0x18),&local_a8);
  local_70 = *(ushort **)(param_2 + 0x20);
  local_80[0] = *(hkpEntity **)(param_2 + 0x28);
  local_80[1] = *(hkpEntity **)(param_2 + 0x30);
  if (local_70 == (ushort *)0x0) {
    local_70 = local_98;
  }
  else {
    local_90 = local_70[8];
  }
  local_65 = param_2[0x38];
  hVar13 = local_80[0][0x15c];
  local_88 = param_2;
  local_68 = local_90;
  if (((hVar13 != (hkpEntity)0x5) && (local_80[1][0x15c] != (hkpEntity)0x5)) &&
     (*(long *)(local_80[0] + 0x128) != *(long *)(local_80[1] + 0x128))) {
    hkpWorldOperationUtil::mergeIslands(*(hkpWorld **)(local_80[0] + 0x10),local_80[0],local_80[1]);
    hVar13 = local_80[0][0x15c];
  }
  local_58 = hVar13 == (hkpEntity)0x5;
  phVar4 = local_80[(byte)local_58];
  lVar16 = *(long *)(phVar4 + 0x128);
  *(long *)(param_2 + 0x10) = lVar16;
  piVar1 = (int *)(lVar16 + 0x28);
  *piVar1 = *piVar1 + 1;
  uVar3 = *local_70;
  uVar10 = (uint)uVar3;
  local_57 = 0;
  local_66 = 0;
  if (uVar3 == 3) {
    uVar10 = (uint)local_70[0x18];
  }
  else if (uVar3 == 4) {
    uVar10 = (uint)local_70[0x38];
  }
  else if (uVar3 == 2) {
    uVar10 = (uint)local_70[0x48];
  }
  if (uVar10 - 0x1f < 6) {
    uVar10 = (uint)**(ushort **)(local_70 + 0xc);
  }
  if (uVar10 == 1) {
    local_66 = 2;
    cVar9 = (**(code **)(**(long **)(param_2 + 0x18) + 200))();
    if (cVar9 != '\0') {
      local_66 = local_66 | 4;
    }
    local_57 = (**(code **)(*(long *)param_2 + 0x40))(param_2);
  }
  else if (uVar10 == 0x14) {
    local_66 = 2;
  }
  else if (uVar10 == 0x1c) {
    local_66 = 2;
    local_57 = 2;
  }
  local_c8[0] = 0;
  if (*(hkpModifierConstraintAtom **)(param_2 + 0x20) != (hkpModifierConstraintAtom *)0x0) {
    bVar8 = hkpModifierConstraintAtom::addAllModifierDataToConstraintInfo
                      (*(hkpModifierConstraintAtom **)(param_2 + 0x20),
                       (hkpConstraintInfo *)&local_a8,local_c8);
    local_66 = local_66 | bVar8;
  }
  uVar3 = *local_70;
  puVar5 = local_70;
  while (0x1e < uVar3) {
    puVar5 = *(ushort **)(puVar5 + 0xc);
    uVar3 = *puVar5;
  }
  if (uVar3 == 0x1e) {
    local_a4 = (uint)*(ushort *)
                      (hkpResponseModifier::tableOfAdditionalSchemaSizes +
                      (ulong)((uint)(*(byte *)(*(long *)(param_2 + 0x30) + 0x132) |
                                    *(byte *)(*(long *)(param_2 + 0x28) + 0x132)) &
                              ~(uint)local_c8[0] & 7) * 2) + local_a4;
  }
  lVar16 = *(long *)(param_2 + 0x10);
  local_64 = 0;
  *(hkpConstraintInstance ***)(param_2 + 0x60) = &local_88;
  local_5c = 0;
  local_60 = 0;
  if (local_a8 <= *(int *)(lVar16 + 0xc)) {
    local_a8 = *(int *)(lVar16 + 0xc);
  }
  if (local_a8 < local_a4) {
    local_a8 = local_a4;
  }
  *(int *)(lVar16 + 0x10) = *(int *)(lVar16 + 0x10) + local_a4;
  *(int *)(lVar16 + 0x14) = *(int *)(lVar16 + 0x14) + local_a0;
  *(int *)(lVar16 + 0xc) = local_a8;
  *(int *)(lVar16 + 0x18) = *(int *)(lVar16 + 0x18) + local_9c;
  lVar24 = *(long *)(param_2 + 0x60);
  *(short *)(lVar24 + 0x24) = *(short *)(lVar24 + 0x24) + (short)local_a0;
  *(int *)(lVar24 + 0x28) = local_a4 + *(int *)(lVar24 + 0x28);
  *(int *)(lVar24 + 0x2c) = local_9c + *(int *)(lVar24 + 0x2c);
  iVar21 = *(int *)(lVar16 + 0xc);
  if (*(int *)(lVar16 + 0xc) <= *(int *)(*(long *)(param_2 + 0x60) + 0x28)) {
    iVar21 = *(int *)(*(long *)(param_2 + 0x60) + 0x28);
  }
  *(int *)(lVar16 + 0xc) = iVar21;
  uVar3 = *(ushort *)(phVar4 + 0x100);
  if (uVar3 != 0) {
    plVar17 = *(long **)(phVar4 + 0xf8);
    hVar2 = *(hkpConstraintInstance *)((long)plVar17 + 0x23);
    if ((byte)hVar2 <= (byte)local_65) {
      lVar16 = 1;
      plVar7 = plVar17 + 10;
      plVar23 = plVar17;
      do {
        plVar12 = plVar7;
        iVar21 = (int)lVar16;
        if ((byte)local_65 <= (byte)hVar2) {
          iVar25 = iVar21 + -1;
          if ((*(uint *)(*plVar23 + 0x68) <= *(uint *)(local_88 + 0x68)) &&
             ((*(uint *)(*plVar23 + 0x68) < *(uint *)(local_88 + 0x68) ||
              (*(uint *)((plVar23[1] ^ plVar23[2] ^ (ulong)phVar4) + 0x134) <=
               *(uint *)(((ulong)local_80[1] ^ (ulong)local_80[0] ^ (ulong)phVar4) + 0x134)))))
          goto LAB_012755a2;
LAB_012755a9:
          lVar24 = (long)iVar25 * 0x50;
          lVar16 = ((long)iVar25 * 5 + 5) * 0x10;
          iVar21 = iVar25;
          goto LAB_012755bd;
        }
LAB_012755a2:
        iVar25 = iVar21;
        if (plVar12 == plVar17 + 10 + (ulong)(uVar3 - 1) * 10) goto LAB_012755a9;
        lVar16 = lVar16 + 1;
        lVar24 = (long)plVar12 - (long)plVar17;
        hVar2 = *(hkpConstraintInstance *)((long)plVar17 + lVar24 + 0x23);
        plVar7 = plVar12 + 10;
        plVar23 = plVar12;
      } while ((byte)hVar2 <= (byte)local_65);
      lVar16 = lVar16 * 0x50;
      goto LAB_012755bd;
    }
  }
  lVar16 = 0x50;
  lVar24 = 0;
  iVar21 = 0;
LAB_012755bd:
  uVar10 = uVar3 + 1;
  uVar15 = *(ushort *)(phVar4 + 0x102) & 0x3fff;
  iVar25 = 0;
  if (uVar3 < uVar15) {
    iVar25 = iVar21;
  }
  if (uVar15 < uVar10) {
    uVar22 = uVar10;
    if (uVar10 <= uVar15 * 2) {
      uVar22 = uVar15 * 2;
    }
    hkSmallArrayUtil::_reserve(phVar4 + 0xf8,uVar22,0x50);
  }
  hkMemUtil::memCpyBackwards
            ((void *)(*(long *)(phVar4 + 0xf8) + lVar16),(void *)(*(long *)(phVar4 + 0xf8) + lVar24)
             ,((uint)uVar3 - iVar21) * 0x50);
  hkMemUtil::memCpyBackwards((void *)(*(long *)(phVar4 + 0xf8) + lVar24),&local_88,0x50);
  *(short *)(phVar4 + 0x100) = (short)uVar10;
  if (iVar25 < (int)(uVar10 & 0xffff)) {
    lVar16 = (long)iVar25 * 0x50;
    do {
      iVar25 = iVar25 + 1;
      plVar17 = (long *)(*(long *)(phVar4 + 0xf8) + lVar16);
      lVar16 = lVar16 + 0x50;
      *(long **)(*plVar17 + 0x60) = plVar17;
    } while (iVar25 < (int)(uint)*(ushort *)(phVar4 + 0x100));
  }
  plVar17 = *(long **)(param_2 + 0x60);
  (**(code **)(**(long **)(*plVar17 + 0x18) + 0xa0))
            (*(long **)(*plVar17 + 0x18),param_2[0x39],local_b8);
  uVar10 = local_b8[0] + 0xf;
  local_b8[0] = uVar10 & 0xfffffff0;
  uVar18 = (ulong)(uVar10 & 0xfff0);
  *(short *)(plVar17 + 8) = (short)local_b8[0];
  if (local_b8[0] == 0) {
    plVar17[7] = 0;
    pvVar26 = (void *)0x0;
  }
  else {
    iVar11 = *(int *)(phVar4 + 0x120);
    pvVar6 = *(void **)(phVar4 + 0x118);
    iVar25 = local_b8[0] + iVar11;
    if ((int)(*(uint *)(phVar4 + 0x124) & 0x3fffffff) < iVar25) {
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar4 + 0x118,iVar25,1);
      pvVar26 = *(void **)(phVar4 + 0x118);
      iVar25 = local_b8[0] + iVar11;
      lVar16 = (long)pvVar26 - (long)pvVar6;
    }
    else {
      lVar16 = 0;
      pvVar26 = pvVar6;
    }
    *(int *)(phVar4 + 0x120) = iVar25;
    if (iVar21 < 1) {
      iVar11 = (int)pvVar26;
      iVar21 = 1;
    }
    else {
      lVar24 = 0;
      do {
        lVar19 = *(long *)(phVar4 + 0xf8) + lVar24;
        if (*(long *)(lVar19 + 0x38) != 0) {
          lVar14 = *(long *)(lVar19 + 0x38) + lVar16;
          *(long *)(lVar19 + 0x38) = lVar14;
          pvVar26 = (void *)((ulong)*(ushort *)(lVar19 + 0x40) + lVar14);
        }
        lVar24 = lVar24 + 0x50;
      } while (lVar24 != ((ulong)(iVar21 - 1) * 5 + 5) * 0x10);
      iVar11 = (int)*(undefined8 *)(phVar4 + 0x118);
      iVar21 = iVar21 + 1;
      iVar25 = *(int *)(phVar4 + 0x120);
    }
    hkString::memMove((void *)((ulong)*(ushort *)(plVar17 + 8) + (long)pvVar26),pvVar26,
                      ((iVar25 + iVar11) - (uint)*(ushort *)(plVar17 + 8)) - (int)pvVar26);
    uVar18 = (ulong)*(ushort *)(plVar17 + 8);
    plVar17[7] = (long)pvVar26;
    if (iVar21 < (int)(uint)*(ushort *)(phVar4 + 0x100)) {
      lVar24 = (long)iVar21 * 0x50;
      do {
        lVar20 = *(long *)(phVar4 + 0xf8) + lVar24;
        lVar19 = *(long *)(lVar20 + 0x38);
        lVar14 = 0;
        if (lVar19 != 0) {
          lVar14 = lVar19 + lVar16 + uVar18;
        }
        iVar21 = iVar21 + 1;
        lVar24 = lVar24 + 0x50;
        *(long *)(lVar20 + 0x38) = lVar14;
      } while (iVar21 < (int)(uint)*(ushort *)(phVar4 + 0x100));
      uVar18 = (ulong)*(ushort *)(plVar17 + 8);
      pvVar26 = (void *)plVar17[7];
    }
  }
  (**(code **)(**(long **)(*plVar17 + 0x18) + 0xb0))(*(long **)(*plVar17 + 0x18),pvVar26,uVar18);
  lVar16 = plVar17[(long)(int)(1 - (uint)*(byte *)(plVar17 + 6)) + 1];
  *(short *)((long)plVar17 + 0x42) = (short)*(undefined4 *)(lVar16 + 0x110);
  uVar10 = *(uint *)(lVar16 + 0x110);
  if (uVar10 == (*(uint *)(lVar16 + 0x114) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar16 + 0x108),8);
    uVar10 = *(uint *)(lVar16 + 0x110);
  }
  *(hkpConstraintInstance **)(*(long *)(lVar16 + 0x108) + (long)(int)uVar10 * 8) = param_2;
  *(int *)(lVar16 + 0x110) = *(int *)(lVar16 + 0x110) + 1;
  return;
}


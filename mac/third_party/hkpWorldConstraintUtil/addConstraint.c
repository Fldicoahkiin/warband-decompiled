// hkpWorldConstraintUtil::addConstraint(hkpWorld*, hkpConstraintInstance*)  macOS 0x1007e7b70

void FUN_1007e7b70(undefined8 param_1,long *param_2)

{
  int *piVar1;
  ushort uVar2;
  ulong uVar3;
  ushort *puVar4;
  long *plVar5;
  uint uVar6;
  undefined *puVar7;
  char cVar8;
  byte bVar9;
  uint uVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  uint local_b8 [3];
  byte local_a9;
  int local_a8;
  int local_a4;
  int local_a0;
  int iStack_9c;
  ushort *local_98;
  ushort local_90;
  undefined4 local_8c;
  long *local_88;
  ulong local_80;
  ulong local_78;
  ushort *local_70;
  ushort local_68;
  byte local_66;
  byte local_65;
  undefined2 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (0xffff < *(uint *)(param_2 + 1)) {
    do {
      uVar10 = *(uint *)(param_2 + 1);
      cVar8 = _OSAtomicCompareAndSwap32
                        (uVar10,uVar10 + 1 & 0xffff | uVar10 & 0xffff0000,param_2 + 1);
    } while (cVar8 == '\0');
  }
  local_8c = 0;
  (**(code **)(*(long *)param_2[3] + 0x30))((long *)param_2[3],&local_a8);
  local_80 = param_2[5];
  local_78 = param_2[6];
  local_70 = (ushort *)param_2[4];
  if (local_70 == (ushort *)0x0) {
    local_70 = local_98;
  }
  else {
    local_90 = local_70[8];
  }
  local_65 = *(byte *)(param_2 + 7);
  cVar8 = *(char *)(local_80 + 0x15c);
  local_88 = param_2;
  local_68 = local_90;
  cVar15 = '\x05';
  if (((cVar8 != '\x05') && (cVar15 = cVar8, *(char *)(local_78 + 0x15c) != '\x05')) &&
     (*(long *)(local_80 + 0x128) != *(long *)(local_78 + 0x128))) {
    FUN_1007ae9b0(*(undefined8 *)(local_80 + 0x10));
    cVar15 = *(char *)(local_80 + 0x15c);
  }
  local_58 = cVar15 == '\x05';
  uVar3 = *(ulong *)(((ulong)(byte)local_58 << 3 | (ulong)&local_88) + 8);
  lVar12 = *(long *)(uVar3 + 0x128);
  param_2[2] = lVar12;
  piVar1 = (int *)(lVar12 + 0x28);
  *piVar1 = *piVar1 + 1;
  uVar2 = *local_70;
  uVar10 = (uint)uVar2;
  local_57 = 0;
  local_66 = 0;
  if (uVar2 == 4) {
    uVar10 = (uint)local_70[0x38];
  }
  else if (uVar2 == 3) {
    uVar10 = (uint)local_70[0x18];
  }
  else if (uVar2 == 2) {
    uVar10 = (uint)local_70[0x48];
  }
  if (uVar10 - 0x1f < 6) {
    uVar10 = (uint)**(ushort **)(local_70 + 0xc);
  }
  if (uVar10 == 0x1c) {
    local_66 = 2;
    local_57 = 2;
  }
  else if (uVar10 == 0x14) {
    local_66 = 2;
  }
  else if (uVar10 == 1) {
    local_66 = 2;
    cVar8 = (**(code **)(*(long *)param_2[3] + 200))();
    if (cVar8 != '\0') {
      local_66 = local_66 | 4;
    }
    local_57 = (**(code **)(*param_2 + 0x40))(param_2);
  }
  local_a9 = 0;
  if (param_2[4] != 0) {
    bVar9 = FUN_1007d2b20(param_2[4],&local_a8,&local_a9);
    local_66 = local_66 | bVar9;
  }
  uVar2 = *local_70;
  puVar4 = local_70;
  while (0x1e < uVar2) {
    puVar4 = *(ushort **)(puVar4 + 0xc);
    uVar2 = *puVar4;
  }
  if (uVar2 == 0x1e) {
    local_a4 = local_a4 +
               (uint)*(ushort *)
                      (&DAT_100b45740 +
                      ((ulong)(byte)(~local_a9 &
                                    (*(byte *)(param_2[6] + 0x132) | *(byte *)(param_2[5] + 0x132)))
                      & 7) * 2);
  }
  local_64 = 0;
  local_5c = 0;
  local_60 = 0;
  param_2[0xc] = (long)&local_88;
  lVar12 = param_2[2];
  if (local_a8 <= *(int *)(lVar12 + 0xc)) {
    local_a8 = *(int *)(lVar12 + 0xc);
  }
  *(int *)(lVar12 + 0xc) = local_a8;
  if (local_a8 < local_a4) {
    local_a8 = local_a4;
  }
  *(int *)(lVar12 + 0xc) = local_a8;
  *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + local_a4;
  *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) + local_a0;
  *(int *)(lVar12 + 0x18) = *(int *)(lVar12 + 0x18) + iStack_9c;
  lVar23 = param_2[0xc];
  *(short *)(lVar23 + 0x24) = *(short *)(lVar23 + 0x24) + (short)local_a0;
  *(int *)(lVar23 + 0x2c) = iStack_9c + *(int *)(lVar23 + 0x2c);
  *(int *)(lVar23 + 0x28) = local_a4 + *(int *)(lVar23 + 0x28);
  iVar17 = *(int *)(param_2[0xc] + 0x28);
  if (*(int *)(param_2[0xc] + 0x28) <= *(int *)(lVar12 + 0xc)) {
    iVar17 = *(int *)(lVar12 + 0xc);
  }
  *(int *)(lVar12 + 0xc) = iVar17;
  uVar2 = *(ushort *)(uVar3 + 0x100);
  iVar17 = 0;
  uVar10 = (uint)uVar2;
  if (uVar2 != 0) {
    plVar11 = *(long **)(uVar3 + 0xf8);
    iVar17 = 0;
    while (*(byte *)((long)plVar11 + 0x23) <= local_65) {
      if (local_65 <= *(byte *)((long)plVar11 + 0x23)) {
        if ((*(uint *)(local_88 + 0xd) < *(uint *)(*plVar11 + 0x68)) ||
           ((*(uint *)(local_88 + 0xd) <= *(uint *)(*plVar11 + 0x68) &&
            (*(uint *)((local_80 ^ uVar3 ^ local_78) + 0x134) <
             *(uint *)((plVar11[1] ^ uVar3 ^ plVar11[2]) + 0x134))))) break;
      }
      iVar17 = iVar17 + 1;
      plVar11 = plVar11 + 10;
      if ((int)uVar10 <= iVar17) break;
    }
  }
  plVar11 = (long *)(uVar3 + 0xf8);
  uVar21 = *(ushort *)(uVar3 + 0x102) & 0x3fff;
  iVar20 = 0;
  if (uVar10 < uVar21) {
    iVar20 = iVar17;
  }
  uVar22 = uVar2 + 1;
  if (uVar21 < uVar22) {
    uVar6 = uVar21 * 2;
    if (uVar21 * 2 <= uVar22) {
      uVar6 = uVar22;
    }
    FUN_100812050(plVar11,uVar6,0x50);
  }
  lVar12 = (long)iVar17 * 0x50;
  FUN_10080eff0(*(long *)(uVar3 + 0xf8) + 0x50 + lVar12,*(long *)(uVar3 + 0xf8) + lVar12,
                (uVar10 - iVar17) * 0x50);
  FUN_10080eff0(lVar12 + *(long *)(uVar3 + 0xf8),&local_88,0x50);
  *(short *)(uVar3 + 0x100) = (short)uVar22;
  if (iVar20 < (int)(uVar22 & 0xffff)) {
    lVar12 = (long)iVar20 * 0x50;
    do {
      *(long *)(*(long *)(*(long *)(uVar3 + 0xf8) + lVar12) + 0x60) =
           *(long *)(uVar3 + 0xf8) + lVar12;
      lVar12 = lVar12 + 0x50;
      iVar20 = iVar20 + 1;
    } while (iVar20 < (int)(uint)*(ushort *)(uVar3 + 0x100));
  }
  plVar5 = (long *)param_2[0xc];
  (**(code **)(**(long **)(*plVar5 + 0x18) + 0xa0))
            (*(long **)(*plVar5 + 0x18),*(undefined1 *)((long)param_2 + 0x39),local_b8);
  local_b8[0] = local_b8[0] + 0xf & 0xfffffff0;
  *(short *)(plVar5 + 8) = (short)local_b8[0];
  if (local_b8[0] == 0) {
    plVar5[7] = 0;
    lVar12 = 0;
    uVar14 = 0;
  }
  else {
    iVar16 = *(int *)(uVar3 + 0x120);
    lVar23 = *(long *)(uVar3 + 0x118);
    iVar20 = iVar16 + local_b8[0];
    lVar19 = lVar23;
    if ((int)(*(uint *)(uVar3 + 0x124) & 0x3fffffff) < iVar20) {
      FUN_1007fb270(&DAT_103b87f60,(long *)(uVar3 + 0x118),iVar20,1);
      lVar19 = *(long *)(uVar3 + 0x118);
    }
    iVar16 = local_b8[0] + iVar16;
    *(int *)(uVar3 + 0x120) = iVar16;
    lVar23 = lVar19 - lVar23;
    iVar20 = 1;
    lVar13 = 0x40;
    lVar12 = lVar19;
    if (0 < iVar17) {
      iVar20 = iVar17;
      do {
        lVar19 = *plVar11;
        lVar18 = *(long *)(lVar19 + -8 + lVar13);
        if (lVar18 != 0) {
          lVar18 = lVar18 + lVar23;
          *(long *)(lVar19 + -8 + lVar13) = lVar18;
          lVar12 = (ulong)*(ushort *)(lVar19 + lVar13) + lVar18;
        }
        lVar13 = lVar13 + 0x50;
        iVar20 = iVar20 + -1;
      } while (iVar20 != 0);
      iVar20 = iVar17 + 1;
      lVar19 = *(long *)(uVar3 + 0x118);
      iVar16 = *(int *)(uVar3 + 0x120);
    }
    FUN_10080c4c0((ulong)*(ushort *)(plVar5 + 8) + lVar12,lVar12,
                  ((int)lVar19 + (iVar16 - (uint)*(ushort *)(plVar5 + 8))) - (int)lVar12);
    plVar5[7] = lVar12;
    uVar14 = (ulong)*(ushort *)(plVar5 + 8);
    if (iVar20 < (int)(uint)*(ushort *)(uVar3 + 0x100)) {
      lVar12 = (long)iVar20 * 0x50 + 0x38;
      do {
        lVar19 = *(long *)(*plVar11 + lVar12);
        lVar13 = 0;
        if (lVar19 != 0) {
          lVar13 = lVar19 + uVar14 + lVar23;
        }
        *(long *)(*plVar11 + lVar12) = lVar13;
        lVar12 = lVar12 + 0x50;
        iVar20 = iVar20 + 1;
      } while (iVar20 < (int)(uint)*(ushort *)(uVar3 + 0x100));
      lVar12 = plVar5[7];
      uVar14 = (ulong)*(ushort *)(plVar5 + 8);
    }
  }
  (**(code **)(**(long **)(*plVar5 + 0x18) + 0xb0))(*(long **)(*plVar5 + 0x18),lVar12,uVar14);
  lVar12 = plVar5[2 - (ulong)*(byte *)(plVar5 + 6)];
  *(undefined2 *)((long)plVar5 + 0x42) = *(undefined2 *)(lVar12 + 0x110);
  puVar7 = PTR____stack_chk_guard_100c10798;
  uVar10 = *(uint *)(lVar12 + 0x110);
  if (uVar10 == (*(uint *)(lVar12 + 0x114) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,lVar12 + 0x108,8);
    uVar10 = *(uint *)(lVar12 + 0x110);
  }
  *(long **)(*(long *)(lVar12 + 0x108) + (long)(int)uVar10 * 8) = param_2;
  *(int *)(lVar12 + 0x110) = *(int *)(lVar12 + 0x110) + 1;
  if (*(long *)puVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


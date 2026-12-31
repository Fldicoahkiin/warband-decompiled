// FUN_1007d15c0  macOS 0x1007d15c0

undefined8 * FUN_1007d15c0(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 in_RAX;
  void *pvVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 *puVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 local_38;
  
  local_38 = in_RAX;
  pvVar12 = _pthread_getspecific(DAT_103b88b88);
  puVar13 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar12 + 0x58) + 0x10))
                      (*(long **)((long)pvVar12 + 0x58),0x130);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  FUN_1007b4e10(puVar13,0,2);
  puVar13[0x19] = 0;
  *(undefined4 *)(puVar13 + 0x1a) = 0;
  *(undefined4 *)((long)puVar13 + 0xd4) = 0x80000000;
  puVar13[0x1b] = 0;
  *(undefined4 *)(puVar13 + 0x1c) = 0;
  *(undefined4 *)((long)puVar13 + 0xe4) = 0x80000000;
  *(undefined1 *)(puVar13 + 8) = 0xe0;
  *puVar13 = &PTR_FUN_100db8410;
  puVar13[0x22] = 0;
  *(undefined4 *)(puVar13 + 0x23) = 0;
  *(undefined4 *)((long)puVar13 + 0x11c) = 0x80000000;
  *(undefined1 *)(puVar13 + 0x24) = 0;
  uVar7 = *(undefined8 *)(param_1 + 0xf8);
  puVar13[0x1e] = *(undefined8 *)(param_1 + 0xf0);
  puVar13[0x1f] = uVar7;
  uVar8 = *(undefined4 *)(param_1 + 0x104);
  uVar9 = *(undefined4 *)(param_1 + 0x108);
  uVar10 = *(undefined4 *)(param_1 + 0x10c);
  *(undefined4 *)(puVar13 + 0x20) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)((long)puVar13 + 0x104) = uVar8;
  *(undefined4 *)(puVar13 + 0x21) = uVar9;
  *(undefined4 *)((long)puVar13 + 0x10c) = uVar10;
  *(undefined4 *)((long)puVar13 + 0x4c) = uVar3;
  iVar17 = *(int *)(param_1 + 0xd0);
  if (iVar17 < 1) {
    *(int *)(puVar13 + 0x1a) = iVar17;
  }
  else {
    local_38 = CONCAT44(local_38._4_4_,iVar17 << 3);
    uVar14 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_38);
    puVar13[0x19] = uVar14;
    *(int *)((long)puVar13 + 0xd4) =
         (int)(((uint)((int)local_38 >> 0x1f) >> 0x1d) + (int)local_38) >> 3;
    iVar17 = *(int *)(param_1 + 0xd0);
    *(int *)(puVar13 + 0x1a) = iVar17;
    if (0 < iVar17) {
      uVar6 = *(ulong *)(param_1 + 200);
      uVar20 = (ulong)(iVar17 - 1);
      uVar23 = uVar20 + 1 & 0x1fffffffc;
      uVar22 = 0;
      if ((uVar23 != 0) &&
         ((uVar6 + uVar20 * 8 < uVar14 || (uVar22 = 0, uVar14 + uVar20 * 8 < uVar6)))) {
        uVar22 = 0;
        do {
          puVar1 = (undefined4 *)(uVar6 + uVar22 * 8);
          uVar3 = puVar1[1];
          uVar8 = puVar1[2];
          uVar9 = puVar1[3];
          puVar15 = (undefined8 *)(uVar6 + 0x10 + uVar22 * 8);
          uVar7 = *puVar15;
          uVar11 = puVar15[1];
          puVar2 = (undefined4 *)(uVar14 + uVar22 * 8);
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = uVar8;
          puVar2[3] = uVar9;
          puVar15 = (undefined8 *)(uVar14 + 0x10 + uVar22 * 8);
          *puVar15 = uVar7;
          puVar15[1] = uVar11;
          uVar22 = uVar22 + 4;
        } while (uVar23 != uVar22);
        uVar22 = uVar23;
      }
      if (uVar20 + 1 != uVar22) {
        iVar17 = iVar17 - (int)uVar22;
        puVar15 = (undefined8 *)(uVar14 + uVar22 * 8);
        puVar16 = (undefined8 *)(uVar6 + uVar22 * 8);
        do {
          *puVar15 = *puVar16;
          puVar15 = puVar15 + 1;
          puVar16 = puVar16 + 1;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
      }
    }
  }
  uVar4 = *(uint *)((long)puVar13 + 0xe4);
  iVar17 = *(int *)(param_1 + 0xe0);
  if ((int)(uVar4 & 0x3fffffff) < iVar17) {
    if (-1 < (int)uVar4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar13[0x1b],uVar4 << 3);
      iVar17 = *(int *)(param_1 + 0xe0);
    }
    local_38 = CONCAT44(iVar17 << 3,(int)local_38);
    uVar14 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,(long)&local_38 + 4);
    puVar13[0x1b] = uVar14;
    *(int *)((long)puVar13 + 0xe4) =
         (int)(((uint)(local_38._4_4_ >> 0x1f) >> 0x1d) + local_38._4_4_) >> 3;
    iVar17 = *(int *)(param_1 + 0xe0);
  }
  else {
    uVar14 = puVar13[0x1b];
  }
  *(int *)(puVar13 + 0x1c) = iVar17;
  if (0 < iVar17) {
    uVar6 = *(ulong *)(param_1 + 0xd8);
    uVar20 = (ulong)(iVar17 - 1);
    uVar23 = uVar20 + 1 & 0x1fffffffc;
    uVar22 = 0;
    if ((uVar23 != 0) &&
       ((uVar6 + uVar20 * 8 < uVar14 || (uVar22 = 0, uVar14 + uVar20 * 8 < uVar6)))) {
      uVar22 = 0;
      do {
        puVar1 = (undefined4 *)(uVar6 + uVar22 * 8);
        uVar3 = puVar1[1];
        uVar8 = puVar1[2];
        uVar9 = puVar1[3];
        puVar15 = (undefined8 *)(uVar6 + 0x10 + uVar22 * 8);
        uVar7 = *puVar15;
        uVar11 = puVar15[1];
        puVar2 = (undefined4 *)(uVar14 + uVar22 * 8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar8;
        puVar2[3] = uVar9;
        puVar15 = (undefined8 *)(uVar14 + 0x10 + uVar22 * 8);
        *puVar15 = uVar7;
        puVar15[1] = uVar11;
        uVar22 = uVar22 + 4;
      } while (uVar23 != uVar22);
      uVar22 = uVar23;
    }
    if (uVar20 + 1 != uVar22) {
      iVar17 = iVar17 - (int)uVar22;
      puVar15 = (undefined8 *)(uVar14 + uVar22 * 8);
      puVar16 = (undefined8 *)(uVar6 + uVar22 * 8);
      do {
        *puVar15 = *puVar16;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
  }
  puVar15 = puVar13 + 0x17;
  uVar4 = *(uint *)(puVar13 + 0x18);
  uVar5 = *(uint *)(param_1 + 0xc0);
  uVar21 = uVar5;
  if ((int)uVar4 <= (int)uVar5) {
    uVar21 = uVar4;
  }
  uVar19 = *(uint *)((long)puVar13 + 0xc4) & 0x3fffffff;
  if ((int)uVar19 < (int)uVar5) {
    uVar19 = uVar19 * 2;
    if ((int)uVar19 < (int)uVar5) {
      uVar19 = uVar5;
    }
    FUN_1007fb270(&DAT_103b87f60,puVar15,uVar19,0x10);
  }
  puVar16 = (undefined8 *)*puVar15;
  puVar18 = *(undefined8 **)(param_1 + 0xb8);
  if (0 < (int)uVar21) {
    uVar19 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar4) {
      uVar19 = ~uVar4;
    }
    uVar19 = ~uVar19;
    do {
      uVar7 = *puVar18;
      puVar16[1] = puVar18[1];
      *puVar16 = uVar7;
      puVar18 = puVar18 + 2;
      puVar16 = puVar16 + 2;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
    puVar16 = (undefined8 *)*puVar15;
    puVar18 = *(undefined8 **)(param_1 + 0xb8);
  }
  if (0 < (int)(uVar5 - uVar21)) {
    uVar21 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar4) {
      uVar21 = ~uVar4;
    }
    iVar17 = uVar5 + 1 + uVar21;
    puVar18 = puVar18 + (long)(int)~uVar21 * 2;
    puVar16 = puVar16 + (long)(int)~uVar21 * 2;
    do {
      uVar7 = *puVar18;
      puVar16[1] = puVar18[1];
      *puVar16 = uVar7;
      puVar18 = puVar18 + 2;
      puVar16 = puVar16 + 2;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  *(uint *)(puVar13 + 0x18) = uVar5;
  return puVar13;
}


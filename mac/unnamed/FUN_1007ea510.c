// FUN_1007ea510  macOS 0x1007ea510

undefined8 * FUN_1007ea510(long param_1)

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
  undefined8 uVar10;
  undefined8 in_RAX;
  void *pvVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  uint uVar18;
  ulong uVar19;
  ulong uVar20;
  uint uVar21;
  ulong uVar22;
  undefined8 local_38;
  
  local_38 = in_RAX;
  pvVar11 = _pthread_getspecific(DAT_103b88b88);
  puVar12 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                      (*(long **)((long)pvVar11 + 0x58),0x1c0);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  FUN_1007e0070(puVar12,*(undefined8 *)(param_1 + 0x20),param_1 + 0xf0);
  *puVar12 = &PTR_FUN_100db9d70;
  puVar12[0x34] = 0;
  *(undefined4 *)(puVar12 + 0x35) = 0;
  *(undefined4 *)((long)puVar12 + 0x1ac) = 0x80000000;
  *(undefined1 *)(puVar12 + 0x36) = 0;
  *(undefined4 *)((long)puVar12 + 0x4c) = uVar3;
  uVar4 = *(uint *)((long)puVar12 + 0xd4);
  iVar16 = *(int *)(param_1 + 0xd0);
  if ((int)(uVar4 & 0x3fffffff) < iVar16) {
    if (-1 < (int)uVar4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar12[0x19],uVar4 << 3);
      iVar16 = *(int *)(param_1 + 0xd0);
    }
    local_38 = CONCAT44(iVar16 << 3,(int)local_38);
    uVar13 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,(long)&local_38 + 4);
    puVar12[0x19] = uVar13;
    *(int *)((long)puVar12 + 0xd4) =
         (int)(((uint)(local_38._4_4_ >> 0x1f) >> 0x1d) + local_38._4_4_) >> 3;
    iVar16 = *(int *)(param_1 + 0xd0);
  }
  else {
    uVar13 = puVar12[0x19];
  }
  *(int *)(puVar12 + 0x1a) = iVar16;
  if (0 < iVar16) {
    uVar6 = *(ulong *)(param_1 + 200);
    uVar19 = (ulong)(iVar16 - 1);
    uVar22 = uVar19 + 1 & 0x1fffffffc;
    uVar20 = 0;
    if ((uVar22 != 0) &&
       ((uVar6 + uVar19 * 8 < uVar13 || (uVar20 = 0, uVar13 + uVar19 * 8 < uVar6)))) {
      uVar20 = 0;
      do {
        puVar1 = (undefined4 *)(uVar6 + uVar20 * 8);
        uVar3 = puVar1[1];
        uVar8 = puVar1[2];
        uVar9 = puVar1[3];
        puVar14 = (undefined8 *)(uVar6 + 0x10 + uVar20 * 8);
        uVar7 = *puVar14;
        uVar10 = puVar14[1];
        puVar2 = (undefined4 *)(uVar13 + uVar20 * 8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar8;
        puVar2[3] = uVar9;
        puVar14 = (undefined8 *)(uVar13 + 0x10 + uVar20 * 8);
        *puVar14 = uVar7;
        puVar14[1] = uVar10;
        uVar20 = uVar20 + 4;
      } while (uVar22 != uVar20);
      uVar20 = uVar22;
    }
    if (uVar19 + 1 != uVar20) {
      iVar16 = iVar16 - (int)uVar20;
      puVar14 = (undefined8 *)(uVar13 + uVar20 * 8);
      puVar15 = (undefined8 *)(uVar6 + uVar20 * 8);
      do {
        *puVar14 = *puVar15;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
  }
  uVar4 = *(uint *)((long)puVar12 + 0xe4);
  iVar16 = *(int *)(param_1 + 0xe0);
  if ((int)(uVar4 & 0x3fffffff) < iVar16) {
    if (-1 < (int)uVar4) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar12[0x1b],uVar4 << 3);
      iVar16 = *(int *)(param_1 + 0xe0);
    }
    local_38 = CONCAT44(local_38._4_4_,iVar16 << 3);
    uVar13 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,&local_38);
    puVar12[0x1b] = uVar13;
    *(int *)((long)puVar12 + 0xe4) =
         (int)(((uint)((int)local_38 >> 0x1f) >> 0x1d) + (int)local_38) >> 3;
    iVar16 = *(int *)(param_1 + 0xe0);
  }
  else {
    uVar13 = puVar12[0x1b];
  }
  *(int *)(puVar12 + 0x1c) = iVar16;
  if (0 < iVar16) {
    uVar6 = *(ulong *)(param_1 + 0xd8);
    uVar19 = (ulong)(iVar16 - 1);
    uVar22 = uVar19 + 1 & 0x1fffffffc;
    uVar20 = 0;
    if ((uVar22 != 0) &&
       ((uVar6 + uVar19 * 8 < uVar13 || (uVar20 = 0, uVar13 + uVar19 * 8 < uVar6)))) {
      uVar20 = 0;
      do {
        puVar1 = (undefined4 *)(uVar6 + uVar20 * 8);
        uVar3 = puVar1[1];
        uVar8 = puVar1[2];
        uVar9 = puVar1[3];
        puVar14 = (undefined8 *)(uVar6 + 0x10 + uVar20 * 8);
        uVar7 = *puVar14;
        uVar10 = puVar14[1];
        puVar2 = (undefined4 *)(uVar13 + uVar20 * 8);
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = uVar8;
        puVar2[3] = uVar9;
        puVar14 = (undefined8 *)(uVar13 + 0x10 + uVar20 * 8);
        *puVar14 = uVar7;
        puVar14[1] = uVar10;
        uVar20 = uVar20 + 4;
      } while (uVar22 != uVar20);
      uVar20 = uVar22;
    }
    if (uVar19 + 1 != uVar20) {
      iVar16 = iVar16 - (int)uVar20;
      puVar14 = (undefined8 *)(uVar13 + uVar20 * 8);
      puVar15 = (undefined8 *)(uVar6 + uVar20 * 8);
      do {
        *puVar14 = *puVar15;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
    }
  }
  puVar14 = puVar12 + 0x17;
  uVar4 = *(uint *)(puVar12 + 0x18);
  uVar5 = *(uint *)(param_1 + 0xc0);
  uVar21 = uVar5;
  if ((int)uVar4 <= (int)uVar5) {
    uVar21 = uVar4;
  }
  uVar18 = *(uint *)((long)puVar12 + 0xc4) & 0x3fffffff;
  if ((int)uVar18 < (int)uVar5) {
    uVar18 = uVar18 * 2;
    if ((int)uVar18 < (int)uVar5) {
      uVar18 = uVar5;
    }
    FUN_1007fb270(&DAT_103b87f60,puVar14,uVar18,0x10);
  }
  puVar15 = (undefined8 *)*puVar14;
  puVar17 = *(undefined8 **)(param_1 + 0xb8);
  if (0 < (int)uVar21) {
    uVar18 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar4) {
      uVar18 = ~uVar4;
    }
    uVar18 = ~uVar18;
    do {
      uVar7 = *puVar17;
      puVar15[1] = puVar17[1];
      *puVar15 = uVar7;
      puVar17 = puVar17 + 2;
      puVar15 = puVar15 + 2;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    puVar15 = (undefined8 *)*puVar14;
    puVar17 = *(undefined8 **)(param_1 + 0xb8);
  }
  if (0 < (int)(uVar5 - uVar21)) {
    uVar21 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar4) {
      uVar21 = ~uVar4;
    }
    iVar16 = uVar5 + 1 + uVar21;
    puVar17 = puVar17 + (long)(int)~uVar21 * 2;
    puVar15 = puVar15 + (long)(int)~uVar21 * 2;
    do {
      uVar7 = *puVar17;
      puVar15[1] = puVar17[1];
      *puVar15 = uVar7;
      puVar17 = puVar17 + 2;
      puVar15 = puVar15 + 2;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  *(uint *)(puVar12 + 0x18) = uVar5;
  return puVar12;
}


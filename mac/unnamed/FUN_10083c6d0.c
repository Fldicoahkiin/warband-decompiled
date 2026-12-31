// FUN_10083c6d0  macOS 0x10083c6d0

undefined8 * FUN_10083c6d0(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 in_RAX;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uStack_28;
  
  uStack_28 = in_RAX;
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  puVar9 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                     (*(long **)((long)pvVar8 + 0x58),0x50);
  *(undefined4 *)(puVar9 + 1) = 0xffff0001;
  *puVar9 = &PTR_FUN_100dc4dc0;
  *(undefined4 *)((long)puVar9 + 0xc) = 0x3c23d70a;
  *(undefined1 *)(puVar9 + 2) = 0;
  puVar9[6] = 0;
  *(undefined4 *)(puVar9 + 7) = 0;
  *(undefined4 *)((long)puVar9 + 0x3c) = 0x80000000;
  puVar9[8] = 0;
  puVar9[9] = 0x8000000000000000;
  *(undefined4 *)(puVar9 + 4) = 0;
  *(undefined4 *)((long)puVar9 + 0x24) = 0x3f800000;
  *(undefined4 *)(puVar9 + 5) = 0;
  *(undefined4 *)((long)puVar9 + 0x2c) = 0;
  iVar15 = *(int *)(param_1 + 0x38);
  uVar7 = 0x80000000;
  if (0 < iVar15) {
    lVar13 = 0;
    do {
      FUN_10083c410(puVar9,*(long *)(param_1 + 0x30) + lVar13);
      lVar13 = lVar13 + 0x10;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    uVar7 = *(uint *)((long)puVar9 + 0x4c);
  }
  *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((long)puVar9 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(puVar9 + 5) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((long)puVar9 + 0x2c) = 0;
  uStack_28._4_4_ = *(int *)(param_1 + 0x48);
  if ((int)(uVar7 & 0x3fffffff) < uStack_28._4_4_) {
    if (-1 < (int)uVar7) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,puVar9[8],uVar7 << 2);
      uStack_28._4_4_ = *(int *)(param_1 + 0x48);
    }
    uStack_28._4_4_ = uStack_28._4_4_ << 2;
    uVar10 = (**(code **)(DAT_103b87f60 + 0x20))(&DAT_103b87f60,(long)&uStack_28 + 4);
    puVar9[8] = uVar10;
    *(int *)((long)puVar9 + 0x4c) =
         (int)(((uint)(uStack_28._4_4_ >> 0x1f) >> 0x1e) + uStack_28._4_4_) >> 2;
    uStack_28._4_4_ = *(int *)(param_1 + 0x48);
  }
  else {
    uVar10 = puVar9[8];
  }
  *(int *)(puVar9 + 9) = uStack_28._4_4_;
  if (0 < uStack_28._4_4_) {
    uVar3 = *(ulong *)(param_1 + 0x40);
    uVar14 = (ulong)(uStack_28._4_4_ - 1);
    uVar17 = uVar14 + 1 & 0x1fffffff8;
    uVar16 = 0;
    if ((uVar17 != 0) &&
       ((uVar3 + uVar14 * 4 < uVar10 || (uVar16 = 0, uVar10 + uVar14 * 4 < uVar3)))) {
      uVar16 = 0;
      do {
        puVar1 = (undefined8 *)(uVar3 + uVar16 * 4);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(uVar3 + 0x10 + uVar16 * 4);
        uVar5 = *puVar2;
        uVar6 = puVar2[1];
        puVar2 = (undefined8 *)(uVar10 + uVar16 * 4);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(uVar10 + 0x10 + uVar16 * 4);
        *puVar1 = uVar5;
        puVar1[1] = uVar6;
        uVar16 = uVar16 + 8;
      } while (uVar17 != uVar16);
      uVar16 = uVar17;
    }
    if (uVar14 + 1 != uVar16) {
      uStack_28._4_4_ = uStack_28._4_4_ - (int)uVar16;
      puVar11 = (undefined4 *)(uVar10 + uVar16 * 4);
      puVar12 = (undefined4 *)(uVar3 + uVar16 * 4);
      do {
        *puVar11 = *puVar12;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
        uStack_28._4_4_ = uStack_28._4_4_ + -1;
      } while (uStack_28._4_4_ != 0);
    }
  }
  *(undefined4 *)((long)puVar9 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return puVar9;
}


// Mission::Mission()  macOS 0x100954760

void FUN_100954760(undefined8 *param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  void *pvVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  
  ___bzero();
  lVar7 = 0x1b;
  do {
    *(undefined4 *)(param_1 + lVar7) = 0xffffffff;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x7b);
  lVar7 = 0x7b;
  do {
    param_1[lVar7] = 0xffffffff;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 0x85);
  *(undefined4 *)(param_1 + 0x94) = 2;
  uVar5 = DAT_101843da0;
  param_1[0x95] = DAT_101843da0;
  *(undefined4 *)(param_1 + 0x96) = 2;
  param_1[0x97] = uVar5;
  lVar7 = 0xc00;
  do {
    *(undefined4 *)((long)param_1 + lVar7 + -0x20) = 2;
    *(undefined8 *)((long)param_1 + lVar7 + -0x18) = uVar5;
    *(undefined8 *)((long)param_1 + lVar7 + -0x10) = 0x40c0000000000000;
    *(undefined8 *)((long)param_1 + lVar7) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x130) = 0x3f800000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x128) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x120) = 0x3f80000000000000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x118) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x110) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x108) = 0x3f800000;
    *(undefined8 *)((long)param_1 + lVar7 + -0x100) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0xf8) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0xf0) = 0x3f800000;
    *(undefined4 *)((long)param_1 + lVar7 + -0xe8) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0xe0) = 0x3f80000000000000;
    *(undefined4 *)((long)param_1 + lVar7 + -0xd8) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0xd0) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0xcc) = 0x3f80000000000000;
    *(undefined8 *)((long)param_1 + lVar7 + -0xc0) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0xb8) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x70) = 0x3f800000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x68) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x60) = 0x3f80000000000000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x58) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x50) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x48) = 0x3f800000;
    *(undefined8 *)((long)param_1 + lVar7 + -0x40) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x38) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0xb0) = 0x3f800000;
    *(undefined4 *)((long)param_1 + lVar7 + -0xa8) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0xa0) = 0x3f80000000000000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x98) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + -0x90) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x88) = 0x3f800000;
    *(undefined4 *)((long)param_1 + lVar7 + -0x80) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x7c) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x78) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x30) = 0;
    *(undefined4 *)((long)param_1 + lVar7 + -0x2c) = 0;
    lVar7 = lVar7 + 0x138;
  } while (lVar7 != 0xa800);
  lVar7 = 0xa6f0;
  do {
    *(undefined8 *)((long)param_1 + lVar7 + 0x10) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + 8) = 0;
    *(undefined8 *)((long)param_1 + lVar7) = 0;
    lVar7 = lVar7 + 0x20;
  } while (lVar7 != 0xc650);
  lVar7 = 0xc670;
  do {
    *(undefined8 *)((long)param_1 + lVar7 + 0x10) = 0;
    *(undefined8 *)((long)param_1 + lVar7 + 8) = 0;
    *(undefined8 *)((long)param_1 + lVar7) = 0;
    lVar7 = lVar7 + 0x40;
  } while (lVar7 != 0xc870);
  *(undefined4 *)(param_1 + 0x1909) = 2;
  uVar5 = DAT_101843da0;
  param_1[0x190a] = DAT_101843da0;
  *(undefined4 *)(param_1 + 0x19a8) = 2;
  param_1[0x19a9] = uVar5;
  *(undefined4 *)(param_1 + 0x19aa) = 2;
  param_1[0x19ab] = uVar5;
  *(undefined4 *)(param_1 + 0x19ac) = 2;
  param_1[0x19ad] = uVar5;
  *(undefined4 *)(param_1 + 0x19ae) = 2;
  param_1[0x19af] = uVar5;
  *(undefined4 *)(param_1 + 0x19b0) = 2;
  param_1[0x19b1] = uVar5;
  *(undefined4 *)(param_1 + 0x19b3) = 2;
  param_1[0x19b4] = uVar5;
  param_1[0x19d8] = 0;
  param_1[0x19d7] = 0;
  param_1[0x19d6] = 0;
  lVar7 = -0x888;
  do {
    puVar1 = (undefined1 *)((long)param_1 + lVar7 + 0xd778);
    *(undefined1 **)(puVar1 + -0x10) = puVar1;
    *(undefined8 *)(puVar1 + -8) = 0x80;
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + -0x18) = 0;
    *(undefined8 *)(puVar1 + 0x88) = 0;
    lVar7 = lVar7 + 0xa8;
  } while (lVar7 != 0);
  param_1[0x19d9] = 0xffffff9c00000000;
  *(undefined4 *)(param_1 + 0x19da) = 0xffffff9c;
  param_1[0x1aec] = 0;
  *(undefined4 *)((long)param_1 + 0xd8d4) = 0;
  ___bzero(param_1 + 0x1b27,0x98);
  FUN_10090d9f6(param_1 + 0x1b3a);
  *(undefined4 *)(param_1 + 0x1b6f) = 2;
  param_1[0x1b70] = uVar5;
  *(undefined4 *)(param_1 + 0x1b74) = 2;
  param_1[0x1b75] = uVar5;
  *(undefined4 *)(param_1 + 0x1b77) = 2;
  param_1[0x1b78] = uVar5;
  param_1[0xa77a] = 0;
  param_1[0xb37b] = 0;
  param_1[0xb37d] = param_1 + 0xb37f;
  param_1[0xb37e] = 0x80;
  *(undefined1 *)(param_1 + 0xb37f) = 0;
  *(undefined4 *)(param_1 + 0xb37c) = 0;
  param_1[0xb3a7] = param_1 + 0xb3a7;
  param_1[0xb3a8] = param_1 + 0xb3a7;
  param_1[0xb3a9] = 0;
  *(undefined4 *)(param_1 + 0xb3aa) = 0x400;
  param_1[0xb3ab] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x14da) = 0;
  param_1[0xb3a0] = 0;
  *(undefined1 *)(param_1 + 0xb39f) = 1;
  *(undefined4 *)(param_1 + 0xb3a3) = 0x3fc00000;
  param_1[0xb3a1] = 0x800000008;
  iVar6 = 8;
  lVar7 = 0;
  while( true ) {
    *(undefined4 *)((long)param_1 + lVar7 * 4 + 0x59d10) = 1;
    if (0 < iVar6) {
      iVar9 = 1;
      do {
        iVar9 = iVar9 * 2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(int *)((long)param_1 + lVar7 * 4 + 0x59d10) = iVar9;
    }
    if (lVar7 + 1 == 2) break;
    iVar6 = *(int *)((long)param_1 + lVar7 * 4 + 0x59d0c);
    lVar7 = lVar7 + 1;
  }
  uVar2 = *(uint *)(param_1 + 0xb3a2);
  *(float *)((long)param_1 + 0x59d1c) = (float)(int)uVar2 * 1.5;
  iVar6 = *(int *)((long)param_1 + 0x59d14);
  *(float *)(param_1 + 0xb3a4) = (float)iVar6 * 1.5;
  *(uint *)(param_1 + 0xb3a6) = uVar2 - 1;
  *(int *)((long)param_1 + 0x59d34) = iVar6 + -1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (long)(int)uVar2;
  uVar10 = 0xffffffffffffffff;
  if (SUB168(auVar3 * ZEXT816(8),8) == 0) {
    uVar10 = SUB168(auVar3 * ZEXT816(8),0);
  }
  pvVar8 = operator_new__(uVar10);
  param_1[0xb3a5] = pvVar8;
  if (0 < (int)uVar2) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)iVar6;
    uVar10 = 0xffffffffffffffff;
    if (SUB168(auVar4 * ZEXT816(8),8) == 0) {
      uVar10 = SUB168(auVar4 * ZEXT816(8),0);
    }
    uVar11 = 0;
    do {
      pvVar8 = operator_new__(uVar10);
      if (iVar6 != 0) {
        ___bzero(pvVar8,(long)iVar6 << 3);
      }
      *(void **)(param_1[0xb3a5] + uVar11 * 8) = pvVar8;
      uVar11 = uVar11 + 1;
    } while (uVar2 != uVar11);
  }
  FUN_100920482(param_1,0);
  return;
}


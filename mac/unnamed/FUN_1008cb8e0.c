// FUN_1008cb8e0  macOS 0x1008cb8e0

int FUN_1008cb8e0(long param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  long lVar7;
  undefined8 uVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [48];
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar10 = *(int *)(param_1 + 0x108);
  lVar14 = (long)iVar10;
  iVar12 = iVar10 + 1;
  uVar13 = *(uint *)(param_1 + 0x10c) & 0x3fffffff;
  if ((int)uVar13 < iVar12) {
    iVar10 = uVar13 * 2;
    if (iVar10 < iVar12) {
      iVar10 = iVar12;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x100,iVar10,0x50);
    iVar10 = *(int *)(param_1 + 0x108);
  }
  lVar7 = *(long *)(param_1 + 0x100);
  lVar11 = (long)iVar10 * 0x50;
  *(undefined2 *)(lVar7 + lVar11) = 0xb;
  *(undefined2 *)(lVar7 + 0x2a + lVar11) = 0;
  *(undefined8 *)(lVar7 + 0x22 + lVar11) = 0;
  *(undefined8 *)(lVar7 + 0x1a + lVar11) = 0;
  *(undefined8 *)(lVar7 + 0x12 + lVar11) = 0;
  *(undefined8 *)(lVar7 + 10 + lVar11) = 0;
  *(undefined8 *)(lVar7 + 2 + lVar11) = 0;
  *(undefined4 *)(lVar7 + 0x2c + lVar11) = 0x80000000;
  lVar7 = *(long *)(param_1 + 0x100);
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + 1;
  lVar14 = lVar14 * 0x50;
  *(undefined8 *)(lVar7 + 0x18 + lVar14) = param_2[3];
  *(undefined8 *)(lVar7 + 0x10 + lVar14) = param_2[2];
  uVar8 = *param_2;
  *(undefined8 *)(lVar7 + 8 + lVar14) = param_2[1];
  *(undefined8 *)(lVar7 + lVar14) = uVar8;
  plVar1 = (long *)(lVar7 + 0x20 + lVar14);
  FUN_1008cbeb0(plVar1,&DAT_103b87f60,param_2 + 4);
  uVar8 = param_2[7];
  puVar2 = (undefined8 *)(lVar7 + 0x30 + lVar14);
  *puVar2 = param_2[6];
  puVar2[1] = uVar8;
  uVar8 = param_2[9];
  puVar2 = (undefined8 *)(lVar7 + 0x40 + lVar14);
  *puVar2 = param_2[8];
  puVar2[1] = uVar8;
  fVar18 = *(float *)(param_1 + 0xd0);
  fVar3 = *(float *)(param_1 + 0xc0);
  fVar4 = *(float *)(param_1 + 0xc4);
  fVar19 = *(float *)(param_1 + 0xd4);
  fVar20 = *(float *)(param_1 + 0xd8);
  fVar5 = *(float *)(param_1 + 200);
  fVar21 = *(float *)(param_1 + 0xdc);
  fVar6 = *(float *)(param_1 + 0xcc);
  local_b8._8_8_ = 0x7f7fffee7f7fffee;
  local_b8._0_8_ = 0x7f7fffee7f7fffee;
  local_a8._8_4_ = 0xff7fffee;
  local_a8._0_8_ = 0xff7fffeeff7fffee;
  local_a8._12_4_ = 0xff7fffee;
  FUN_1008061a0(local_78,lVar7 + 0x30 + lVar14);
  puVar2 = (undefined8 *)(lVar7 + 0x40 + lVar14);
  local_48 = *puVar2;
  uStack_40 = puVar2[1];
  if (0 < *(int *)(lVar7 + 0x28 + lVar14)) {
    lVar11 = 0;
    do {
      plVar9 = *(long **)(*plVar1 + lVar11 * 8);
      (**(code **)(*plVar9 + 0x30))(0,plVar9,local_78,local_98);
      local_b8 = minps(local_b8,local_98);
      local_a8 = maxps(local_a8,local_88);
      lVar11 = lVar11 + 1;
    } while ((int)lVar11 < *(int *)(lVar7 + 0x28 + lVar14));
  }
  fVar15 = fVar18 - fVar3;
  fVar16 = fVar19 - fVar4;
  fVar22 = fVar20 - fVar5;
  fVar17 = fVar21 - fVar6;
  fVar18 = fVar18 + fVar3;
  fVar19 = fVar19 + fVar4;
  fVar20 = fVar20 + fVar5;
  fVar21 = fVar21 + fVar6;
  if (local_b8._0_4_ <= fVar15) {
    fVar15 = local_b8._0_4_;
  }
  if (local_b8._4_4_ <= fVar16) {
    fVar16 = local_b8._4_4_;
  }
  if (local_b8._8_4_ <= fVar22) {
    fVar22 = local_b8._8_4_;
  }
  if (local_b8._12_4_ <= fVar17) {
    fVar17 = local_b8._12_4_;
  }
  if (fVar18 <= local_a8._0_4_) {
    fVar18 = local_a8._0_4_;
  }
  if (fVar19 <= local_a8._4_4_) {
    fVar19 = local_a8._4_4_;
  }
  if (fVar20 <= local_a8._8_4_) {
    fVar20 = local_a8._8_4_;
  }
  if (fVar21 <= local_a8._12_4_) {
    fVar21 = local_a8._12_4_;
  }
  *(float *)(param_1 + 0xd0) = (fVar18 + fVar15) * 0.5;
  *(float *)(param_1 + 0xd4) = (fVar19 + fVar16) * 0.5;
  *(float *)(param_1 + 0xd8) = (fVar20 + fVar22) * 0.5;
  *(float *)(param_1 + 0xdc) = (fVar21 + fVar17) * 0.5;
  *(float *)(param_1 + 0xc0) = (fVar18 - fVar15) * 0.5;
  *(float *)(param_1 + 0xc4) = (fVar19 - fVar16) * 0.5;
  *(float *)(param_1 + 200) = (fVar20 - fVar22) * 0.5;
  *(float *)(param_1 + 0xcc) = (fVar21 - fVar17) * 0.5;
  *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + *(int *)(param_2 + 5);
  return *(int *)(param_1 + 0x108) + -1;
}


// hkpSphereCapsuleAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008c16f0

void FUN_1008c16f0(long *param_1,long *param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  undefined8 uVar6;
  bool bVar7;
  void *pvVar8;
  ulong uVar9;
  float fVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float in_XMM11_Da;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float local_98 [5];
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  long *local_48;
  long *local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar1 = "TtSphereCapsule";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar1 + 2;
  }
  lVar2 = *param_1;
  lVar3 = param_1[2];
  lVar4 = *param_2;
  pfVar5 = (float *)param_2[2];
  fVar17 = *(float *)(lVar4 + 0x30);
  fVar19 = *(float *)(lVar4 + 0x34);
  fVar10 = *(float *)(lVar4 + 0x38);
  local_68 = fVar10 * pfVar5[8] + fVar19 * pfVar5[4] + fVar17 * *pfVar5 + pfVar5[0xc];
  fStack_64 = fVar10 * pfVar5[9] + fVar19 * pfVar5[5] + fVar17 * pfVar5[1] + pfVar5[0xd];
  fStack_60 = fVar10 * pfVar5[10] + fVar19 * pfVar5[6] + fVar17 * pfVar5[2] + pfVar5[0xe];
  fStack_5c = fVar10 * pfVar5[0xb] + fVar19 * pfVar5[7] + fVar17 * pfVar5[3] + pfVar5[0xf];
  fVar17 = *(float *)(lVar4 + 0x20);
  fVar19 = *(float *)(lVar4 + 0x24);
  fVar10 = *(float *)(lVar4 + 0x28);
  local_78 = fVar10 * pfVar5[8] + fVar19 * pfVar5[4] + fVar17 * *pfVar5 + pfVar5[0xc];
  fStack_74 = fVar10 * pfVar5[9] + fVar19 * pfVar5[5] + fVar17 * pfVar5[1] + pfVar5[0xd];
  fStack_70 = fVar10 * pfVar5[10] + fVar19 * pfVar5[6] + fVar17 * pfVar5[2] + pfVar5[0xe];
  fStack_6c = fVar10 * pfVar5[0xb] + fVar19 * pfVar5[7] + fVar17 * pfVar5[3] + pfVar5[0xf];
  FUN_100809840(lVar3 + 0x30,&local_78,&local_68,local_98 + 4);
  fVar19 = *(float *)(lVar3 + 0x30);
  fVar10 = *(float *)(lVar3 + 0x34);
  fVar13 = *(float *)(lVar3 + 0x38);
  fVar14 = *(float *)(lVar3 + 0x3c);
  local_98[4] = fVar19 - local_98[4];
  fStack_84 = fVar10 - fStack_84;
  fStack_80 = fVar13 - fStack_80;
  fVar17 = *(float *)(lVar4 + 0x18);
  fVar18 = *(float *)(lVar2 + 0x18) + fVar17;
  fVar12 = *(float *)(param_3 + 0x10) + fVar18;
  fVar15 = fStack_84 * fStack_84 + local_98[4] * local_98[4];
  fVar16 = fStack_80 * fStack_80 + fVar15;
  if (fVar12 * fVar12 <= fVar16) {
    bVar7 = true;
  }
  else {
    in_XMM11_Da = 0.0;
    if (fVar16 <= 0.0) {
      local_a8 = local_68 - local_78;
      fStack_a4 = fStack_64 - fStack_74;
      fStack_a0 = fStack_60 - fStack_70;
      fStack_9c = fStack_5c - fStack_6c;
      fVar13 = ABS(local_a8);
      fVar14 = ABS(fStack_a4);
      fVar10 = fVar14;
      if (fVar13 <= fVar14) {
        fVar10 = fVar13;
      }
      uVar9 = (ulong)(fVar14 < fVar13) ^ 1;
      local_98[0] = 0.0;
      local_98[1] = 0.0;
      local_98[2] = 0.0;
      local_98[3] = 0.0;
      uVar11 = 2;
      if (ABS(fStack_a0) < fVar10) {
        uVar11 = (ulong)(fVar14 < fVar13);
      }
      local_98[uVar9] = *(float *)((ulong)&local_a8 | uVar11 << 2);
      *(uint *)(uVar11 << 2 | (ulong)local_98) =
           *(uint *)(uVar9 * 4 | (ulong)&local_a8) ^ 0x80000000;
    }
    else {
      fVar13 = fVar16 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10;
      in_XMM11_Da = (fVar10 * 1.5 - fVar10 * fVar10 * fVar13 * fVar10) * fVar16;
      local_98[0] = local_98[4];
      local_98[1] = fStack_84;
      local_98[2] = fStack_80;
      local_98[3] = fVar14 - fStack_7c;
    }
    fVar13 = local_98[2] * local_98[2] + local_98[1] * local_98[1] + local_98[0] * local_98[0];
    fVar10 = 0.0;
    if (0.0 < fVar13) {
      fVar14 = fVar13 * 0.5;
      fVar10 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
      fVar10 = fVar10 * 1.5 - fVar10 * fVar10 * fVar14 * fVar10;
    }
    fStack_80 = fVar10 * local_98[0];
    local_98[4] = fVar10 * local_98[1];
    fVar15 = fVar10 * local_98[2];
    local_98[1] = local_98[4];
    local_98[0] = fStack_80;
    local_98[3] = fVar10 * local_98[3];
    local_98[2] = fVar15;
    fVar17 = fVar17 - in_XMM11_Da;
    in_XMM11_Da = in_XMM11_Da - fVar18;
    fVar19 = fVar19 + fStack_80 * fVar17;
    fVar10 = *(float *)(lVar3 + 0x34) + local_98[4] * fVar17;
    fVar13 = *(float *)(lVar3 + 0x38) + fVar15 * fVar17;
    fVar14 = *(float *)(lVar3 + 0x3c) + in_XMM11_Da * fVar17;
    bVar7 = false;
  }
  if (!bVar7) {
    local_78 = fVar19;
    fStack_74 = fVar10;
    fStack_70 = fVar13;
    fStack_6c = fVar14;
    local_68 = fStack_80;
    fStack_64 = local_98[4];
    fStack_60 = fVar15;
    fStack_5c = in_XMM11_Da;
    local_58 = fStack_80;
    local_54 = local_98[4];
    local_50 = fVar15;
    local_4c = in_XMM11_Da;
    local_48 = param_1;
    local_40 = param_2;
    (**(code **)(*param_4 + 0x10))(param_4,&local_78);
  }
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar1 = "Et";
    uVar6 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar6;
    *(undefined8 **)((long)pvVar8 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


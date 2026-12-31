// hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  macOS 0x1008c2740

/* hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision(hkpCdBody const&, hkpCdBody
   const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  hkpProcessCollisionOutput hVar3;
  hkpProcessCollisionOutput hVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  bool bVar12;
  ushort uVar13;
  void *pvVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78 [5];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pfVar18 = *(float **)param_4;
  fVar2 = *(float *)(param_4 + 0x3030);
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar6 = "TtSphereCapsule";
    uVar11 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar14 + 8) = puVar6 + 2;
  }
  pfVar7 = *(float **)param_4;
  lVar16 = *(long *)param_1;
  pfVar8 = *(float **)(param_1 + 0x10);
  lVar9 = *(long *)param_2;
  lVar10 = *(long *)(param_2 + 0x10);
  fVar19 = *(float *)(lVar16 + 0x30);
  fVar23 = *(float *)(lVar16 + 0x34);
  fVar22 = *(float *)(lVar16 + 0x38);
  local_48 = fVar22 * pfVar8[8] + fVar23 * pfVar8[4] + fVar19 * *pfVar8 + pfVar8[0xc];
  fStack_44 = fVar22 * pfVar8[9] + fVar23 * pfVar8[5] + fVar19 * pfVar8[1] + pfVar8[0xd];
  fStack_40 = fVar22 * pfVar8[10] + fVar23 * pfVar8[6] + fVar19 * pfVar8[2] + pfVar8[0xe];
  fStack_3c = fVar22 * pfVar8[0xb] + fVar23 * pfVar8[7] + fVar19 * pfVar8[3] + pfVar8[0xf];
  fVar19 = *(float *)(lVar16 + 0x20);
  fVar23 = *(float *)(lVar16 + 0x24);
  fVar22 = *(float *)(lVar16 + 0x28);
  local_58 = fVar22 * pfVar8[8] + fVar23 * pfVar8[4] + fVar19 * *pfVar8 + pfVar8[0xc];
  fStack_54 = fVar22 * pfVar8[9] + fVar23 * pfVar8[5] + fVar19 * pfVar8[1] + pfVar8[0xd];
  fStack_50 = fVar22 * pfVar8[10] + fVar23 * pfVar8[6] + fVar19 * pfVar8[2] + pfVar8[0xe];
  fStack_4c = fVar22 * pfVar8[0xb] + fVar23 * pfVar8[7] + fVar19 * pfVar8[3] + pfVar8[0xf];
  FUN_100809840(lVar10 + 0x30,&local_58,&local_48,local_78 + 4);
  local_78[4] = *(float *)(lVar10 + 0x30) - local_78[4];
  fStack_64 = *(float *)(lVar10 + 0x34) - fStack_64;
  fStack_60 = *(float *)(lVar10 + 0x38) - fStack_60;
  fVar23 = *(float *)(lVar9 + 0x18) + *(float *)(lVar16 + 0x18);
  fVar19 = *(float *)(param_3 + 0x10) + fVar23;
  fVar22 = fStack_60 * fStack_60 + fStack_64 * fStack_64 + local_78[4] * local_78[4];
  bVar12 = true;
  if (fVar22 < fVar19 * fVar19) {
    fVar19 = 0.0;
    if (fVar22 <= 0.0) {
      local_88 = local_48 - local_58;
      fStack_84 = fStack_44 - fStack_54;
      fStack_80 = fStack_40 - fStack_50;
      fStack_7c = fStack_3c - fStack_4c;
      fVar20 = ABS(local_88);
      fVar21 = ABS(fStack_84);
      fVar22 = fVar21;
      if (fVar20 <= fVar21) {
        fVar22 = fVar20;
      }
      uVar15 = (ulong)(fVar21 < fVar20) ^ 1;
      local_78[0] = 0.0;
      local_78[1] = 0.0;
      local_78[2] = 0.0;
      local_78[3] = 0.0;
      uVar17 = 2;
      if (ABS(fStack_80) < fVar22) {
        uVar17 = (ulong)(fVar21 < fVar20);
      }
      local_78[uVar15] = *(float *)((ulong)&local_88 | uVar17 << 2);
      *(uint *)(uVar17 << 2 | (ulong)local_78) =
           *(uint *)(uVar15 * 4 | (ulong)&local_88) ^ 0x80000000;
    }
    else {
      fVar20 = fVar22 * 0.5;
      fVar19 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar20 * fVar19;
      fVar19 = fVar19 * 1.5 - fVar19 * fVar19 * fVar20 * fVar19;
      fVar19 = (fVar19 * 1.5 - fVar19 * fVar19 * fVar20 * fVar19) * fVar22;
      local_78[0] = local_78[4];
      local_78[1] = fStack_64;
      local_78[2] = fStack_60;
      local_78[3] = *(float *)(lVar10 + 0x3c) - fStack_5c;
    }
    fVar22 = local_78[2] * local_78[2] + local_78[1] * local_78[1] + local_78[0] * local_78[0];
    fVar20 = 0.0;
    if (0.0 < fVar22) {
      fVar20 = fVar22 * 0.5;
      fVar22 = (float)(0x5f375a86U - ((int)fVar22 >> 1) & (int)fVar22 + 0x7f800000 >> 0x1f);
      fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar20 * fVar22;
      fVar22 = fVar22 * 1.5 - fVar22 * fVar22 * fVar20 * fVar22;
      fVar20 = fVar22 * 1.5 - fVar22 * fVar22 * fVar20 * fVar22;
    }
    local_78[0] = fVar20 * local_78[0];
    local_78[1] = fVar20 * local_78[1];
    local_78[2] = fVar20 * local_78[2];
    local_78[3] = fVar20 * local_78[3];
    fVar23 = fVar19 - fVar23;
    pfVar7[4] = local_78[0];
    pfVar7[5] = local_78[1];
    pfVar7[6] = local_78[2];
    pfVar7[7] = fVar23;
    fVar19 = *(float *)(lVar16 + 0x18) - fVar19;
    fVar22 = *(float *)(lVar10 + 0x34);
    fVar20 = *(float *)(lVar10 + 0x38);
    fVar21 = *(float *)(lVar10 + 0x3c);
    *pfVar7 = fVar19 * local_78[0] + *(float *)(lVar10 + 0x30);
    pfVar7[1] = local_78[1] * fVar19 + fVar22;
    pfVar7[2] = local_78[2] * fVar19 + fVar20;
    pfVar7[3] = fVar19 * fVar23 + fVar21;
    bVar12 = false;
  }
  uVar13 = *(ushort *)(this + 0x18);
  if (bVar12) {
    if (uVar13 != 0xffff) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),uVar13,*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    if (uVar13 == 0xffff) {
      uVar13 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,pfVar7);
      *(ushort *)(this + 0x18) = uVar13;
      if (uVar13 == 0xffff) goto LAB_1008c2baf;
    }
    pfVar7[8] = (float)(uint)uVar13;
    pfVar7[9] = 0.0;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_1008c2baf:
  pvVar14 = _pthread_getspecific(DAT_103b87b40);
  puVar6 = *(undefined8 **)((long)pvVar14 + 8);
  if (puVar6 < *(undefined8 **)((long)pvVar14 + 0x18)) {
    *puVar6 = "Et";
    uVar11 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar11;
    *(undefined8 **)((long)pvVar14 + 8) = puVar6 + 2;
  }
  if (pfVar18 < *(float **)param_4) {
    do {
      fVar19 = pfVar18[7];
      *pfVar18 = pfVar18[4] * fVar19 + *pfVar18;
      pfVar18[1] = pfVar18[5] * fVar19 + pfVar18[1];
      pfVar18[2] = pfVar18[6] * fVar19 + pfVar18[2];
      pfVar18[3] = fVar19 * fVar19 + pfVar18[3];
      pfVar18[4] = -pfVar18[4];
      pfVar18[5] = -pfVar18[5];
      pfVar18[6] = -pfVar18[6];
      pfVar18 = pfVar18 + 0xc;
    } while (pfVar18 < *(float **)param_4);
  }
  if ((fVar2 != *(float *)(param_4 + 0x3030)) || (NAN(fVar2) || NAN(*(float *)(param_4 + 0x3030))))
  {
    *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
    *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
    *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
    phVar1 = param_4 + 0x304a;
    *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
    hVar3 = param_4[0x3048];
    hVar4 = param_4[0x3049];
    param_4[0x3048] = hVar4;
    param_4[0x3049] = hVar3;
    lVar16 = (ulong)(byte)hVar3 + (ulong)(byte)hVar4;
    uVar5 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar16 * 2 + 0x303e);
    *(undefined2 *)(param_4 + lVar16 * 2 + 0x303e) = uVar5;
    if (((byte)param_4[0x3049] & (byte)param_4[0x3048]) == 2) {
      uVar5 = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = uVar5;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


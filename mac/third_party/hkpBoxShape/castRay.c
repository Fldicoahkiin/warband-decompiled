// hkpBoxShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x10086ef90

/* WARNING: Removing unreachable block (ram,0x00010086f077) */
/* WARNING: Removing unreachable block (ram,0x00010086f1f7) */
/* WARNING: Removing unreachable block (ram,0x00010086f227) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffc4 : 0x00010086f290 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined1 FUN_10086ef90(long param_1,float *param_2,float *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  void *pvVar8;
  float *pfVar9;
  long lVar10;
  undefined1 uVar11;
  float *pfVar12;
  uint uVar13;
  float *pfVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  bool bVar22;
  undefined1 auVar23 [16];
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float in_XMM12_Da;
  float fVar33;
  float fVar34;
  float local_8c;
  float local_88 [8];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  undefined4 uStack_3c;
  
  pvVar8 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar8 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar8 + 0x18)) {
    *puVar1 = "TtrcBox";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar8 + 8) = puVar1 + 2;
  }
  fVar33 = *(float *)(param_1 + 0x18);
  fVar28 = *(float *)(param_1 + 0x20) + fVar33;
  fVar32 = *(float *)(param_1 + 0x24) + fVar33;
  fVar34 = *(float *)(param_1 + 0x28) + fVar33;
  fStack_44 = param_2[5] - param_2[1];
  fStack_40 = param_2[6] - param_2[2];
  fVar29 = (float)(~-(uint)(param_2[4] - *param_2 == 0.0) & (uint)(param_2[4] - *param_2));
  if (fStack_44 == 0.0) {
    fStack_44 = 0.0;
  }
  if (fStack_40 == 0.0) {
    fStack_40 = 0.0;
  }
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar31 = fStack_44 * 1.0 + fVar4;
  fVar24 = -fVar28;
  bVar15 = (fVar34 <= fVar5) << 2 | (fVar32 <= fVar4) * '\x02' | fVar28 <= fVar3;
  fVar30 = fStack_40 * 1.0 + fVar5;
  fVar26 = fVar29 * 1.0 + fVar3;
  bVar18 = (fVar5 <= -fVar34) << 2 | (fVar4 <= -fVar32) * '\x02' | fVar3 <= fVar24;
  local_8c = param_3[4];
  local_48 = fVar29;
  uStack_3c = 0x3f800000;
  bVar22 = true;
  if (((((fVar30 <= -fVar34) << 2 | (fVar31 <= -fVar32) * '\x02' | fVar26 <= fVar24) & bVar18) == 0
       && (((fVar34 <= fVar30) << 2 | (fVar32 <= fVar31) * '\x02' | fVar28 <= fVar26) & bVar15) == 0
      ) && (bVar18 != 0 || bVar15 != 0)) {
    pfVar9 = &local_48;
    pfVar19 = local_88 + 4;
    pfVar20 = (float *)local_68;
    pfVar6 = (float *)local_58;
    pfVar14 = pfVar9;
    if (fStack_40 == 0.0) {
      pfVar14 = (float *)&DAT_100b47220;
      pfVar20 = pfVar19;
      pfVar6 = local_88;
    }
    pfVar21 = (float *)local_68;
    pfVar7 = (float *)local_58;
    pfVar12 = pfVar9;
    if (fStack_44 == 0.0) {
      pfVar12 = (float *)&DAT_100b47220;
      pfVar21 = pfVar19;
      pfVar7 = local_88;
    }
    if (fVar29 == 0.0) {
      pfVar9 = (float *)&DAT_100b47220;
    }
    local_48 = *pfVar9;
    fStack_44 = pfVar12[1];
    fStack_40 = pfVar14[2];
    pfVar9 = local_88;
    if (fVar29 != 0.0) {
      pfVar19 = (float *)local_68;
      pfVar9 = (float *)local_58;
    }
    fVar29 = (float)((int)((int)local_48 + 0x7f800000U ^ (uint)local_48) >> 0x1f &
                    0x7f000000U - (int)local_48);
    fVar24 = (float)((int)((int)fStack_44 + 0x7f800000U ^ (uint)fStack_44) >> 0x1f &
                    0x7f000000U - (int)fStack_44);
    fVar26 = (float)((int)((int)fStack_40 + 0x7f800000U ^ (uint)fStack_40) >> 0x1f &
                    0x7f000000U - (int)fStack_40);
    fVar33 = fVar33 + *(float *)(param_1 + 0x2c);
    fVar29 = (2.0 - local_48 * fVar29) * fVar29;
    fVar24 = (2.0 - fStack_44 * fVar24) * fVar24;
    fVar26 = (2.0 - fStack_40 * fVar26) * fVar26;
    fVar29 = (2.0 - local_48 * fVar29) * fVar29;
    fVar24 = (2.0 - fStack_44 * fVar24) * fVar24;
    fVar26 = (2.0 - fStack_40 * fVar26) * fVar26;
    local_48 = (2.0 - local_48 * fVar29) * fVar29;
    fStack_44 = (2.0 - fStack_44 * fVar24) * fVar24;
    fStack_40 = (2.0 - fStack_40 * fVar26) * fVar26;
    uStack_3c = 0x3f800000;
    fVar29 = (fVar28 + fVar3) * local_48;
    fVar31 = (fVar32 + fVar4) * fStack_44;
    auVar27._0_4_ = local_48 * (fVar28 - fVar3);
    auVar27._4_4_ = fStack_44 * (fVar32 - fVar4);
    auVar27._8_4_ = fStack_40 * (fVar34 - fVar5);
    auVar27._12_4_ = (fVar33 - param_2[3]) * 1.0;
    fVar28 = -((fVar34 + fVar5) * fStack_40);
    fVar32 = -((fVar33 + param_2[3]) * 1.0);
    auVar23._0_8_ = CONCAT44(fVar31,fVar29) ^ 0x8000000080000000;
    auVar23._8_4_ = fVar28;
    auVar23._12_4_ = fVar32;
    local_58 = minps(auVar23,auVar27);
    local_88[0] = -3.40282e+38;
    local_88[1] = -3.40282e+38;
    local_88[2] = -3.40282e+38;
    local_88[3] = -3.40282e+38;
    local_88[0] = *pfVar9;
    local_88[1] = *(float *)((ulong)pfVar7 | 4);
    local_88[2] = *(float *)((ulong)pfVar6 | 8);
    local_88[3] = -3.40282e+38;
    auVar25._0_8_ = CONCAT44(fVar31,fVar29) ^ 0x8000000080000000;
    auVar25._8_4_ = fVar28;
    auVar25._12_4_ = fVar32;
    local_68 = maxps(auVar25,auVar27);
    local_88[4] = 3.40282e+38;
    local_88[5] = 3.40282e+38;
    local_88[6] = 3.40282e+38;
    local_88[7] = 3.40282e+38;
    local_88[4] = *pfVar19;
    local_88[5] = *(float *)((ulong)pfVar21 | 4);
    local_88[6] = *(float *)((ulong)pfVar20 | 8);
    local_88[3] = (float)*(undefined4 *)((ulong)local_58 | 0xc);
    local_88[7] = (float)*(undefined4 *)((ulong)local_68 | 0xc);
    fVar33 = local_88[0];
    if (local_88[0] <= local_88[1]) {
      fVar33 = local_88[1];
    }
    if (fVar33 <= local_88[2]) {
      fVar33 = local_88[2];
    }
    lVar10 = 0x1d;
    if ((fVar33 != local_88[0]) || (NAN(fVar33) || NAN(local_88[0]))) {
      lVar10 = 0x1e;
      if ((fVar33 != local_88[1]) || (NAN(fVar33) || NAN(local_88[1]))) {
        lVar10 = (ulong)(-(uint)(fVar33 == local_88[2]) & 1) * 3 + 0x1c;
      }
    }
    lVar10 = lVar10 * 0x10;
    fVar24 = *(float *)(&DAT_100b46ff0 + lVar10);
    if (-fVar29 < auVar27._0_4_) {
      fVar24 = -fVar24;
    }
    fVar26 = *(float *)(&DAT_100b46ff4 + lVar10);
    if (-fVar31 < auVar27._4_4_) {
      fVar26 = -fVar26;
    }
    fVar29 = local_88[4];
    if (local_88[5] <= local_88[4]) {
      fVar29 = local_88[5];
    }
    in_XMM12_Da = *(float *)(&DAT_100b46ff8 + lVar10);
    if (fVar28 < auVar27._8_4_) {
      in_XMM12_Da = -in_XMM12_Da;
    }
    if (local_88[6] <= fVar29) {
      fVar29 = local_88[6];
    }
    fVar31 = *(float *)(&DAT_100b46ffc + lVar10);
    if (fVar32 < auVar27._12_4_) {
      fVar31 = -fVar31;
    }
    uVar13 = 0;
    if (fVar33 <= fVar29) {
      uVar13 = 0xf;
    }
    uVar16 = 0;
    if (0.0 <= fVar33) {
      uVar16 = 0xf;
    }
    uVar17 = 0;
    if (fVar33 < local_8c) {
      uVar17 = 0xf;
    }
    uVar17 = uVar16 & uVar13 & uVar17;
    bVar22 = uVar17 == 0;
    if (uVar17 != 0) {
      local_8c = fVar33;
    }
  }
  uStack_3c = 0x3f800000;
  if (bVar22) {
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar8 + 8);
    if (puVar1 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar8 + 8) = puVar1 + 2;
    }
    uVar11 = 0;
  }
  else {
    *param_3 = fVar24;
    param_3[1] = fVar26;
    param_3[2] = in_XMM12_Da;
    param_3[3] = fVar31;
    param_3[4] = local_8c;
    param_3[(long)(int)param_3[0x10] + 8] = -NAN;
    pvVar8 = _pthread_getspecific(DAT_103b87b40);
    puVar1 = *(undefined8 **)((long)pvVar8 + 8);
    uVar11 = 1;
    if (puVar1 < *(undefined8 **)((long)pvVar8 + 0x18)) {
      *puVar1 = "Et";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)((long)pvVar8 + 8) = puVar1 + 2;
    }
  }
  return uVar11;
}


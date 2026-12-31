// hkpSimpleShapePhantom::setPositionAndLinearCast(hkVector4f const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x1262560

/* hkpSimpleShapePhantom::setPositionAndLinearCast(hkVector4f const&, hkpLinearCastInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void hkpSimpleShapePhantom::setPositionAndLinearCast
               (hkVector4f *param_1,hkpLinearCastInput *param_2,hkpCdPointCollector *param_3,
               hkpCdPointCollector *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x30))
            (*(float *)(*(long *)(*(long *)(param_1 + 0x10) + 0xb8) + 0x10) * 0.5 +
             *(float *)(param_3 + 0x14),*(long **)(param_1 + 0x20),param_1 + 0xf0,&local_d8);
  fVar7 = *(float *)param_3 - *(float *)param_2;
  fVar10 = *(float *)(param_3 + 4) - *(float *)(param_2 + 4);
  fVar12 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  fVar14 = *(float *)(param_3 + 0xc) - *(float *)(param_2 + 0xc);
  auVar15._4_4_ = fVar10;
  auVar15._0_4_ = fVar7;
  auVar15._8_4_ = fVar12;
  auVar15._12_4_ = fVar14;
  auVar16 = minps(ZEXT816(0),auVar15);
  auVar3._4_4_ = fVar10;
  auVar3._0_4_ = fVar7;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar14;
  auVar15 = maxps(ZEXT816(0),auVar3);
  local_d8 = auVar16._0_4_ + local_d8;
  fStack_d4 = auVar16._4_4_ + fStack_d4;
  fStack_d0 = auVar16._8_4_ + fStack_d0;
  fStack_cc = auVar16._12_4_ + fStack_cc;
  local_c8 = auVar15._0_4_ + local_c8;
  fStack_c4 = auVar15._4_4_ + fStack_c4;
  fStack_c0 = auVar15._8_4_ + fStack_c0;
  fStack_bc = auVar15._12_4_ + fStack_bc;
  hkpPhantom::updateBroadPhase((hkpPhantom *)param_1,(hkAabb *)&local_d8);
  local_a8 = *(undefined4 *)(param_3 + 0x14);
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0xb8);
  local_b8 = *puVar1;
  local_88 = puVar1[6];
  uStack_80 = puVar1[7];
  local_b0 = *(undefined4 *)(puVar1 + 1);
  local_ac = *(undefined4 *)((long)puVar1 + 0xc);
  local_a0 = puVar1[3];
  local_98 = puVar1[4];
  local_90 = *(undefined4 *)(puVar1 + 5);
  local_78 = puVar1[8];
  uStack_70 = puVar1[9];
  local_68 = puVar1[10];
  uStack_60 = puVar1[0xb];
  fVar8 = fVar7 * fVar7;
  fVar11 = fVar10 * fVar10;
  fVar13 = fVar12 * fVar12;
  local_40 = puVar1[0x12];
  auVar17._4_4_ = fVar8;
  auVar17._0_4_ = fVar8;
  auVar17._8_4_ = fVar8;
  auVar17._12_4_ = fVar8;
  fVar9 = fVar13 + fVar11 + fVar8;
  auVar16._4_4_ = fVar13 + fVar11 + fVar8;
  auVar16._0_4_ = fVar9;
  auVar16._8_4_ = fVar13 + fVar11 + fVar8;
  auVar16._12_4_ = fVar13 + fVar11 + fVar8;
  auVar15 = rsqrtps(auVar17,auVar16);
  fVar8 = auVar15._0_4_;
  local_44 = ~-(uint)(fVar9 <= 0.0) &
             (uint)(fVar8 * (float)0x3f000000 * ((float)0x40400000 - fVar9 * fVar8 * fVar8) * fVar9)
  ;
  local_48 = *(undefined4 *)(param_3 + 0x10);
  lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 200);
  uVar5 = *(int *)(param_1 + 0x1a8) - 1;
  if (-1 < (int)uVar5) {
    lVar6 = (long)(int)uVar5 * 8;
    local_58 = fVar7;
    fStack_54 = fVar10;
    fStack_50 = fVar12;
    fStack_4c = fVar14;
    do {
      puVar1 = (undefined8 *)(*(long *)(param_1 + 0x1a0) + lVar6);
      lVar6 = lVar6 + -8;
      (**(code **)(lVar2 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(*(long *)*puVar1 + 0xc) + 0x2b0 +
                                  lVar2 + (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0xc) * 0x23)
                  * 0x28))(param_1 + 0x20,(long *)*puVar1,&local_b8,param_4);
    } while (lVar6 != ((long)(int)uVar5 - (ulong)uVar5) * 8 + -8);
  }
  return;
}


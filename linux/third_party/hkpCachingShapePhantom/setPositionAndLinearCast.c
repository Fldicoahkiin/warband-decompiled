// hkpCachingShapePhantom::setPositionAndLinearCast(hkVector4f const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12834a0

/* hkpCachingShapePhantom::setPositionAndLinearCast(hkVector4f const&, hkpLinearCastInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpCachingShapePhantom::setPositionAndLinearCast
          (hkpCachingShapePhantom *this,hkVector4f *param_1,hkpLinearCastInput *param_2,
          hkpCdPointCollector *param_3,hkpCdPointCollector *param_4)

{
  long *plVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 uVar18;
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
  
  uVar17 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x120) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x128) = uVar17;
  (**(code **)(**(long **)(this + 0x20) + 0x30))
            (*(float *)(*(long *)(*(long *)(this + 0x10) + 0xb8) + 0x10) * 0.5 +
             *(float *)(param_2 + 0x14),*(long **)(this + 0x20),this + 0xf0,&local_d8);
  fVar6 = *(float *)param_2 - *(float *)param_1;
  fVar9 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  fVar11 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar13 = *(float *)(param_2 + 0xc) - *(float *)(param_1 + 0xc);
  uVar17 = 0;
  uVar18 = 0;
  auVar14._4_4_ = fVar9;
  auVar14._0_4_ = fVar6;
  auVar14._8_4_ = fVar11;
  auVar14._12_4_ = fVar13;
  auVar15 = minps(ZEXT816(0),auVar14);
  auVar2._4_4_ = fVar9;
  auVar2._0_4_ = fVar6;
  auVar2._8_4_ = fVar11;
  auVar2._12_4_ = fVar13;
  auVar14 = maxps(ZEXT816(0),auVar2);
  local_d8 = auVar15._0_4_ + local_d8;
  fStack_d4 = auVar15._4_4_ + fStack_d4;
  fStack_d0 = auVar15._8_4_ + fStack_d0;
  fStack_cc = auVar15._12_4_ + fStack_cc;
  local_c8 = auVar14._0_4_ + local_c8;
  fStack_c4 = auVar14._4_4_ + fStack_c4;
  fStack_c0 = auVar14._8_4_ + fStack_c0;
  fStack_bc = auVar14._12_4_ + fStack_bc;
  hkpPhantom::updateBroadPhase((hkpPhantom *)this,(hkAabb *)&local_d8);
  local_a8 = *(undefined4 *)(param_2 + 0x14);
  puVar3 = *(undefined8 **)(*(long *)(this + 0x10) + 0xb8);
  local_b8 = *puVar3;
  local_88 = puVar3[6];
  uStack_80 = puVar3[7];
  local_b0 = *(undefined4 *)(puVar3 + 1);
  local_ac = *(undefined4 *)((long)puVar3 + 0xc);
  local_a0 = puVar3[3];
  local_98 = puVar3[4];
  local_90 = *(undefined4 *)(puVar3 + 5);
  local_78 = puVar3[8];
  uStack_70 = puVar3[9];
  local_68 = puVar3[10];
  uStack_60 = puVar3[0xb];
  fVar7 = fVar6 * fVar6;
  fVar10 = fVar9 * fVar9;
  fVar12 = fVar11 * fVar11;
  local_40 = puVar3[0x12];
  auVar16._4_4_ = fVar7;
  auVar16._0_4_ = fVar7;
  auVar16._8_4_ = fVar7;
  auVar16._12_4_ = fVar7;
  fVar8 = fVar12 + fVar10 + fVar7;
  auVar15._4_4_ = fVar12 + fVar10 + fVar7;
  auVar15._0_4_ = fVar8;
  auVar15._8_4_ = fVar12 + fVar10 + fVar7;
  auVar15._12_4_ = fVar12 + fVar10 + fVar7;
  auVar14 = rsqrtps(auVar16,auVar15);
  fVar7 = auVar14._0_4_;
  local_44 = ~-(uint)(fVar8 <= (float)uVar17) &
             (uint)(fVar7 * (float)0x3f000000 * ((float)0x40400000 - fVar8 * fVar7 * fVar7) * fVar8)
  ;
  local_48 = *(undefined4 *)(param_2 + 0x10);
  iVar5 = *(int *)(this + 0x1a8) + -1;
  if (-1 < iVar5) {
    lVar4 = (long)iVar5 << 4;
    local_58 = fVar6;
    fStack_54 = fVar9;
    fStack_50 = fVar11;
    fStack_4c = fVar13;
    do {
      iVar5 = iVar5 + -1;
      puVar3 = (undefined8 *)(*(long *)(this + 0x1a0) + lVar4);
      lVar4 = lVar4 + -0x10;
      plVar1 = (long *)*puVar3;
      (**(code **)(*plVar1 + 0x38))
                (plVar1,this + 0x20,puVar3[1],&local_b8,param_3,param_4,uVar17,uVar18);
    } while (iVar5 != -1);
  }
  return;
}


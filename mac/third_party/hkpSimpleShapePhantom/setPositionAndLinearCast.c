// hkpSimpleShapePhantom::setPositionAndLinearCast(hkVector4f const&, hkpLinearCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1007b3060

void FUN_1007b3060(long param_1,float *param_2,float *param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float local_64;
  undefined8 local_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x30))
            (*(float *)(*(long *)(*(long *)(param_1 + 0x10) + 0xb8) + 0x10) * 0.5 + param_3[5],
             *(long **)(param_1 + 0x20),param_1 + 0xf0,&local_58);
  fVar11 = *param_3 - *param_2;
  fVar12 = param_3[1] - param_2[1];
  fVar13 = param_3[2] - param_2[2];
  fVar14 = param_3[3] - param_2[3];
  auVar9._4_4_ = fVar12;
  auVar9._0_4_ = fVar11;
  auVar9._8_4_ = fVar13;
  auVar9._12_4_ = fVar14;
  auVar10 = minps(ZEXT816(0),auVar9);
  auVar4._4_4_ = fVar12;
  auVar4._0_4_ = fVar11;
  auVar4._8_4_ = fVar13;
  auVar4._12_4_ = fVar14;
  auVar9 = maxps(ZEXT816(0),auVar4);
  local_58 = auVar10._0_4_ + local_58;
  fStack_54 = auVar10._4_4_ + fStack_54;
  fStack_50 = auVar10._8_4_ + fStack_50;
  fStack_4c = auVar10._12_4_ + fStack_4c;
  local_48 = auVar9._0_4_ + local_48;
  fStack_44 = auVar9._4_4_ + fStack_44;
  fStack_40 = auVar9._8_4_ + fStack_40;
  fStack_3c = auVar9._12_4_ + fStack_3c;
  FUN_1007e0670(param_1,&local_58);
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 0x10) + 0xb8);
  local_b8 = puVar1[4];
  local_c0 = puVar1[3];
  local_d8 = *puVar1;
  local_d0 = puVar1[1];
  local_b0 = *(undefined4 *)(puVar1 + 5);
  local_a8 = puVar1[6];
  uStack_a0 = puVar1[7];
  local_98 = puVar1[8];
  uStack_90 = puVar1[9];
  local_88 = puVar1[10];
  uStack_80 = puVar1[0xb];
  local_60 = puVar1[0x12];
  fVar15 = fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11;
  local_64 = 0.0;
  if (0.0 < fVar15) {
    local_64 = SQRT(fVar15);
  }
  _local_c8 = CONCAT44((int)((ulong)puVar1[2] >> 0x20),param_3[5]);
  local_68 = param_3[4];
  uVar7 = (ulong)*(int *)(param_1 + 0x1a8);
  if (0 < (long)uVar7) {
    lVar2 = *(long *)(*(long *)(param_1 + 0x10) + 200);
    lVar8 = uVar7 * 8;
    local_78 = fVar11;
    fStack_74 = fVar12;
    fStack_70 = fVar13;
    fStack_6c = fVar14;
    do {
      lVar8 = lVar8 + -8;
      plVar3 = *(long **)(*(long *)(param_1 + 0x1a0) + lVar8);
      (**(code **)(lVar2 + 0xc60 +
                  (ulong)*(byte *)((ulong)*(byte *)(*plVar3 + 0xc) + 0x2b0 +
                                  (ulong)*(byte *)(*(long *)(param_1 + 0x20) + 0xc) * 0x23 + lVar2)
                  * 0x28))(param_1 + 0x20,plVar3,&local_d8,param_4,param_5);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
    } while (0 < (int)uVar6);
  }
  return;
}


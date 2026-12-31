// FUN_1007eaac0  macOS 0x1007eaac0

void FUN_1007eaac0(long param_1,undefined8 *param_2,float *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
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
  
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0xf0) = *param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  uVar4 = param_2[3];
  *(undefined8 *)(param_1 + 0x100) = param_2[2];
  *(undefined8 *)(param_1 + 0x108) = uVar4;
  uVar4 = param_2[5];
  *(undefined8 *)(param_1 + 0x110) = param_2[4];
  *(undefined8 *)(param_1 + 0x118) = uVar4;
  uVar4 = param_2[7];
  *(undefined8 *)(param_1 + 0x120) = param_2[6];
  *(undefined8 *)(param_1 + 0x128) = uVar4;
  (**(code **)(**(long **)(param_1 + 0x20) + 0x30))
            (*(float *)(*(long *)(*(long *)(param_1 + 0x10) + 0xb8) + 0x10) * 0.5 + param_3[5],
             *(long **)(param_1 + 0x20),param_1 + 0xf0,&local_58);
  fVar10 = *param_3 - *(float *)(param_2 + 6);
  fVar11 = param_3[1] - *(float *)((long)param_2 + 0x34);
  fVar12 = param_3[2] - *(float *)(param_2 + 7);
  fVar13 = param_3[3] - *(float *)((long)param_2 + 0x3c);
  auVar8._4_4_ = fVar11;
  auVar8._0_4_ = fVar10;
  auVar8._8_4_ = fVar12;
  auVar8._12_4_ = fVar13;
  auVar9 = minps(ZEXT816(0),auVar8);
  auVar3._4_4_ = fVar11;
  auVar3._0_4_ = fVar10;
  auVar3._8_4_ = fVar12;
  auVar3._12_4_ = fVar13;
  auVar8 = maxps(ZEXT816(0),auVar3);
  local_58 = auVar9._0_4_ + local_58;
  fStack_54 = auVar9._4_4_ + fStack_54;
  fStack_50 = auVar9._8_4_ + fStack_50;
  fStack_4c = auVar9._12_4_ + fStack_4c;
  local_48 = auVar8._0_4_ + local_48;
  fStack_44 = auVar8._4_4_ + fStack_44;
  fStack_40 = auVar8._8_4_ + fStack_40;
  fStack_3c = auVar8._12_4_ + fStack_3c;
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
  fVar14 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
  local_64 = 0.0;
  if (0.0 < fVar14) {
    local_64 = SQRT(fVar14);
  }
  _local_c8 = CONCAT44((int)((ulong)puVar1[2] >> 0x20),param_3[5]);
  local_68 = param_3[4];
  uVar7 = (ulong)*(int *)(param_1 + 0x1a8);
  if (0 < (long)uVar7) {
    lVar5 = uVar7 * 0x10 + -8;
    local_78 = fVar10;
    fStack_74 = fVar11;
    fStack_70 = fVar12;
    fStack_6c = fVar13;
    do {
      plVar2 = *(long **)(*(long *)(param_1 + 0x1a0) + -8 + lVar5);
      (**(code **)(*plVar2 + 0x38))
                (plVar2,param_1 + 0x20,*(undefined8 *)(*(long *)(param_1 + 0x1a0) + lVar5),&local_d8
                 ,param_4,param_5);
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulong)uVar6;
      lVar5 = lVar5 + -0x10;
    } while (0 < (int)uVar6);
  }
  return;
}


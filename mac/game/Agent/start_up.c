// Agent::start_up(bool)  macOS 0x100a83f32

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a83f32(long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  uint *puVar2;
  long *plVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar13;
  float fVar14;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar15;
  undefined1 auVar16 [16];
  long local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  *(undefined8 *)(param_1 + 0x370) = 0;
  puVar1 = (undefined8 *)(param_1 + 0x44);
  local_48 = *(undefined8 *)(param_1 + 0x44);
  local_40 = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x9240) = 0;
  *(undefined8 *)(param_1 + 0x9238) = 0;
  if (*(char *)(param_1 + 0x927c) == '\0') {
    plVar3 = (long *)(param_1 + 0x370);
    uVar4 = 0xffffffff;
    local_34 = param_2;
    do {
      uVar4 = uVar4 + 1;
      if ((uVar4 == 0x3b) || (uVar4 == 0x1d)) {
        *(undefined8 *)(param_1 + 0x4c) = local_40;
        *puVar1 = local_48;
      }
      FUN_1009a86dc(*DAT_1018450c8,puVar1,&local_38,plVar3);
      if (*plVar3 != 0) goto LAB_100a840f6;
      uVar8 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      *(float *)(param_1 + 0x44) =
           ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.01 +
           *(float *)(param_1 + 0x44);
      DAT_1012c4b10 = uVar8 * 0x343fd + 0x269ec3;
      *(float *)(param_1 + 0x48) =
           ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + -0.5) * 0.01 +
           *(float *)(param_1 + 0x48);
    } while (uVar4 < 99);
    lVar6 = FUN_100a84372(*DAT_1018450c8);
    *plVar3 = lVar6;
    local_38 = 0x41200000;
LAB_100a840f6:
    *(undefined4 *)(param_1 + 0x4c) = local_38;
    param_2 = local_34;
  }
  else {
    uVar5 = FUN_100a84372(*DAT_1018450c8);
    *(undefined8 *)(param_1 + 0x370) = uVar5;
    local_58 = CONCAT44(local_58._4_4_,0x4cbebc20);
    (**(code **)(**(long **)(param_1 + 0xa38) + 0x38))(*(long **)(param_1 + 0xa38),&local_58,1);
    puVar2 = (uint *)(*(long *)(param_1 + 0xa38) + 0x178);
    *puVar2 = *puVar2 | 0x10;
  }
  if ((char)param_2 != '\0') {
    uVar4 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar8 = uVar4 * 0x343fd + 0x269ec3;
    uVar9 = uVar8 * 0x343fd + 0x269ec3;
    DAT_1012c4b10 = uVar9 * 0x343fd + 0x269ec3;
    auVar11._0_4_ = uVar4 >> 0x10;
    auVar11._4_4_ = uVar8 >> 0x10;
    auVar11._8_4_ = uVar9 >> 0x10;
    auVar11._12_4_ = DAT_1012c4b10 >> 0x10;
    auVar11 = auVar11 & _DAT_100b4d020;
    auVar16._8_4_ = 0x8496a6ad;
    auVar16._0_8_ = 0x8496a6ad8496a6ad;
    auVar16._12_4_ = 0x8496a6ad;
    auVar12._0_4_ = (float)(auVar11._0_4_ % 0x3dc9);
    auVar12._4_4_ = (float)(auVar11._4_4_ % 0x3dc9);
    auVar12._8_4_ = (float)(auVar11._8_4_ - (int)(((auVar11._8_8_ & 0xffffffff) / 0x3dc9) * 0x3dc9))
    ;
    auVar12._12_4_ =
         (float)(int)(auVar11._12_4_ +
                     (uint)((auVar16._8_8_ & 0xffffffff) * (ulong)auVar11._12_4_ >> 0x2d) * -0x3dc9)
    ;
    auVar11 = divps(auVar12,_DAT_100b4d050);
    fVar10 = auVar11._0_4_ + -0.5;
    fVar13 = auVar11._4_4_ + -0.5;
    fVar14 = auVar11._8_4_ + -0.5;
    fVar15 = auVar11._12_4_ + -0.5;
    *(float *)(param_1 + 0x8b74) = fVar10 + fVar10;
    *(float *)(param_1 + 0x8b78) = fVar13 + fVar13;
    *(float *)(param_1 + 0x8b7c) = fVar14 + fVar14;
    *(float *)(param_1 + 0x8b80) = fVar15 + fVar15;
    *(undefined4 *)(param_1 + 0xa80) = 0x40a00000;
    if (*(int *)(param_1 + 0x2c) == 0) {
      *(uint *)(param_1 + 300) = (uint)(*(int *)(param_1 + 0x30) == 0);
      *(undefined4 *)(param_1 + 0x130) = 0x4a;
    }
  }
  *(undefined8 *)(param_1 + 0x9108) = *(undefined8 *)(param_1 + 0x4c);
  *(undefined8 *)(param_1 + 0x9100) = *puVar1;
  FUN_100a844ee(param_1);
  puVar1 = DAT_1018450c8;
  if (*(long *)(param_1 + 0x9448) == 0) {
    fVar10 = *(float *)(param_1 + 0x44) / *(float *)(DAT_1018450c8 + 0xb3a3);
    uVar8 = (int)(float)(~-(uint)(0.0 < fVar10) & (uint)(fVar10 + -0.9999999) |
                        (uint)fVar10 & -(uint)(0.0 < fVar10)) & *(uint *)(DAT_1018450c8 + 0xb3a6);
    fVar10 = *(float *)(param_1 + 0x48) / *(float *)(DAT_1018450c8 + 0xb3a3);
    uVar4 = (int)(float)(~-(uint)(0.0 < fVar10) & (uint)(fVar10 + -0.9999999) |
                        (uint)fVar10 & -(uint)(0.0 < fVar10)) &
            *(uint *)((long)DAT_1018450c8 + 0x59d34);
    lVar6 = *(long *)(DAT_1018450c8[0xb3a5] + (long)(int)uVar8 * 8);
    puVar7 = (undefined8 *)DAT_1018450c8[0xb3ab];
    if (puVar7 == (undefined8 *)0x0) {
      FUN_100a858ee(DAT_1018450c8 + 0xb3a7);
      puVar7 = (undefined8 *)puVar1[0xb3ab];
    }
    puVar1[0xb3ab] = *puVar7;
    *puVar7 = *(undefined8 *)(lVar6 + (long)(int)uVar4 * 8);
    puVar7[1] = param_1;
    *(undefined8 **)(lVar6 + (long)(int)uVar4 * 8) = puVar7;
    *(ulong *)(param_1 + 0x9440) = CONCAT44(uVar4,uVar8);
    *(undefined8 **)(param_1 + 0x9448) = puVar7;
  }
  else {
    local_58 = param_1;
    FUN_100a857ec(DAT_1018450c8 + 0xb3a1,&local_58,param_1 + 0x9440);
  }
  if (*(long *)(param_1 + 0x7f0) != 0) {
    local_58 = *(long *)(param_1 + 0x44);
    local_50 = *(undefined4 *)(param_1 + 0x4c);
    local_4c = 0x3f800000;
    FUN_10081f290();
  }
  return;
}


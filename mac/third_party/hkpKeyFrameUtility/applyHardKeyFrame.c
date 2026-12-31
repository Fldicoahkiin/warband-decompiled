// hkpKeyFrameUtility::applyHardKeyFrame(hkVector4f const&, hkQuaternionf const&, float, hkpRigidBody*)  macOS 0x100825d10

void FUN_100825d10(float param_1,float *param_2,float *param_3,long param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 local_48 [8];
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar8 = param_3[3];
  fVar9 = fVar8 * fVar8 - 0.5;
  fVar11 = *(float *)(param_4 + 0x1f0);
  fVar1 = *(float *)(param_4 + 500);
  fVar2 = *(float *)(param_4 + 0x1f8);
  fVar7 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  fVar10 = fVar2 * fVar6 + fVar1 * fVar5 + fVar11 * fVar7;
  fVar4 = fVar8 * (fVar2 * fVar5 - fVar1 * fVar6) + *param_3 * fVar10 + fVar9 * fVar11;
  fVar6 = fVar8 * (fVar6 * fVar11 - fVar2 * fVar7) + param_3[1] * fVar10 + fVar9 * fVar1;
  fVar7 = fVar8 * (fVar1 * fVar7 - fVar5 * fVar11) + param_3[2] * fVar10 + fVar9 * fVar2;
  fVar8 = fVar8 * 0.0 + param_3[3] * fVar10 + fVar9 * *(float *)(param_4 + 0x1fc);
  local_28 = param_1 * ((*param_2 + fVar4 + fVar4) - *(float *)(param_4 + 0x1c0));
  fStack_24 = param_1 * ((param_2[1] + fVar6 + fVar6) - *(float *)(param_4 + 0x1c4));
  fStack_20 = param_1 * ((param_2[2] + fVar7 + fVar7) - *(float *)(param_4 + 0x1c8));
  fStack_1c = param_1 * ((param_2[3] + fVar8 + fVar8) - *(float *)(param_4 + 0x1cc));
  if ((byte)((ABS(*(float *)(param_4 + 0x238) - fStack_20) <= 1e-05) << 2 |
            (ABS(*(float *)(param_4 + 0x234) - fStack_24) <= 1e-05) * '\x02' |
            ABS(*(float *)(param_4 + 0x230) - local_28) <= 1e-05) != 7) {
    FUN_1007c2f90(param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa0))(param_4 + 0x150,&local_28);
  }
  fVar8 = *param_3;
  fVar7 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar11 = *(float *)(param_4 + 0x1e0);
  fVar1 = *(float *)(param_4 + 0x1e4);
  fVar2 = *(float *)(param_4 + 0x1e8);
  fVar4 = *(float *)(param_4 + 0x1ec);
  fVar9 = ((fVar5 * fVar1 - fVar7 * fVar2) - fVar6 * fVar11) + fVar8 * fVar4;
  fVar10 = ((fVar8 * fVar2 - fVar5 * fVar11) - fVar6 * fVar1) + fVar7 * fVar4;
  fVar3 = fVar4 * fVar5 + ((fVar7 * fVar11 - fVar8 * fVar1) - fVar6 * fVar2);
  fVar7 = fVar6 * fVar4 + fVar5 * fVar2 + fVar7 * fVar1 + fVar8 * fVar11;
  fVar8 = fVar7 * fVar7 + fVar3 * fVar3 + fVar10 * fVar10 + fVar9 * fVar9;
  fVar5 = fVar8 * 0.5;
  fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar5 * fVar8;
  local_48._0_4_ = fVar8 * fVar9;
  local_48._4_4_ = fVar8 * fVar10;
  fStack_40 = fVar8 * fVar3;
  fStack_3c = fVar8 * fVar7;
  if (fStack_40 * fStack_40 +
      (float)local_48._4_4_ * (float)local_48._4_4_ + (float)local_48._0_4_ * (float)local_48._0_4_
      <= 1.4210855e-14) {
    local_38 = 0;
    uStack_30 = 0;
    fVar7 = 0.0;
    fVar5 = 0.0;
    fVar8 = 0.0;
  }
  else {
    fVar6 = (float)FUN_100817190(local_48);
    fVar8 = fStack_40 * fStack_40 +
            (float)local_48._4_4_ * (float)local_48._4_4_ +
            (float)local_48._0_4_ * (float)local_48._0_4_;
    fVar11 = 0.0;
    if (0.0 < fVar8) {
      fVar7 = fVar8 * 0.5;
      fVar8 = (float)(0x5f375a86U - ((int)fVar8 >> 1) & (int)fVar8 + 0x7f800000 >> 0x1f);
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar7 * fVar8;
      fVar8 = fVar8 * 1.5 - fVar8 * fVar8 * fVar7 * fVar8;
      fVar11 = fVar8 * 1.5 - fVar8 * fVar8 * fVar7 * fVar8;
    }
    fVar8 = (float)local_48._0_4_ * fVar11;
    fVar5 = (float)local_48._4_4_ * fVar11;
    fVar7 = fStack_40 * fVar11;
    fVar11 = fStack_3c * fVar11;
    if (fStack_3c < 0.0) {
      fVar8 = -fVar8;
      fVar5 = -fVar5;
      fVar7 = -fVar7;
      fVar11 = -fVar11;
    }
    fVar6 = fVar6 * param_1;
    fVar8 = fVar6 * fVar8;
    fVar5 = fVar5 * fVar6;
    local_38 = CONCAT44(fVar5,fVar8);
    fVar7 = fVar7 * fVar6;
    uStack_30 = CONCAT44(fVar11 * fVar6,fVar7);
  }
  if ((byte)((ABS(*(float *)(param_4 + 0x248) - fVar7) <= 1e-05) << 2 |
            (ABS(*(float *)(param_4 + 0x244) - fVar5) <= 1e-05) * '\x02' |
            ABS(*(float *)(param_4 + 0x240) - fVar8) <= 1e-05) != 7) {
    FUN_1007c2f90(param_4);
    (**(code **)(*(long *)(param_4 + 0x150) + 0xa8))(param_4 + 0x150,&local_38);
  }
  return;
}


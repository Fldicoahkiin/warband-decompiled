// hkpConvexTransformShape::getAabb(hkTransformf const&, float, hkAabb&) const  macOS 0x10087b5d0

void FUN_10087b5d0(float param_1,long param_2,undefined8 param_3,float *param_4)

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
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  
  (**(code **)(**(long **)(param_2 + 0x28) + 0x30))
            (0,*(long **)(param_2 + 0x28),&DAT_100b471c0,&local_48);
  fVar2 = *(float *)(param_2 + 0x60) * (local_48 + local_38) * 0.5;
  fVar3 = (fStack_44 + fStack_34) * 0.5 * *(float *)(param_2 + 100);
  fVar7 = (fStack_40 + fStack_30) * 0.5 * *(float *)(param_2 + 0x68);
  fVar9 = *(float *)(param_2 + 0x60) * (local_38 - local_48) * 0.5;
  fVar1 = (fStack_34 - fStack_44) * 0.5 * *(float *)(param_2 + 100);
  fVar8 = (fStack_30 - fStack_40) * 0.5 * *(float *)(param_2 + 0x68);
  FUN_1007feb50(param_2 + 0x40,&local_88);
  FUN_1008046f0(&local_88,param_3,&local_88);
  fVar4 = ABS(fVar1 * local_78) + ABS(local_88 * fVar9) + ABS(fVar8 * local_68) + param_1;
  fVar5 = ABS(fVar1 * local_74) + ABS(fStack_84 * fVar9) + ABS(fVar8 * local_64) + param_1;
  fVar6 = ABS(fVar1 * local_70) + ABS(fStack_80 * fVar9) + ABS(fVar8 * local_60) + param_1;
  fVar1 = ABS(fVar1 * local_6c) + ABS(fVar9 * fStack_7c) + ABS(fVar8 * local_5c) + param_1;
  local_58 = local_68 * fVar7 + local_78 * fVar3 + fVar2 * local_88 + local_58;
  fStack_54 = local_64 * fVar7 + local_74 * fVar3 + fVar2 * fStack_84 + fStack_54;
  fStack_50 = local_60 * fVar7 + local_70 * fVar3 + fVar2 * fStack_80 + fStack_50;
  fStack_4c = local_5c * fVar7 + local_6c * fVar3 + fVar2 * fStack_7c + fStack_4c;
  param_4[4] = local_58 + fVar4;
  param_4[5] = fStack_54 + fVar5;
  param_4[6] = fStack_50 + fVar6;
  param_4[7] = fStack_4c + fVar1;
  *param_4 = local_58 - fVar4;
  param_4[1] = fStack_54 - fVar5;
  param_4[2] = fStack_50 - fVar6;
  param_4[3] = fStack_4c - fVar1;
  return;
}


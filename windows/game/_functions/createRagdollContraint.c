// createRagdollContraint(hkpRigidBody*, hkpRigidBody*, float, float, float, float, float, float, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Windows 0x426980

int FUN_00426980(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                float *param_10,float *param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  float local_94;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined1 local_30 [16];
  undefined1 local_20 [28];
  
  FUN_006461e0(param_2 + 0xf0,param_9);
  fVar1 = *(float *)(param_2 + 0x16c);
  fVar2 = fVar1 * fVar1 - 0.5;
  fVar3 = *(float *)(param_2 + 0x168) * param_10[2] +
          *(float *)(param_2 + 0x160) * *param_10 + param_10[1] * *(float *)(param_2 + 0x164);
  local_50 = (param_10[1] * *(float *)(param_2 + 0x168) - *(float *)(param_2 + 0x164) * param_10[2])
             * fVar1 + fVar2 * *param_10 + fVar3 * *(float *)(param_2 + 0x160);
  local_4c = (*(float *)(param_2 + 0x160) * param_10[2] - *(float *)(param_2 + 0x168) * *param_10) *
             fVar1 + *(float *)(param_2 + 0x164) * fVar3 + param_10[1] * fVar2;
  local_48 = (*(float *)(param_2 + 0x164) * *param_10 - param_10[1] * *(float *)(param_2 + 0x160)) *
             fVar1 + *(float *)(param_2 + 0x168) * fVar3 + param_10[2] * fVar2;
  local_44 = fVar1 * 0.0 + fVar3 * *(float *)(param_2 + 0x16c) + fVar2 * param_10[3];
  local_50 = local_50 + local_50;
  local_4c = local_4c + local_4c;
  local_48 = local_48 + local_48;
  local_44 = local_44 + local_44;
  if (local_48 * local_48 + local_4c * local_4c + local_50 * local_50 == 0.0) {
    local_94 = 0.0;
  }
  else {
    fVar6 = (float10)FUN_00623ff0();
    local_94 = 1.0 / (float)fVar6;
  }
  fVar2 = 0.0;
  local_50 = local_94 * local_50;
  local_4c = local_4c * local_94;
  local_48 = local_48 * local_94;
  local_44 = local_94 * local_44;
  fVar1 = *(float *)(param_2 + 0x16c);
  fVar3 = fVar1 * fVar1 - 0.5;
  fVar4 = *(float *)(param_2 + 0x168) * param_11[2] +
          *(float *)(param_2 + 0x164) * param_11[1] + *(float *)(param_2 + 0x160) * *param_11;
  local_70 = (*(float *)(param_2 + 0x168) * param_11[1] - *(float *)(param_2 + 0x164) * param_11[2])
             * fVar1 + fVar3 * *param_11 + fVar4 * *(float *)(param_2 + 0x160);
  local_6c = (param_11[2] * *(float *)(param_2 + 0x160) - *(float *)(param_2 + 0x168) * *param_11) *
             fVar1 + *(float *)(param_2 + 0x164) * fVar4 + param_11[1] * fVar3;
  local_68 = (*(float *)(param_2 + 0x164) * *param_11 - *(float *)(param_2 + 0x160) * param_11[1]) *
             fVar1 + *(float *)(param_2 + 0x168) * fVar4 + param_11[2] * fVar3;
  local_64 = fVar1 * 0.0 + fVar4 * *(float *)(param_2 + 0x16c) + fVar3 * param_11[3];
  local_70 = local_70 + local_70;
  local_6c = local_6c + local_6c;
  local_68 = local_68 + local_68;
  local_64 = local_64 + local_64;
  if (local_68 * local_68 + local_6c * local_6c + local_70 * local_70 != 0.0) {
    fVar6 = (float10)FUN_00623ff0();
    fVar2 = 1.0 / (float)fVar6;
  }
  local_70 = fVar2 * local_70;
  local_6c = local_6c * fVar2;
  local_68 = local_68 * fVar2;
  local_64 = fVar2 * local_64;
  FUN_006461e0(param_1 + 0xf0,param_9);
  fVar1 = *(float *)(param_1 + 0x16c);
  fVar2 = fVar1 * fVar1 - 0.5;
  fVar3 = *(float *)(param_1 + 0x168) * param_10[2] +
          *(float *)(param_1 + 0x160) * *param_10 + param_10[1] * *(float *)(param_1 + 0x164);
  local_60 = (param_10[1] * *(float *)(param_1 + 0x168) - *(float *)(param_1 + 0x164) * param_10[2])
             * fVar1 + fVar2 * *param_10 + fVar3 * *(float *)(param_1 + 0x160);
  local_5c = (*(float *)(param_1 + 0x160) * param_10[2] - *(float *)(param_1 + 0x168) * *param_10) *
             fVar1 + *(float *)(param_1 + 0x164) * fVar3 + param_10[1] * fVar2;
  local_58 = (*(float *)(param_1 + 0x164) * *param_10 - param_10[1] * *(float *)(param_1 + 0x160)) *
             fVar1 + *(float *)(param_1 + 0x168) * fVar3 + fVar2 * param_10[2];
  local_54 = fVar1 * 0.0 + fVar3 * *(float *)(param_1 + 0x16c) + fVar2 * param_10[3];
  local_60 = local_60 + local_60;
  local_5c = local_5c + local_5c;
  local_58 = local_58 + local_58;
  local_54 = local_54 + local_54;
  if (local_58 * local_58 + local_5c * local_5c + local_60 * local_60 == 0.0) {
    local_94 = 0.0;
  }
  else {
    fVar6 = (float10)FUN_00623ff0();
    local_94 = 1.0 / (float)fVar6;
  }
  fVar2 = 0.0;
  local_60 = local_94 * local_60;
  local_5c = local_5c * local_94;
  local_58 = local_58 * local_94;
  local_54 = local_94 * local_54;
  fVar1 = *(float *)(param_1 + 0x16c);
  fVar3 = fVar1 * fVar1 - 0.5;
  fVar4 = *(float *)(param_1 + 0x168) * param_11[2] +
          *(float *)(param_1 + 0x164) * param_11[1] + *(float *)(param_1 + 0x160) * *param_11;
  local_40 = (*(float *)(param_1 + 0x168) * param_11[1] - *(float *)(param_1 + 0x164) * param_11[2])
             * fVar1 + fVar3 * *param_11 + fVar4 * *(float *)(param_1 + 0x160);
  local_3c = (param_11[2] * *(float *)(param_1 + 0x160) - *(float *)(param_1 + 0x168) * *param_11) *
             fVar1 + *(float *)(param_1 + 0x164) * fVar4 + fVar3 * param_11[1];
  local_38 = (*(float *)(param_1 + 0x164) * *param_11 - *(float *)(param_1 + 0x160) * param_11[1]) *
             fVar1 + *(float *)(param_1 + 0x168) * fVar4 + param_11[2] * fVar3;
  local_34 = fVar1 * 0.0 + fVar4 * *(float *)(param_1 + 0x16c) + fVar3 * param_11[3];
  local_40 = local_40 + local_40;
  local_3c = local_3c + local_3c;
  local_38 = local_38 + local_38;
  local_34 = local_34 + local_34;
  if (local_38 * local_38 + local_3c * local_3c + local_40 * local_40 != 0.0) {
    fVar6 = (float10)FUN_00623ff0();
    fVar2 = 1.0 / (float)fVar6;
  }
  local_40 = fVar2 * local_40;
  local_3c = local_3c * fVar2;
  local_38 = local_38 * fVar2;
  local_34 = fVar2 * local_34;
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x140,0x2c);
  *(undefined2 *)(iVar5 + 4) = 0x140;
  iVar5 = FUN_006ac730();
  FUN_006ab990(local_20,local_30,&local_40,&local_70,&local_60,&local_50);
  FUN_006ac4c0(param_3,param_4);
  *(undefined4 *)(iVar5 + 300) = param_5;
  *(undefined4 *)(iVar5 + 0x130) = param_6;
  *(undefined4 *)(iVar5 + 0x104) = param_7;
  *(undefined4 *)(iVar5 + 0x108) = param_8;
  FUN_006abdb0(0x3f333333);
  return iVar5;
}


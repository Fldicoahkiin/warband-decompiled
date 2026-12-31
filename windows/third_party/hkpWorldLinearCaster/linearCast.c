// hkpWorldLinearCaster::linearCast(hkpBroadPhase const&, hkpCollidable const*, hkpLinearCastInput const&, hkpCollidableCollidableFilter const*, hkpCollisionInput const&, hkpCollisionAgentConfig*, char*, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x77b160

void __thiscall
FUN_0077b160(int param_1,int *param_2,int *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_20;
  
  *(undefined4 *)(param_1 + 0xc) = param_9;
  *(undefined4 *)(param_1 + 0x10) = param_10;
  *(undefined4 *)(param_1 + 8) = param_5;
  *(float **)(param_1 + 4) = param_4;
  *(int **)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_3 + 0xc);
  FUN_00741190(param_6);
  *(undefined4 *)(param_1 + 0x88) = param_7;
  fVar2 = (float)param_3[2];
  local_20 = 0;
  fVar4 = *param_4 - *(float *)((int)fVar2 + 0x30);
  fVar5 = param_4[1] - *(float *)((int)fVar2 + 0x34);
  fVar6 = param_4[2] - *(float *)((int)fVar2 + 0x38);
  fVar7 = param_4[3] - *(float *)((int)fVar2 + 0x3c);
  fVar1 = param_4[5];
  *(float *)(param_1 + 0x70) = fVar4;
  *(float *)(param_1 + 0x74) = fVar5;
  *(float *)(param_1 + 0x78) = fVar6;
  *(float *)(param_1 + 0x7c) = fVar7;
  fVar8 = (float10)FUN_00623ff0();
  param_3 = (int *)*param_3;
  *(float *)(param_1 + 0x84) = (float)fVar8;
  pcVar3 = *(code **)(*param_3 + 0x1c);
  *(float *)(param_1 + 0x24) = fVar1;
  (*pcVar3)(fVar2,param_4[5],&local_70);
  uStack_2c = param_8;
  fStack_5c = fStack_6c * 0.5 + fVar5 * 0.5;
  fStack_58 = fStack_68 * 0.5 + fVar6 * 0.5;
  fStack_54 = fStack_64 * 0.5 + fVar7 * 0.5;
  fStack_50 = fStack_60 * 0.5 + local_70 * 0.5;
  fStack_4c = fStack_5c + (float)fVar8;
  fStack_48 = fStack_58 + fVar1;
  fStack_44 = fStack_54 + fVar2;
  fStack_40 = fStack_50 + fVar4;
  fStack_3c = (fStack_6c - fVar5) * 0.5;
  fStack_38 = (fStack_68 - fVar6) * 0.5;
  fStack_34 = (fStack_64 - fVar7) * 0.5;
  fStack_30 = (fStack_60 - local_70) * 0.5;
  *(float *)(param_1 + 0x80) = param_4[4];
  (**(code **)(*param_2 + 0x6c))(&fStack_5c,param_1);
  return;
}


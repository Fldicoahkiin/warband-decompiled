// FUN_0077c080  Windows 0x77c080

void __thiscall
FUN_0077c080(int param_1,undefined4 param_2,int *param_3,float *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7,undefined4 param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
  undefined1 auStack_82 [34];
  float local_60;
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
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  
  *(undefined4 *)(param_1 + 0xc) = param_8;
  *(undefined4 *)(param_1 + 0x10) = param_9;
  *(undefined4 *)(param_1 + 8) = param_5;
  *(float **)(param_1 + 4) = param_4;
  *(int **)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*param_3 + 0xc);
  FUN_00741190(param_6);
  *(undefined4 **)(param_1 + 0x88) = param_7;
  fVar2 = (float)param_3[2];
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
  (*pcVar3)(fVar2,param_4[5],&local_60);
  fStack_4c = fStack_5c * 0.5 + fVar5 * 0.5;
  fStack_48 = fStack_58 * 0.5 + fVar6 * 0.5;
  fStack_44 = fStack_54 * 0.5 + fVar7 * 0.5;
  fStack_40 = fStack_50 * 0.5 + local_60 * 0.5;
  fStack_3c = fStack_4c + (float)fVar8;
  fStack_38 = fStack_48 + fVar1;
  fStack_34 = fStack_44 + fVar2;
  fStack_30 = fStack_40 + fVar4;
  fStack_2c = (fStack_5c - fVar5) * 0.5;
  fStack_28 = (fStack_58 - fVar6) * 0.5;
  fStack_24 = (fStack_54 - fVar7) * 0.5;
  fStack_20 = (fStack_50 - local_60) * 0.5;
  *(float *)(param_1 + 0x80) = param_4[4];
  FUN_007b3460(auStack_82 + -7,param_2,&fStack_4c,param_1,*param_7);
  return;
}


// _hkBallSocketConstraintBuildJacobian_noSchema_Proj  macOS 0x10082c300

void FUN_10082c300(float *param_1,float *param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  uVar2 = *(undefined8 *)(param_3 + 0x30);
  uVar3 = *(undefined8 *)(param_3 + 0x38);
  local_48 = (*param_2 - *param_1) * 0.5 + *param_1;
  fStack_44 = param_1[1] + (param_2[1] - param_1[1]) * 0.5;
  fStack_40 = param_1[2] + (param_2[2] - param_1[2]) * 0.5;
  fStack_3c = param_1[3] + (param_2[3] - param_1[3]) * 0.5;
  lVar1 = param_3 + 0x20;
  FUN_10082d2d0(*(undefined4 *)(param_3 + 0x24),uVar2,uVar3,param_1,param_2,&local_48,&DAT_100b471c0
                ,lVar1,param_4);
  FUN_10082d2d0(*(undefined4 *)(param_3 + 0x24),uVar2,uVar3,param_1,param_2,&local_48,&DAT_100b471d0
                ,lVar1,param_4 + 0x30);
  FUN_10082d2d0(*(undefined4 *)(param_3 + 0x24),uVar2,uVar3,param_1,param_2,&local_48,&DAT_100b471e0
                ,lVar1,param_4 + 0x60);
  return;
}


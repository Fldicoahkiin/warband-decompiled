// hkMatrix3f::setTranspose(hkMatrix3f const&)  macOS 0x1007ffd90

void FUN_1007ffd90(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[4];
  uVar4 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[8];
  uVar7 = param_2[9];
  uVar8 = param_2[10];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar6;
  param_1[3] = uVar6;
  param_1[4] = uVar1;
  param_1[5] = uVar4;
  param_1[6] = uVar7;
  param_1[7] = uVar7;
  param_1[8] = uVar2;
  param_1[9] = uVar5;
  param_1[10] = uVar8;
  param_1[0xb] = uVar8;
  return;
}


// FUN_00543910  Windows 0x543910

void __thiscall
FUN_00543910(int param_1,char *param_2,float *param_3,float *param_4,undefined4 *param_5,
            undefined4 *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar7 = *(int *)(*(int *)(param_1 + 0x14) + -4 +
                  (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2) * 4);
  fVar1 = *param_3;
  fVar2 = *param_3;
  fVar3 = *param_4;
  fVar4 = *param_4;
  uVar5 = *param_5;
  uVar6 = *param_6;
  *(char *)(iVar7 + 0x3a4) = *param_2;
  *(undefined4 *)(iVar7 + 0x4bc) = uVar5;
  *(undefined4 *)(iVar7 + 0x4c0) = uVar6;
  *(float *)(iVar7 + 0x4ac) = fVar1 * -0.5;
  *(float *)(iVar7 + 0x4b0) = fVar2 * 0.5;
  *(float *)(iVar7 + 0x4b8) = fVar3 * -0.5;
  *(float *)(iVar7 + 0x4b4) = fVar4 * 0.5;
  FUN_00417b70((char *)(iVar7 + 0x3a4));
  return;
}


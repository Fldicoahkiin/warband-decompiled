// FUN_00684470  Windows 0x684470

void __thiscall
FUN_00684470(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar1 = (int *)*param_3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  iVar2 = *piVar1;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  pcVar3 = *(code **)(iVar2 + 0x10);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  uStack_14 = (*pcVar3)();
  uStack_20 = param_2;
  uStack_c = *(undefined4 *)(param_1 + 8);
  uStack_10 = param_4;
  puStack_1c = param_3;
  uStack_8 = param_5;
  FUN_006fc7b0(param_1 + 0x30,&uStack_20);
  return;
}


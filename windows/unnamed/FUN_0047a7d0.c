// FUN_0047a7d0  Windows 0x47a7d0

undefined4 __thiscall
FUN_0047a7d0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,int *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_6;
  uVar2 = 0;
  if ((((iVar1 == 1) && (*(int *)(param_1 + 0xd0) < *(int *)(param_1 + 0xd8))) ||
      ((iVar1 == 2 && (*(int *)(param_1 + 0xd0) < *(int *)(param_1 + 0xdc))))) || (iVar1 == 3)) {
    FUN_0047b340(param_2,param_3,param_4,param_6,param_7,param_8,param_9,param_10,param_11,param_12,
                 param_13);
    FUN_00477700(param_5);
    uVar2 = 1;
  }
  return uVar2;
}


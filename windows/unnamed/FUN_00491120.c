// FUN_00491120  Windows 0x491120

undefined8 __thiscall FUN_00491120(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = param_2;
  local_8 = 0;
  local_4 = 0;
  uVar2 = 0;
  uVar3 = 0;
  if (*param_2 + *(int *)(param_1 + 0x5f0) <= *(int *)(param_1 + 0x5ec)) {
    param_2 = (int *)0x40;
    FUN_0046d760(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,&local_8,piVar1,&param_2);
    uVar2 = local_8;
    uVar3 = local_4;
  }
  return CONCAT44(uVar3,uVar2);
}


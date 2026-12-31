// FUN_00649170  Windows 0x649170

undefined4 __thiscall FUN_00649170(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 == 0) || (iVar2 = *(int *)(iVar1 + param_2 * 4), iVar2 < 0)) {
    return 1;
  }
  iVar3 = *param_3;
  uVar4 = FUN_00654070();
  (**(code **)(iVar3 + 0x10))(iVar2 + iVar1,uVar4);
  return 0;
}


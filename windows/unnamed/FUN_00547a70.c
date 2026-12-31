// FUN_00547a70  Windows 0x547a70

void __thiscall FUN_00547a70(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int local_4;
  
  local_4 = (*(int *)(param_1 + 0x14168) - *(int *)(param_1 + 0x14164)) / 0x5c;
  (**(code **)(*param_2 + 0x20))(&local_4);
  uVar2 = *(uint *)(param_1 + 0x14164);
  if (uVar2 < *(uint *)(param_1 + 0x14168)) {
    do {
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))(uVar2);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(uVar2 + 4);
      (**(code **)(*piVar1 + 0xc))(uVar2 + 8);
      (**(code **)(*param_2 + 0xc))(uVar2 + 0x10);
      piVar1 = (int *)(**(code **)(*param_2 + 0xc))(uVar2 + 0x14);
      (**(code **)(*piVar1 + 0x20))(uVar2 + 0x18);
      uVar2 = uVar2 + 0x5c;
    } while (uVar2 < *(uint *)(param_1 + 0x14168));
  }
  return;
}


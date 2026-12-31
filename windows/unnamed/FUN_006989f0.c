// FUN_006989f0  Windows 0x6989f0

void __thiscall FUN_006989f0(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)((int)param_1 + 0x31) != '\0') {
    puVar1 = (undefined2 *)((int)param_1 + 0x12);
    do {
      (**(code **)(*(int *)param_1[2] + 0x14))(*puVar1,param_2);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 2;
    } while (iVar2 < (int)(uint)*(byte *)((int)param_1 + 0x31));
  }
  (**(code **)*param_1)(1);
  return;
}


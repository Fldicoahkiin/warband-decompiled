// FUN_006715c0  Windows 0x6715c0

undefined4 __thiscall FUN_006715c0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_00671d70(param_2);
  if ((iVar2 == -1) ||
     (iVar1 = *(int *)(param_1 + 0x24) +
              (param_2 >> (0x20U - (char)*(undefined4 *)(param_1 + 0x20) & 0x1f)) * 0x38,
     puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x2c) * iVar2 + *(int *)(iVar1 + 0x28)),
     puVar3 == (undefined4 *)0x0)) {
    return 0;
  }
  return *puVar3;
}


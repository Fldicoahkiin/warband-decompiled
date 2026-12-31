// FUN_007514c0  Windows 0x7514c0

int __thiscall FUN_007514c0(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)*param_2;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xd4,0xb);
  *(undefined2 *)(iVar1 + 4) = 0xd4;
  iVar1 = FUN_00750720(uVar3);
  FUN_00751760(param_1);
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))(uVar3,param_3);
  *(int *)(iVar1 + 0x3c) = iVar2;
  *(undefined1 *)(iVar2 + 8) = 1;
  uVar3 = (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))();
  *(undefined4 *)(iVar1 + 0x9c) = uVar3;
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  FUN_00644790();
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00644790();
  }
  return iVar1;
}


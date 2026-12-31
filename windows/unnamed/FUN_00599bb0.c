// FUN_00599bb0  Windows 0x599bb0

int __thiscall FUN_00599bb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_004536e0(param_2);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  FUN_0042a9a0(param_2 + 0x9c);
  puVar2 = (undefined4 *)(param_2 + 0xac);
  puVar3 = (undefined4 *)(param_1 + 0xac);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 300);
  return param_1;
}


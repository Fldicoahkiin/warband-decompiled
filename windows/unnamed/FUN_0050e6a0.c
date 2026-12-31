// FUN_0050e6a0  Windows 0x50e6a0

void __thiscall FUN_0050e6a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x44);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x4c) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x48);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x48) = puVar2 + 1;
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  return;
}


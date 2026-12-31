// FUN_00441370  Windows 0x441370

void __thiscall FUN_00441370(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x680);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x688) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x684);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 0x684) = puVar2 + 1;
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  return;
}


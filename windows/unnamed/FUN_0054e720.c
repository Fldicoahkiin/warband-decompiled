// FUN_0054e720  Windows 0x54e720

void __thiscall FUN_0054e720(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x4938) = 1;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0xc) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar3) {
    *puVar2 = param_2;
    *(undefined4 **)(param_1 + 8) = puVar2 + 1;
    return;
  }
  FUN_00438900(puVar2,1,&param_2);
  return;
}


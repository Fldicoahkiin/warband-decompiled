// FUN_004c50a0  Windows 0x4c50a0

void __thiscall FUN_004c50a0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar2 = *(int *)(*param_2 * 0x21c + 500 + *(int *)(param_1 + 4));
  iVar1 = *param_2 * 0x21c + 0x1f0 + *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)(iVar1 + 0xc) - iVar2 >> 2;
  }
  puVar3 = *(undefined4 **)(iVar1 + 8);
  if ((uint)((int)puVar3 - iVar2 >> 2) < uVar4) {
    *puVar3 = param_3;
    *(undefined4 **)(iVar1 + 8) = puVar3 + 1;
    return;
  }
  FUN_00438900(puVar3,1,&param_3);
  return;
}


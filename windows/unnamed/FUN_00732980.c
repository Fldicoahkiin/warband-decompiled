// FUN_00732980  Windows 0x732980

void __thiscall FUN_00732980(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x68);
  iVar1 = *(int *)(param_1 + 0x6c);
  iVar4 = iVar1 * 0x10;
  *(undefined4 *)(iVar2 + iVar4) = *param_2;
  iVar2 = iVar2 + iVar4;
  *(undefined4 *)(iVar2 + 4) = param_2[1];
  *(undefined4 *)(iVar2 + 8) = param_2[2];
  *(undefined4 *)(iVar2 + 0xc) = param_2[3];
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x60) + iVar4);
  *puVar3 = param_2[4];
  puVar3[1] = param_2[5];
  puVar3[2] = param_2[6];
  puVar3[3] = param_2[7];
  puVar3 = (undefined4 *)(*(int *)(param_1 + 100) + iVar4);
  *puVar3 = param_2[8];
  puVar3[1] = param_2[9];
  puVar3[2] = param_2[10];
  puVar3[3] = param_2[0xb];
  *(int *)(param_1 + 0x6c) = iVar1 + 1;
  return;
}


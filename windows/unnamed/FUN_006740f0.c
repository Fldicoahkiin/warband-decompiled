// FUN_006740f0  Windows 0x6740f0

undefined4 * FUN_006740f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)(param_2 + 0xc);
  iVar3 = 4;
  puVar1 = (undefined4 *)(param_1 + 8);
  do {
    puVar1[-2] = puVar2[-3];
    puVar1[-1] = puVar2[-2];
    *puVar1 = *(undefined4 *)((param_2 - param_1) + (int)puVar1);
    puVar1[1] = *puVar2;
    iVar3 = iVar3 + -1;
    puVar2 = puVar2 + 4;
    puVar1 = puVar1 + 4;
  } while (0 < iVar3);
  return puVar1;
}


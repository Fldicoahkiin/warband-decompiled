// FUN_00543650  Windows 0x543650

void __thiscall FUN_00543650(int param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = (*param_3 & (8 < (int)*param_3) - 1) * 0x10b8;
  iVar1 = iVar3 + 0x60 + *(int *)(param_1 + 8);
  *param_2 = *(undefined4 *)(iVar3 + 0x60 + *(int *)(param_1 + 8));
  param_2[1] = *(undefined4 *)(iVar1 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0xc);
  param_2[2] = *(undefined4 *)(iVar1 + 8);
  param_2[3] = uVar2;
  return;
}


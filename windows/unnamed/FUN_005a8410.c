// FUN_005a8410  Windows 0x5a8410

void __thiscall FUN_005a8410(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  *param_2 = *param_2 - 1;
  uVar2 = *param_2;
  iVar1 = FUN_0040f7b0();
  while ((iVar1 <= (int)uVar2 &&
         (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + (uVar2 >> 4) * 4) + 4 +
                  (uVar2 & 0xf) * 0x6200) == 0))) {
    uVar2 = uVar2 - 1;
    *param_2 = uVar2;
  }
  return;
}


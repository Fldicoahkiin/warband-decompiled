// FUN_00432d60  Windows 0x432d60

undefined4 FUN_00432d60(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(param_1 + 0x92c) + 0x334);
  uVar1 = *(uint *)(*(int *)(param_2 + 0x92c) + 0x334);
  if ((uVar1 < uVar2) ||
     ((uVar1 <= uVar2 &&
      (*(uint *)(*(int *)(param_2 + 0x92c) + 0x330) <= *(uint *)(*(int *)(param_1 + 0x92c) + 0x330))
      ))) {
    return 0;
  }
  return 1;
}


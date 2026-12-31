// Item::increase_spent_ammo(int)  Windows 0x4a12b0

void __thiscall FUN_004a12b0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (*(uint *)(param_1 + 4) & 0xff) + param_2;
  iVar1 = FUN_004a1250();
  if (iVar1 < (int)uVar2) {
    uVar2 = FUN_004a1250();
    *(undefined1 *)(param_1 + 4) = 0;
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | uVar2;
    return;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | uVar2;
  return;
}


// FUN_005a0240  Windows 0x5a0240

void __fastcall FUN_005a0240(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if ((*(uint *)(iVar1 + 0x140) & 0x100) != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0x35a4))();
    FUN_0059eeb0(iVar1 + 0x35a4);
  }
  (*(code *)**(undefined4 **)(iVar1 + 0x36d8))();
  FUN_004744d0(iVar1 + 0x36d8);
  return;
}


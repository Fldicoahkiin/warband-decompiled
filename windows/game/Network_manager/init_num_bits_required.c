// Network_manager::init_num_bits_required()  Windows 0x47dc10

void __fastcall FUN_0047dc10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0047d540(0xfb);
  *(undefined4 *)(param_1 + 0x38) = uVar1;
  uVar1 = FUN_0047d540(5);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  uVar1 = FUN_0047d540(*(undefined4 *)(DAT_008b82a0 + 0x14140));
  *(undefined4 *)(param_1 + 0x40) = uVar1;
  uVar1 = FUN_0047d540(*(int *)(DAT_008b82a0 + 0x140f4) + 1);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = FUN_0047d540(DAT_008b8558 + 1);
  *(undefined4 *)(param_1 + 0x48) = uVar1;
  uVar1 = FUN_0047d540(DAT_008b8564);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = FUN_0047d540(DAT_01d9dfa8);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = FUN_0047d540(0x1e);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  return;
}


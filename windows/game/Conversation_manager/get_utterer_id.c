// Conversation_manager::get_utterer_id()  Windows 0x4df8d0

int __fastcall FUN_004df8d0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) * 0x2f4 + 0x120 + *(int *)(param_1 + 4));
  if ((uVar1 & 0x10000) != 0) {
    return *(int *)(DAT_008b82a0 + 0x6e0);
  }
  if (0 < DAT_00dd8174) {
    return DAT_00dd8174;
  }
  if ((uVar1 & 0xfff00000) == 0) {
    return *(int *)(param_1 + 0xc);
  }
  return (int)uVar1 >> 0x14;
}


// Conversation_manager::start_new(int, int, int, int, bool)  Windows 0x4e01c0

/* WARNING: Removing unreachable block (ram,0x004e020b) */
/* WARNING: Removing unreachable block (ram,0x004e0210) */
/* WARNING: Removing unreachable block (ram,0x004e0224) */

void __thiscall
FUN_004e01c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined1 param_6)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_4;
  *(undefined1 *)(param_1 + 0x4e028) = param_6;
  *(undefined4 *)(DAT_008b82a0 + 0x708) = 0;
  if (*(int *)(DAT_008b82a0 + 0x7a8) != *(int *)(DAT_008b82a0 + 0x7ac)) {
    *(int *)(DAT_008b82a0 + 0x7ac) = *(int *)(DAT_008b82a0 + 0x7a8);
  }
  *(undefined4 *)(DAT_008b82a0 + 0x195ec) = 0;
  iVar1 = 0;
  do {
    FUN_00453200();
    iVar1 = iVar1 + 0x90;
  } while (iVar1 < 0x2d0);
  *(undefined1 *)(DAT_008b82a0 + 0x198c0) = 0;
  *(undefined4 *)(param_1 + 8) = param_5;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  FUN_004e0640();
  return;
}


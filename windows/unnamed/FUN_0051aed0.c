// FUN_0051aed0  Windows 0x51aed0

undefined4 __fastcall FUN_0051aed0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_200 [512];
  
  iVar1 = *param_1;
  uVar2 = 1;
  if ((iVar1 < 0) || (*(int *)(DAT_008b82a0 + 0x1415c) <= iVar1)) {
    FUN_00404380(local_200,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Info_page ID: %d",DAT_008b8014,
                 iVar1);
    FUN_0051aab0();
    uVar2 = 0;
  }
  return uVar2;
}


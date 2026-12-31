// FUN_0051b0e0  Windows 0x51b0e0

undefined4 __fastcall FUN_0051b0e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_200 [512];
  
  iVar1 = *param_1;
  uVar2 = 1;
  if ((iVar1 < 0) || (DAT_008b8598 <= iVar1)) {
    FUN_00404380(local_200,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Mission Template ID: %d",
                 DAT_008b8014,iVar1);
    FUN_0051aab0();
    uVar2 = 0;
  }
  return uVar2;
}


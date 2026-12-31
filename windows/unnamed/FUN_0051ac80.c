// FUN_0051ac80  Windows 0x51ac80

undefined4 __fastcall FUN_0051ac80(int *param_1)

{
  int iVar1;
  int *unaff_ESI;
  char *pcVar2;
  int iVar3;
  undefined1 local_200 [512];
  
  iVar1 = *param_1;
  if ((iVar1 == 3) && ((iVar3 = *unaff_ESI, iVar3 < 0 || (DAT_00dd9bd0 <= iVar3)))) {
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid String ID: %d";
  }
  else if ((iVar1 == 0x16) && ((iVar3 = *unaff_ESI, iVar3 < 0 || (DAT_00dd9bd4 <= iVar3)))) {
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid Quick String ID: %d";
  }
  else {
    if (iVar1 != 0) {
      return 1;
    }
    iVar3 = *unaff_ESI;
    if ((-1 < iVar3) && (iVar3 < 0x80)) {
      return 1;
    }
    pcVar2 = "SCRIPT ERROR ON OPCODE %d: Invalid String Register ID: %d";
  }
  FUN_00404380(local_200,0x200,pcVar2,DAT_008b8014,iVar3);
  FUN_0051aab0();
  return 0;
}


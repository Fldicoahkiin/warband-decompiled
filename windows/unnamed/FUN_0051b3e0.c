// FUN_0051b3e0  Windows 0x51b3e0

undefined4 FUN_0051b3e0(void)

{
  int iVar1;
  char cVar2;
  int *unaff_ESI;
  undefined1 local_200 [512];
  
  iVar1 = *unaff_ESI;
  if (DAT_00dd8048 == 0) {
    if ((-1 < iVar1) && (iVar1 < 8)) {
      return 1;
    }
  }
  else if (((-1 < iVar1) && (iVar1 < 0xfb)) && (cVar2 = FUN_004a2190(), cVar2 != '\0')) {
    return 1;
  }
  FUN_00404380(local_200,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Group ID: %d",DAT_008b8014,
               *unaff_ESI);
  FUN_0051aab0();
  return 0;
}


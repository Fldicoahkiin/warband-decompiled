// FUN_0051ad30  Windows 0x51ad30

undefined4 FUN_0051ad30(void)

{
  undefined4 uVar1;
  uint *unaff_ESI;
  undefined1 local_200 [512];
  
  uVar1 = 1;
  if (((DAT_008b8518 == 0) || ((int)*unaff_ESI < 0)) ||
     ((uint)(*(int *)(DAT_008b8518 + 8) - *(int *)(DAT_008b8518 + 4) >> 2) <= *unaff_ESI)) {
    FUN_00404380(local_200,0x200,"SCRIPT ERROR ON OPCODE %d: Invalid Overlay ID: %d",DAT_008b8014,
                 *unaff_ESI);
    FUN_0051aab0();
    uVar1 = 0;
  }
  return uVar1;
}


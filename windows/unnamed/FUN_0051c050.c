// FUN_0051c050  Windows 0x51c050

undefined4 FUN_0051c050(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint *unaff_ESI;
  undefined1 local_200 [512];
  
  uVar2 = 1;
  if ((((DAT_008b829c == 0) || (uVar1 = *unaff_ESI, (int)uVar1 < 0)) ||
      (*(int *)(DAT_008b829c + 0xc760) <= (int)uVar1)) ||
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar1 >> 4) * 4) + 4 +
              (uVar1 & 0xf) * 0x298) == 0)) {
    FUN_00404380(local_200,0x200,"SCRIPT WARNING ON OPCODE %d: Invalid Scene_prop Instance ID: %d",
                 DAT_008b8014,*unaff_ESI);
    FUN_0051aab0();
    uVar2 = 0;
  }
  return uVar2;
}


// FUN_005668d0  Windows 0x5668d0

undefined8 FUN_005668d0(undefined1 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [288];
  
  FUN_00452e40();
  FUN_00452e60(" (Steam Workshop)");
  iVar5 = 0;
  local_124 = FUN_00453bc0(local_120,0);
  FUN_00452ed0();
  local_128 = 0;
  uVar4 = FUN_00453c40(local_120,&local_128,&local_124);
  FUN_00452fb0(uVar4);
  FUN_00452ed0();
  iVar2 = DAT_008b802c - DAT_008b8028 >> 0x1f;
  uVar6 = 0;
  if ((DAT_008b802c - DAT_008b8028) / 0x2888 + iVar2 != iVar2) {
    do {
      FUN_00452e60(iVar5 + 0x18 + DAT_008b8028);
      cVar3 = FUN_004530d0(&param_1);
      if (cVar3 != '\0') {
        uVar4 = *(undefined4 *)(uVar6 * 0x2888 + DAT_008b8028);
        uVar1 = *(undefined4 *)(uVar6 * 0x2888 + 4 + DAT_008b8028);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        return CONCAT44(uVar1,uVar4);
      }
      FUN_00452ed0();
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x2888;
    } while (uVar6 < (uint)((DAT_008b802c - DAT_008b8028) / 0x2888));
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return 0xffffffffffffffff;
}


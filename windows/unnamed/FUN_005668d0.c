// FUN_005668d0  Windows 0x5668d0

undefined8 FUN_005668d0(undefined1 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_128;
  undefined4 local_124;
  undefined1 local_120 [144];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  FUN_00452e60(" (Steam Workshop)");
  iVar6 = 0;
  local_124 = FUN_00453bc0(local_120,0);
  FUN_00452ed0();
  local_128 = 0;
  puVar5 = (undefined4 *)FUN_00453c40(local_120,&local_128,&local_124);
  FUN_00452fb0(&param_1,puVar5);
  FUN_00452ed0();
  iVar3 = DAT_008b802c - DAT_008b8028 >> 0x1f;
  uVar7 = 0;
  if ((DAT_008b802c - DAT_008b8028) / 0x2888 + iVar3 != iVar3) {
    do {
      FUN_00452e60(iVar6 + 0x18 + DAT_008b8028);
      cVar4 = FUN_004530d0(&param_1);
      if (cVar4 != '\0') {
        uVar1 = *(undefined4 *)(uVar7 * 0x2888 + DAT_008b8028);
        uVar2 = *(undefined4 *)(uVar7 * 0x2888 + 4 + DAT_008b8028);
        FUN_00452ed0();
        FUN_00452ed0();
        FUN_00452ed0();
        return CONCAT44(uVar2,uVar1);
      }
      FUN_00452ed0();
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + 0x2888;
    } while (uVar7 < (uint)((DAT_008b802c - DAT_008b8028) / 0x2888));
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return 0xffffffffffffffff;
}


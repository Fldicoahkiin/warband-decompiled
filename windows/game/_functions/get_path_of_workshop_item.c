// get_path_of_workshop_item(rglString)  Windows 0x5667a0

undefined4 * FUN_005667a0(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_98;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  FUN_00452e40(param_1);
  FUN_00452e60(" (Steam Workshop)");
  iVar5 = 0;
  local_94 = FUN_00453bc0(local_90,0);
  FUN_00452ed0();
  local_98 = 0;
  puVar3 = (undefined4 *)FUN_00453c40(local_90,&local_98,&local_94);
  FUN_00452fb0(&param_2,puVar3);
  FUN_00452ed0();
  iVar1 = DAT_008b802c - DAT_008b8028 >> 0x1f;
  uVar4 = 0;
  if ((DAT_008b802c - DAT_008b8028) / 0x2888 + iVar1 != iVar1) {
    do {
      FUN_00452e60(iVar5 + 0x2776 + DAT_008b8028);
      cVar2 = FUN_004530d0(&param_2);
      if (cVar2 != '\0') {
        FUN_00453000(iVar5 + 0x2672 + DAT_008b8028);
      }
      FUN_00452ed0();
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0x2888;
    } while (uVar4 < (uint)((DAT_008b802c - DAT_008b8028) / 0x2888));
  }
  FUN_00452ed0();
  return param_1;
}


// Language_Manager::get_data_text(rglString const&)  macOS 0x1009094bc

long FUN_1009094bc(long param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  uVar2 = FUN_10090957a();
  uVar3 = (ulong)uVar2;
  lVar4 = *(long *)(param_1 + uVar3 * 0x18);
  iVar5 = (int)(*(long *)(param_1 + 8 + uVar3 * 0x18) - lVar4 >> 3) * 0x286bca1b;
  if (iVar5 < 1) {
    lVar4 = 0;
  }
  else {
    cVar1 = FUN_100ab18fe(lVar4,param_2);
    if (cVar1 == '\0') {
      lVar6 = 0;
      do {
        lVar4 = lVar4 + 0x98;
        lVar6 = lVar6 + 1;
        if (iVar5 <= lVar6) {
          return 0;
        }
        cVar1 = FUN_100ab18fe(lVar4,param_2);
      } while (cVar1 == '\0');
    }
    else {
      lVar6 = 0;
    }
    lVar4 = lVar6 * 0x98 + *(long *)(param_1 + 0x14ec8 + uVar3 * 0x18);
  }
  return lVar4;
}


// Language_Manager::get_text(rglString const&)  macOS 0x100919c3a

long FUN_100919c3a(long param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = FUN_10090957a();
  uVar3 = (ulong)uVar2;
  lVar6 = *(long *)(param_1 + uVar3 * 0x18);
  iVar4 = (int)(*(long *)(param_1 + 8 + uVar3 * 0x18) - lVar6 >> 3) * 0x286bca1b;
  if (iVar4 < 1) {
LAB_100919cd1:
    param_1 = param_1 + 0x3ec58;
    FUN_100ab186c(param_1,"STR NOT FOUND: ");
    FUN_100ab192e(param_1,param_2);
  }
  else {
    cVar1 = FUN_100ab18fe(lVar6,param_2);
    if (cVar1 == '\0') {
      lVar5 = 0;
      do {
        lVar6 = lVar6 + 0x98;
        lVar5 = lVar5 + 1;
        if (iVar4 <= lVar5) goto LAB_100919cd1;
        cVar1 = FUN_100ab18fe(lVar6,param_2);
      } while (cVar1 == '\0');
    }
    else {
      lVar5 = 0;
    }
    param_1 = lVar5 * 0x98 + *(long *)(param_1 + 0x14ec8 + uVar3 * 0x18);
  }
  return param_1;
}


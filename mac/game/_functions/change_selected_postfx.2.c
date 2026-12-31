// change_selected_postfx(rglString const&)  macOS 0x1008f2822

void FUN_1008f2822(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = DAT_102826638;
  lVar5 = (long)DAT_102826640;
  if (0 < lVar5) {
    lVar4 = DAT_102826638;
    lVar6 = 1;
    do {
      cVar2 = FUN_100ab18fe(lVar4,param_1);
      lVar3 = 0;
      if (cVar2 != '\0') {
        lVar3 = lVar4;
      }
      if (lVar3 != 0) break;
      lVar4 = lVar4 + 0xd0;
      bVar1 = lVar6 < lVar5;
      lVar6 = lVar6 + 1;
    } while (bVar1);
    if (lVar3 != 0) {
      lVar7 = lVar3;
    }
  }
  FUN_1008f24ba(lVar7);
  FUN_1008f28a2(1);
  return;
}


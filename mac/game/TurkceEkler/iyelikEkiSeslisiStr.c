// TurkceEkler::iyelikEkiSeslisiStr(rglString const&)  macOS 0x100a04726

void FUN_100a04726(undefined4 *param_1)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined *puVar4;
  char *pcVar5;
  int local_334;
  undefined1 local_330 [8];
  undefined1 *local_328;
  int local_31c;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8 [2];
  undefined1 local_1e8 [128];
  undefined1 local_168 [152];
  undefined1 local_d0 [152];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100a048f8(local_330);
  FUN_100ab16ee(local_168,"o");
  FUN_100ab16ee(local_d0,"u");
  local_334 = local_31c;
  FUN_100ab1e02(local_200,local_330,local_31c + -1);
  lVar3 = 0;
  do {
    cVar1 = FUN_100ab18fe(local_200,local_168 + lVar3);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
      goto LAB_100a04837;
    }
    lVar3 = lVar3 + 0x98;
  } while (lVar3 == 0x98);
  FUN_100ab1e02(local_298,local_330,local_31c + -2,&local_334);
  cVar2 = FUN_100ab18fe(local_298,&DAT_103839f30);
  cVar1 = '\x01';
  if (cVar2 == '\0') {
    cVar1 = FUN_100ab18fe(local_298,&DAT_10383a060);
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
LAB_100a04837:
  if (local_1f8[0] != local_1e8) {
    _free(local_1f8[0]);
  }
  lVar3 = 0x130;
  do {
    if (local_1e8 + lVar3 != *(undefined1 **)((long)local_1f8 + lVar3)) {
      _free(*(undefined1 **)((long)local_1f8 + lVar3));
    }
    lVar3 = lVar3 + -0x98;
  } while (lVar3 != 0);
  cVar2 = FUN_100a042de(local_330);
  if (cVar1 == '\0') {
    if (cVar2 != '\0') {
      pcVar5 = "i";
      goto LAB_100a048a2;
    }
    puVar4 = &DAT_103839e98;
  }
  else {
    if (cVar2 == '\0') {
      pcVar5 = "u";
LAB_100a048a2:
      FUN_100ab16ee(param_1,pcVar5);
      goto LAB_100a048bb;
    }
    puVar4 = &DAT_10383a060;
  }
  FUN_100ab1754(param_1,(long)puVar4);
LAB_100a048bb:
  if (local_328 != local_318) {
    _free(local_328);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// TurkceEkler::harfUnluInce(rglString const&)  macOS 0x100a042de

ulong FUN_100a042de(long param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined7 uVar6;
  ulong uVar5;
  int local_29c;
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
  FUN_100ab16ee(local_168,"e");
  FUN_100ab16ee(local_d0,"i");
  iVar1 = *(int *)(param_1 + 0x14);
  local_29c = iVar1;
  FUN_100ab1e02(local_200,param_1,iVar1 + -1);
  lVar4 = 0;
  do {
    cVar2 = FUN_100ab18fe(local_200,local_168 + lVar4);
    uVar6 = (undefined7)((ulong)param_1 >> 8);
    if (cVar2 != '\0') {
      uVar5 = CONCAT71(uVar6,1);
      goto LAB_100a043db;
    }
    lVar4 = lVar4 + 0x98;
  } while (lVar4 == 0x98);
  FUN_100ab1e02(local_298,param_1,iVar1 + -2,&local_29c);
  cVar2 = FUN_100ab18fe(local_298,&DAT_103839f30);
  uVar5 = CONCAT71(uVar6,1);
  if (cVar2 == '\0') {
    uVar3 = FUN_100ab18fe(local_298,&DAT_10383a060);
    uVar5 = (ulong)uVar3;
  }
  if (local_290 != local_280) {
    _free(local_290);
  }
LAB_100a043db:
  if (local_1f8[0] != local_1e8) {
    _free(local_1f8[0]);
  }
  lVar4 = 0x130;
  do {
    if (local_1e8 + lVar4 != *(undefined1 **)((long)local_1f8 + lVar4)) {
      _free(*(undefined1 **)((long)local_1f8 + lVar4));
    }
    lVar4 = lVar4 + -0x98;
  } while (lVar4 != 0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar5 & 0xffffffff;
}


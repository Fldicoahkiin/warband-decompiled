// TurkceEkler::harfUnluKalin(rglString const&)  macOS 0x100a0443e

undefined4 FUN_100a0443e(long param_1)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  int local_33c;
  undefined1 local_338 [8];
  undefined1 *local_330;
  undefined1 local_320 [128];
  undefined1 local_2a0 [8];
  undefined1 *local_298 [2];
  undefined1 local_288 [128];
  undefined1 local_208 [152];
  undefined1 local_170 [152];
  undefined1 local_d8 [160];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar6 = local_208;
  FUN_100ab16ee(puVar6,"a");
  FUN_100ab16ee(local_170,"o");
  FUN_100ab16ee(local_d8,"u");
  iVar1 = *(int *)(param_1 + 0x14);
  local_33c = iVar1;
  FUN_100ab1e02(local_2a0,param_1,iVar1 + -1);
  uVar4 = 0xffffffffffffffff;
  do {
    cVar2 = FUN_100ab18fe(local_2a0,puVar6);
    if (cVar2 != '\0') {
      uVar3 = 1;
      goto LAB_100a04545;
    }
    puVar6 = puVar6 + 0x98;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  FUN_100ab1e02(local_338,param_1,iVar1 + -2,&local_33c);
  uVar3 = FUN_100ab18fe(local_338,&DAT_103839e98);
  if (local_330 != local_320) {
    _free(local_330);
  }
LAB_100a04545:
  if (local_298[0] != local_288) {
    _free(local_298[0]);
  }
  lVar5 = 0x1c8;
  do {
    if (local_288 + lVar5 != *(undefined1 **)((long)local_298 + lVar5)) {
      _free(*(undefined1 **)((long)local_298 + lVar5));
    }
    lVar5 = lVar5 + -0x98;
  } while (lVar5 != 0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar3;
}


// TurkceEkler::harfSertlesmesiOlur(rglString const&)  macOS 0x100a04b92

ulong FUN_100a04b92(long param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined7 uVar7;
  int local_4fc;
  undefined1 local_4f8 [8];
  undefined1 *local_4f0;
  undefined1 local_4e0 [128];
  undefined1 local_460 [8];
  undefined1 *local_458 [2];
  undefined1 local_448 [128];
  undefined1 local_3c8 [152];
  undefined1 local_330 [152];
  undefined1 local_298 [152];
  undefined1 local_200 [152];
  undefined1 local_168 [152];
  undefined1 local_d0 [152];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  puVar6 = local_3c8;
  FUN_100ab16ee(puVar6,"p");
  FUN_100ab16ee(local_330,"t");
  FUN_100ab16ee(local_298,"k");
  FUN_100ab16ee(local_200,"s");
  FUN_100ab16ee(local_168,"h");
  FUN_100ab16ee(local_d0,"f");
  iVar1 = *(int *)(param_1 + 0x14);
  local_4fc = iVar1;
  FUN_100ab1e02(local_460,param_1,iVar1 + -1);
  uVar4 = 0xffffffffffffffff;
  do {
    cVar2 = FUN_100ab18fe(local_460,puVar6);
    uVar7 = (undefined7)((ulong)param_1 >> 8);
    if (cVar2 != '\0') {
      uVar4 = CONCAT71(uVar7,1);
      goto LAB_100a04cdc;
    }
    puVar6 = puVar6 + 0x98;
    uVar4 = uVar4 + 1;
  } while (uVar4 < 5);
  FUN_100ab1e02(local_4f8,param_1,iVar1 + -2,&local_4fc);
  cVar2 = FUN_100ab18fe(local_4f8,&DAT_103839d68);
  uVar4 = CONCAT71(uVar7,1);
  if (cVar2 == '\0') {
    uVar3 = FUN_100ab18fe(local_4f8,&DAT_103839fc8);
    uVar4 = (ulong)uVar3;
  }
  if (local_4f0 != local_4e0) {
    _free(local_4f0);
  }
LAB_100a04cdc:
  if (local_458[0] != local_448) {
    _free(local_458[0]);
  }
  lVar5 = 0x390;
  do {
    if (local_448 + lVar5 != *(undefined1 **)((long)local_458 + lVar5)) {
      _free(*(undefined1 **)((long)local_458 + lVar5));
    }
    lVar5 = lVar5 + -0x98;
  } while (lVar5 != 0);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar4 & 0xffffffff;
}


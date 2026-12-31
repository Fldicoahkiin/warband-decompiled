// Item::get_name(char*) const  macOS 0x1009b8738

void FUN_1009b8738(int *param_1,char *param_2)

{
  byte bVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined8 ****ppppuVar5;
  char *pcVar6;
  long lVar7;
  undefined4 *puVar8;
  undefined1 local_c8 [8];
  undefined8 ****local_c0;
  int local_b4;
  undefined8 ***local_b0 [16];
  long local_30;
  
  lVar4 = DAT_1028261e8;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((long)*param_1 < 0) {
    builtin_strncpy(param_2,"ERROR: INVALID ITEM",0x14);
  }
  else {
    bVar1 = *(byte *)((long)param_1 + 7);
    lVar7 = (long)*param_1 * 0xd28;
    lVar2 = FUN_1009094bc(&DAT_1014652a0,DAT_1028261e8 + 0x130 + lVar7);
    lVar4 = lVar4 + 0x98 + lVar7;
    if (lVar2 != 0) {
      lVar4 = lVar2;
    }
    FUN_100ab1754(local_c8,lVar4);
    if (0 < local_b4) {
      lVar4 = 0;
      do {
        if (*(char *)((long)local_c0 + lVar4) == '_') {
          *(undefined1 *)((long)local_c0 + lVar4) = 0x20;
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < local_b4);
    }
    if (bVar1 == 0) {
      ppppuVar5 = local_c0;
      if (local_c0 == (undefined8 ****)0x0) {
        ppppuVar5 = &local_c0;
      }
      pcVar6 = "%s";
    }
    else {
      puVar3 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,&DAT_102822e18 + (ulong)bVar1 * 0x4e);
      puVar8 = &DAT_102822d80 + (ulong)bVar1 * 0x4e;
      if (puVar3 != (undefined4 *)0x0) {
        puVar8 = puVar3;
      }
      pcVar6 = (char *)(puVar8 + 2);
      if (*(char **)(puVar8 + 2) != (char *)0x0) {
        pcVar6 = *(char **)(puVar8 + 2);
      }
      ppppuVar5 = local_c0;
      if (local_c0 == (undefined8 ****)0x0) {
        ppppuVar5 = &local_c0;
      }
    }
    _snprintf(param_2,0x80,pcVar6,ppppuVar5);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


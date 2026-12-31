// Application::load_game_variables()  macOS 0x10092634c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10092634c(void)

{
  void *pvVar1;
  int iVar2;
  char cVar3;
  FILE *pFVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 ****ppppuVar10;
  long lVar11;
  long lVar12;
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined1 local_d0 [8];
  undefined8 ****local_c8 [2];
  undefined8 ***local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_d0,"");
  FUN_100926709(local_d0);
  FUN_100ab16ee(local_168,"game_variables.txt");
  FUN_100ab192e(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  ppppuVar10 = local_c8[0];
  if (local_c8[0] == (undefined8 ****)0x0) {
    ppppuVar10 = local_c8;
  }
  pFVar4 = (FILE *)FUN_100923954(ppppuVar10,"r");
  if (pFVar4 != (FILE *)0x0) {
    FUN_100926876(&DAT_1017138e0,pFVar4);
    _fclose(pFVar4);
  }
  if (local_c8[0] != local_b8) {
    _free(local_c8[0]);
  }
  cVar3 = FUN_100ab18ca(&DAT_103839528,"Native");
  if (cVar3 != '\0') {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab16ee(local_d0,&DAT_10145cb20);
    FUN_100ab16ee(local_168,"Modules/Native/game_variables.txt");
    FUN_100ab192e(local_d0,local_168);
    if (local_160 != local_150) {
      _free(local_160);
    }
    ppppuVar10 = local_c8;
    if (local_c8[0] != (undefined8 ****)0x0) {
      ppppuVar10 = local_c8[0];
    }
    pFVar4 = (FILE *)FUN_100923954(ppppuVar10,"r");
    if (pFVar4 == (FILE *)0x0) {
      if (DAT_102822d6c != 0) {
        FUN_100a66fbe(
                     "Default game_variables.txt cannot be loaded, make sure you have Native module installed or set all game variables!"
                     );
      }
    }
    else {
      pvVar5 = operator_new(0x130008);
      lVar7 = 0;
      do {
        *(long *)((long)pvVar5 + lVar7 + 8) = (long)pvVar5 + lVar7 + 0x18;
        *(undefined8 *)((long)pvVar5 + lVar7 + 0x10) = 0x80;
        *(undefined1 *)((long)pvVar5 + lVar7 + 0x18) = 0;
        *(undefined4 *)((long)pvVar5 + lVar7) = 0;
        *(long *)((long)pvVar5 + lVar7 + 0xa0) = (long)pvVar5 + lVar7 + 0xb0;
        *(undefined8 *)((long)pvVar5 + lVar7 + 0xa8) = 0x80;
        *(undefined1 *)((long)pvVar5 + lVar7 + 0xb0) = 0;
        *(undefined4 *)((long)pvVar5 + lVar7 + 0x98) = 0;
        lVar7 = lVar7 + 0x130;
      } while (lVar7 != 0x130000);
      *(undefined4 *)((long)pvVar5 + 0x130000) = 0;
      FUN_100926876(pvVar5,pFVar4);
      iVar2 = *(int *)((long)pvVar5 + 0x130000);
      if (0 < iVar2) {
        lVar7 = 0;
        iVar9 = DAT_1018438e0;
        do {
          pvVar1 = (void *)((long)pvVar5 + lVar7 * 0x130);
          puVar8 = &DAT_1017138e0;
          lVar11 = 0;
          do {
            if (iVar9 <= lVar11) {
              FUN_100ab1816(&DAT_1017138e0 + (long)iVar9 * 0x4c,pvVar1);
              FUN_100ab1816(&DAT_101713978 + (long)DAT_1018438e0 * 0x4c,
                            (long)pvVar5 + lVar7 * 0x130 + 0x98);
              iVar9 = DAT_1018438e0 + 1;
              iVar2 = *(int *)((long)pvVar5 + 0x130000);
              DAT_1018438e0 = iVar9;
              goto LAB_100926615;
            }
            cVar3 = FUN_100ab18fe(puVar8,pvVar1);
            lVar12 = lVar11 + 1;
            puVar8 = puVar8 + 0x4c;
            iVar6 = (int)lVar11;
            lVar11 = lVar12;
          } while ((iVar6 == -1) || (cVar3 == '\0'));
LAB_100926615:
          lVar7 = lVar7 + 1;
        } while (lVar7 < iVar2);
      }
      _fclose(pFVar4);
      lVar7 = 0x130000;
      do {
        pvVar1 = *(void **)((long)pvVar5 + lVar7 + -0x90);
        if ((void *)((long)pvVar5 + lVar7 + -0x80) != pvVar1) {
          _free(pvVar1);
        }
        pvVar1 = *(void **)((long)pvVar5 + lVar7 + -0x128);
        if ((void *)((long)pvVar5 + lVar7 + -0x118) != pvVar1) {
          _free(pvVar1);
        }
        lVar7 = lVar7 + -0x130;
      } while (lVar7 != 0);
      operator_delete(pvVar5);
    }
    if (local_c8[0] != local_b8) {
      _free(local_c8[0]);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// TurkceEkler::sonHarf(rglString const&)  macOS 0x100a0415c

void FUN_100a0415c(undefined4 *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int local_cc;
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *(int *)(param_2 + 0x14);
  local_cc = iVar1;
  if (iVar1 < 2) {
LAB_100a042a2:
    FUN_100ab1e02(param_1,param_2,iVar1 + -1,&local_cc);
  }
  else {
    FUN_100ab1e02(local_c8,param_2,iVar1 + -2,&local_cc);
    cVar2 = FUN_100ab18fe(local_c8,&DAT_103839d68);
    if (cVar2 == '\0') {
      cVar2 = FUN_100ab18fe(local_c8,&DAT_103839e00);
      if (cVar2 == '\0') {
        cVar2 = FUN_100ab18fe(local_c8,&DAT_103839e98);
        if (cVar2 == '\0') {
          cVar2 = FUN_100ab18fe(local_c8,&DAT_103839f30);
          if (cVar2 == '\0') {
            cVar2 = FUN_100ab18fe(local_c8,&DAT_103839fc8);
            if (cVar2 == '\0') {
              cVar2 = FUN_100ab18fe(local_c8,&DAT_10383a060);
              if (cVar2 == '\0') {
                if (local_c0 != local_b0) {
                  _free(local_c0);
                }
                goto LAB_100a042a2;
              }
              puVar3 = &DAT_10383a060;
            }
            else {
              puVar3 = &DAT_103839fc8;
            }
          }
          else {
            puVar3 = &DAT_103839f30;
          }
        }
        else {
          puVar3 = &DAT_103839e98;
        }
      }
      else {
        puVar3 = &DAT_103839e00;
      }
    }
    else {
      puVar3 = &DAT_103839d68;
    }
    FUN_100ab1754(param_1,(long)puVar3);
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


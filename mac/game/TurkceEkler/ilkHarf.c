// TurkceEkler::ilkHarf(rglString const&)  macOS 0x100a045a8

void FUN_100a045a8(undefined4 *param_1,long param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_c0 [2];
  undefined1 *local_b8;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(param_2 + 0x14) < 2) {
LAB_100a046e8:
    local_c0[0] = 1;
    FUN_100ab1e02(param_1,param_2,0);
  }
  else {
    FUN_100ab1e02(local_c0,param_2,0);
    cVar1 = FUN_100ab18fe(local_c0,&DAT_103839d68);
    if (cVar1 == '\0') {
      cVar1 = FUN_100ab18fe(local_c0,&DAT_103839e00);
      if (cVar1 == '\0') {
        cVar1 = FUN_100ab18fe(local_c0,&DAT_103839e98);
        if (cVar1 == '\0') {
          cVar1 = FUN_100ab18fe(local_c0,&DAT_103839f30);
          if (cVar1 == '\0') {
            cVar1 = FUN_100ab18fe(local_c0,&DAT_103839fc8);
            if (cVar1 == '\0') {
              cVar1 = FUN_100ab18fe(local_c0,&DAT_10383a060);
              if (cVar1 == '\0') {
                if (local_b8 != local_a8) {
                  _free(local_b8);
                }
                goto LAB_100a046e8;
              }
              puVar2 = &DAT_10383a060;
            }
            else {
              puVar2 = &DAT_103839fc8;
            }
          }
          else {
            puVar2 = &DAT_103839f30;
          }
        }
        else {
          puVar2 = &DAT_103839e98;
        }
      }
      else {
        puVar2 = &DAT_103839e00;
      }
    }
    else {
      puVar2 = &DAT_103839d68;
    }
    FUN_100ab1754(param_1,(long)puVar2);
    if (local_b8 != local_a8) {
      _free(local_b8);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


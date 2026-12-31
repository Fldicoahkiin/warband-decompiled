// Combat_message::append_listening_classes_to_string(char*, int const&)  macOS 0x100aaaab0

void FUN_100aaaab0(long param_1,char *param_2,uint *param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
  undefined1 local_4d0 [8];
  undefined1 *local_4c8;
  undefined1 local_4b8 [128];
  char local_438 [8];
  undefined1 *local_430;
  undefined1 local_420 [488];
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar7 = *param_3;
  if (uVar7 < *(uint *)(param_1 + 0x8c)) {
    piVar8 = (int *)(param_1 + 0xc + (long)(int)uVar7 * 4);
    do {
      iVar2 = *piVar8;
      if ((long)iVar2 < 0) {
        FUN_100ab16ee(local_438,"ui_everyone");
        lVar3 = FUN_100919c3a(&DAT_1014652a0,local_438);
LAB_100aaab90:
        pcVar6 = (char *)(lVar3 + 8);
        if (*(char **)(lVar3 + 8) != (char *)0x0) {
          pcVar6 = *(char **)(lVar3 + 8);
        }
        _strcpy(local_238,pcVar6);
        if (local_430 != local_420) {
          _free(local_430);
        }
      }
      else {
        if (8 < iVar2) {
          FUN_100ab16ee(local_438,"ui_everyone_around_me");
          lVar3 = FUN_100919c3a(&DAT_1014652a0,local_438);
          goto LAB_100aaab90;
        }
        plVar1 = (long *)(DAT_1018450c0 + 0x1e8 + (long)iVar2 * 0x98);
        plVar5 = (long *)*plVar1;
        if (plVar5 == (long *)0x0) {
          plVar5 = plVar1;
        }
        _strcpy(local_238,(char *)plVar5);
      }
      if (uVar7 == *param_3) {
        _strcpy(param_2,local_238);
      }
      else {
        _strcpy(local_438,param_2);
        if (uVar7 == *(int *)(param_1 + 0x8c) - 1U) {
          FUN_100ab16ee(local_4d0,"ui_str_and_str");
          lVar4 = FUN_100919c3a(&DAT_1014652a0,local_4d0);
          lVar3 = lVar4 + 8;
          if (*(long *)(lVar4 + 8) != 0) {
            lVar3 = *(long *)(lVar4 + 8);
          }
          FUN_1008ee48e(param_2,0x200,lVar3,local_438,local_238);
        }
        else {
          FUN_100ab16ee(local_4d0,"ui_str_comma_str");
          lVar4 = FUN_100919c3a(&DAT_1014652a0,local_4d0);
          lVar3 = lVar4 + 8;
          if (*(long *)(lVar4 + 8) != 0) {
            lVar3 = *(long *)(lVar4 + 8);
          }
          FUN_1008ee48e(param_2,0x200,lVar3,local_438,local_238);
        }
        if (local_4c8 != local_4b8) {
          _free(local_4c8);
        }
      }
      uVar7 = uVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0x8c));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


// Game_menu::~Game_menu()  macOS 0x1009ebd94

void FUN_1009ebd94(long param_1,long *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  char *pcVar4;
  long *plVar5;
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  char local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x130);
  FUN_1008db332(param_1 + 0x1c8,param_2);
  plVar5 = (long *)(param_3 + 8);
  plVar3 = *(long **)(param_3 + 8);
  if (*(long **)(param_3 + 8) == (long *)0x0) {
    plVar3 = plVar5;
  }
  pcVar4 = *(char **)(param_1 + 0x138);
  if (*(char **)(param_1 + 0x138) == (char *)0x0) {
    pcVar4 = (char *)(param_1 + 0x138);
  }
  _snprintf(local_238,0x200,"menu %s item %s condition",(char *)plVar3,pcVar4);
  FUN_100ab16ee(local_2d0,local_238);
  FUN_100ab1816(param_1 + 0x1d8,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  (**(code **)(*param_2 + 0x78))(param_2,param_1);
  iVar1 = *(int *)(param_1 + 0x14);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 8) + lVar2) == '_') {
        *(undefined1 *)(*(long *)(param_1 + 8) + lVar2) = 0x20;
        iVar1 = *(int *)(param_1 + 0x14);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  FUN_1008db332(param_1 + 0x270,param_2);
  plVar3 = (long *)*plVar5;
  if ((long *)*plVar5 == (long *)0x0) {
    plVar3 = plVar5;
  }
  pcVar4 = (char *)(param_1 + 0x138);
  if (*(char **)(param_1 + 0x138) != (char *)0x0) {
    pcVar4 = *(char **)(param_1 + 0x138);
  }
  _snprintf(local_238,0x200,"menu %s item %s consequence",(char *)plVar3,pcVar4);
  FUN_100ab16ee(local_2d0,local_238);
  FUN_100ab1816(param_1 + 0x280,local_2d0);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x98);
  iVar1 = *(int *)(param_1 + 0xac);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      if (*(char *)(*(long *)(param_1 + 0xa0) + lVar2) == '_') {
        *(undefined1 *)(*(long *)(param_1 + 0xa0) + lVar2) = 0x20;
        iVar1 = *(int *)(param_1 + 0xac);
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


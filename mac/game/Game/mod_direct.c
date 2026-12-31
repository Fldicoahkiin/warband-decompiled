// Game::mod_direct(char const*)  macOS 0x1009b8990

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1009b8990(long param_1,char *param_2)

{
  char *pcVar1;
  undefined1 local_160 [8];
  undefined1 *local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [8];
  undefined1 *local_c0;
  undefined1 local_b0 [128];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_1038396f0 == '\x01') {
    FUN_100ab1754(local_160,param_1 + 0xa8);
    FUN_1008effd4(local_c8,local_160);
    FUN_100ab1816(&DAT_103839490,local_c8);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
    if (local_158 != local_148) {
      _free(local_158);
    }
    FUN_100ab16ee(local_c8,"/");
    FUN_100ab192e(&DAT_103839490,local_c8);
    if (local_c0 == local_b0) goto LAB_1009b8b11;
  }
  else {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab186c(&DAT_103839490,&DAT_10145cb20);
    FUN_100ab16ee(local_c8,"Modules/");
    FUN_100ab192e(&DAT_103839490,local_c8);
    if (local_c0 != local_b0) {
      _free(local_c0);
    }
    FUN_100ab192e(&DAT_103839490,param_1 + 0xa8);
    FUN_100ab16ee(local_c8,"/");
    FUN_100ab192e(&DAT_103839490,local_c8);
    if (local_c0 == local_b0) goto LAB_1009b8b11;
  }
  _free(local_c0);
LAB_1009b8b11:
  DAT_1012c41e0 = 0;
  pcVar1 = (char *)&DAT_103839498;
  if (DAT_103839498 != (char *)0x0) {
    pcVar1 = DAT_103839498;
  }
  _strcpy(&DAT_1012c41e0,pcVar1);
  _strcat(&DAT_1012c41e0,param_2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return &DAT_1012c41e0;
}


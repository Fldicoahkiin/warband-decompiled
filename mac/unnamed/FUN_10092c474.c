// FUN_10092c474  macOS 0x10092c474

float FUN_10092c474(long param_1,undefined8 param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  int aiStack_10038 [2];
  float fStack_10030;
  float fStack_1002c;
  undefined1 auStack_10028 [65544];
  
  lVar1 = *(long *)PTR____stack_chk_guard_100c10798;
  fStack_1002c = *(float *)(param_1 + 0x1c);
  fStack_10030 = *(float *)(param_1 + 0x24) * *param_3;
  FUN_10092a0d3(param_2,auStack_10028,&DAT_100b4efa8,aiStack_10038);
  aiStack_10038[1] = 0;
  fVar2 = FUN_1008d73ea(param_1,(long)auStack_10028,aiStack_10038[0],aiStack_10038 + 1,aiStack_10038
                       );
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar1) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return (fStack_10030 / fStack_1002c) * 1.001 * fVar2;
}


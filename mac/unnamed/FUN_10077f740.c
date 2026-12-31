// FUN_10077f740  macOS 0x10077f740

void FUN_10077f740(long param_1,uint *param_2,undefined8 param_3,undefined4 *param_4,int param_5,
                  float *param_6,float *param_7)

{
  long *plVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint local_458;
  uint uStack_454;
  uint uStack_450;
  uint uStack_44c;
  uint local_448;
  uint uStack_444;
  uint uStack_440;
  uint uStack_43c;
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                             (*(long **)(param_1 + 0x10),*param_4,local_438);
  fVar3 = 0.0;
  fVar2 = 0.0;
  if (plVar1 != (long *)0x0) {
    fVar2 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,param_2);
    local_458 = *param_2 ^ 0x80000000;
    uStack_454 = param_2[1] ^ 0x80000000;
    uStack_450 = param_2[2] ^ 0x80000000;
    uStack_44c = param_2[3] ^ 0x80000000;
    fVar3 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,&local_458);
    fVar3 = -fVar3;
  }
  if (1 < param_5) {
    param_5 = param_5 + -1;
    fVar4 = fVar3;
    do {
      param_4 = param_4 + 5;
      plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                                 (*(long **)(param_1 + 0x10),*param_4,local_238);
      fVar5 = 0.0;
      fVar3 = 0.0;
      if (plVar1 != (long *)0x0) {
        fVar5 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,param_2);
        local_448 = *param_2 ^ 0x80000000;
        uStack_444 = param_2[1] ^ 0x80000000;
        uStack_440 = param_2[2] ^ 0x80000000;
        uStack_43c = param_2[3] ^ 0x80000000;
        fVar3 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,&local_448);
        fVar3 = -fVar3;
      }
      if (fVar4 <= fVar3) {
        fVar3 = fVar4;
      }
      if (fVar5 <= fVar2) {
        fVar5 = fVar2;
      }
      fVar2 = fVar5;
      param_5 = param_5 + -1;
      fVar4 = fVar3;
    } while (param_5 != 0);
  }
  *param_6 = fVar3;
  *param_7 = fVar2;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


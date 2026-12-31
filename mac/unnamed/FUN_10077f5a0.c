// FUN_10077f5a0  macOS 0x10077f5a0

void FUN_10077f5a0(long param_1,uint *param_2,undefined8 param_3,undefined4 *param_4,int param_5,
                  float *param_6,float *param_7)

{
  long *plVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint local_248;
  uint uStack_244;
  uint uStack_240;
  uint uStack_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                             (*(long **)(param_1 + 0x10),*param_4,local_238);
  fVar3 = 0.0;
  fVar4 = 0.0;
  if (plVar1 != (long *)0x0) {
    fVar3 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,param_2);
    local_248 = *param_2 ^ 0x80000000;
    uStack_244 = param_2[1] ^ 0x80000000;
    uStack_240 = param_2[2] ^ 0x80000000;
    uStack_23c = param_2[3] ^ 0x80000000;
    fVar4 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,&local_248);
    fVar4 = -fVar4;
  }
  param_4[2] = fVar4;
  param_4[3] = fVar3;
  if (1 < param_5) {
    pfVar2 = (float *)(param_4 + 8);
    param_5 = param_5 + -1;
    fVar5 = fVar4;
    do {
      plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                                 (*(long **)(param_1 + 0x10),pfVar2[-3],local_238);
      fVar6 = 0.0;
      fVar4 = 0.0;
      if (plVar1 != (long *)0x0) {
        fVar6 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,param_2);
        local_248 = *param_2 ^ 0x80000000;
        uStack_244 = param_2[1] ^ 0x80000000;
        uStack_240 = param_2[2] ^ 0x80000000;
        uStack_23c = param_2[3] ^ 0x80000000;
        fVar4 = (float)(**(code **)(*plVar1 + 0x88))(plVar1,&local_248);
        fVar4 = -fVar4;
      }
      pfVar2[-1] = fVar4;
      *pfVar2 = fVar6;
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
      if (fVar6 <= fVar3) {
        fVar6 = fVar3;
      }
      fVar3 = fVar6;
      pfVar2 = pfVar2 + 5;
      param_5 = param_5 + -1;
      fVar5 = fVar4;
    } while (param_5 != 0);
  }
  *param_6 = fVar4;
  *param_7 = fVar3;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


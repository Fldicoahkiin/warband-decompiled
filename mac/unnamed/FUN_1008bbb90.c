// FUN_1008bbb90  macOS 0x1008bbb90

void FUN_1008bbb90(long *param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  float *pfVar1;
  undefined *puVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  undefined4 local_38;
  long local_20;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_64 = 0xffffffff;
  local_38 = 0;
  local_58 = 0xffffffff;
  local_68 = *(undefined4 *)(param_4 + 1);
  cVar3 = (**(code **)(*param_1 + 0x38))(param_1,param_2,&local_78);
  if (cVar3 != '\0') {
    pfVar1 = *(float **)(param_3 + 0x10);
    fVar6 = pfVar1[1] * local_78;
    fVar8 = pfVar1[2] * local_78;
    fVar5 = local_78 * pfVar1[3];
    fVar7 = pfVar1[6] * local_74;
    fVar4 = local_74 * pfVar1[7];
    local_78 = pfVar1[8] * local_70 + pfVar1[4] * local_74 + *pfVar1 * local_78;
    local_74 = pfVar1[9] * local_70 + pfVar1[5] * local_74 + fVar6;
    local_6c = local_70 * pfVar1[0xb] + fVar4 + fVar5;
    local_70 = pfVar1[10] * local_70 + fVar7 + fVar8;
    (**(code **)*param_4)(param_4,param_3,&local_78);
  }
  if (*(long *)puVar2 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


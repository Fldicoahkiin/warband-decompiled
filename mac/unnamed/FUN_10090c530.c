// FUN_10090c530  macOS 0x10090c530

void FUN_10090c530(undefined8 param_1,float *param_2,undefined8 param_3)

{
  float fVar1;
  long lVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 local_c8;
  undefined8 local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar3 = *param_2;
  uVar4 = 0;
  fVar1 = param_2[4];
  if (fVar3 <= fVar1) {
    local_b4 = param_2[1];
    local_b0 = param_2[2];
    local_94 = param_2[5];
    local_70 = param_2[6];
    lVar2 = 0;
    local_b8 = fVar3;
    local_a8 = fVar1;
    local_a4 = local_b4;
    local_a0 = local_b0;
    local_98 = fVar3;
    local_90 = local_b0;
    local_88 = fVar1;
    local_84 = local_94;
    local_80 = local_b0;
    local_78 = fVar3;
    local_74 = local_b4;
    local_68 = fVar1;
    local_64 = local_b4;
    local_60 = local_70;
    local_58 = fVar3;
    local_54 = local_94;
    local_50 = local_70;
    local_48 = fVar1;
    local_44 = local_94;
    local_40 = local_70;
    do {
      local_c8 = FUN_1008e15d6(param_3,(long)&local_b8 + lVar2);
      local_c0 = CONCAT44(uVar4,fVar3);
      FUN_1008dd186(param_1,&local_c8);
      lVar2 = lVar2 + 0x10;
    } while (lVar2 != 0x80);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


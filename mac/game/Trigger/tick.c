// Trigger::tick(int)  macOS 0x1008e41fe

void FUN_1008e41fe(float *param_1,int param_2)

{
  char cVar1;
  float fVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  undefined4 local_ac;
  undefined1 local_a8 [128];
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar2 = param_1[3];
  if (fVar2 == 0.0) {
LAB_1008e427b:
    fVar2 = *param_1;
    if (-0.1 < fVar2) {
      if (param_2 < 0) goto LAB_1008e436f;
      if ((float)((&DAT_101843d90)[(int)param_1[0x58]] - *(long *)(param_1 + 0x5a)) / 100000.0 <
          fVar2) goto LAB_1008e43f1;
      *(undefined8 *)(param_1 + 0x5a) = (&DAT_101843d90)[(int)param_1[0x58]];
      local_ac = 0;
      cVar1 = FUN_100ae83da(param_1 + 4,param_2,0,&local_ac,local_a8);
      if (cVar1 == '\0') goto LAB_1008e436f;
      lVar3 = (&DAT_101843d90)[(int)param_1[0x5c]];
      *(long *)(param_1 + 0x5e) = lVar3;
      param_1[3] = 1.4013e-45;
      lVar4 = lVar3;
      goto LAB_1008e4390;
    }
    fVar5 = (float)_floorf();
    if ((int)fVar5 + (uint)(0.5 < fVar2 - fVar5) != param_2) {
LAB_1008e436f:
      fVar2 = param_1[3];
      goto LAB_1008e4372;
    }
    local_ac = 0;
    cVar1 = FUN_100ae83da(param_1 + 4,param_2,0,&local_ac,local_a8);
    if (cVar1 == '\0') goto LAB_1008e436f;
  }
  else {
    if (fVar2 == 2.8026e-45) {
      if (param_1[2] <=
          (float)((&DAT_101843d90)[(int)param_1[0x60]] - *(long *)(param_1 + 0x62)) / 100000.0) {
        param_1[3] = 0.0;
        *(undefined8 *)(param_1 + 0x5a) = (&DAT_101843d90)[(int)param_1[0x58]];
        goto LAB_1008e427b;
      }
      goto LAB_1008e436f;
    }
LAB_1008e4372:
    if (fVar2 != 1.4013e-45) goto LAB_1008e43f1;
    lVar4 = *(long *)(param_1 + 0x5e);
    lVar3 = (&DAT_101843d90)[(int)param_1[0x5c]];
LAB_1008e4390:
    if ((float)(lVar3 - lVar4) / 100000.0 < param_1[1]) goto LAB_1008e43f1;
  }
  *(undefined8 *)(param_1 + 0x62) = (&DAT_101843d90)[(int)param_1[0x60]];
  param_1[3] = 2.8026e-45;
  local_ac = 0;
  FUN_100ae83da(param_1 + 0x2e,param_2,0,&local_ac,local_a8);
LAB_1008e43f1:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


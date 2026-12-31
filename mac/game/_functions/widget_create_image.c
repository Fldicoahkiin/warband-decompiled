// widget_create_image(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&, float const&)  macOS 0x1009956b9

long * FUN_1009956b9(long *param_1,undefined8 param_2,undefined8 param_3,float *param_4,
                    float *param_5,float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  code *pcVar6;
  float local_200;
  float local_1fc;
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = operator_new(0x318);
  FUN_1009299b8(plVar4);
  fVar1 = *param_4;
  fVar2 = *param_5;
  if (((((fVar1 != -1.0) || (NAN(fVar1))) || (fVar2 != -1.0)) || ((NAN(fVar2) || (*param_6 != 0.0)))
      ) || (NAN(*param_6))) {
LAB_100995859:
    *(float *)((long)plVar4 + 0x1ac) = fVar1;
    *(float *)(plVar4 + 0x36) = fVar2;
    plVar3 = (long *)plVar4[0x5d];
    if (plVar3 == (long *)0x0) {
      *(float *)((long)plVar4 + 0x1a4) = fVar1;
      *(float *)(plVar4 + 0x35) = fVar2;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,plVar4);
    }
    (**(code **)(*plVar4 + 0xe8))(plVar4);
    local_200 = *param_6;
    local_1fc = *param_7;
    (**(code **)(*plVar4 + 0xf0))(plVar4);
  }
  else {
    if ((*param_7 != 0.0) || (NAN(*param_7))) goto LAB_100995859;
    FUN_100ab16ee(&local_200,"_");
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,param_1 + 99);
    FUN_100ab192e(local_168,&local_200);
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0[0] = 0;
    local_c8 = local_b8;
    FUN_100ab1816(local_d0,local_168);
    FUN_100ab192e(local_d0,param_2);
    FUN_100933e0a(plVar4,local_d0);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
  }
  if ((*(float *)((long)plVar4 + 0x1b4) == 0.0) && (!NAN(*(float *)((long)plVar4 + 0x1b4)))) {
    if ((*(float *)(plVar4 + 0x37) == 0.0) && (!NAN(*(float *)(plVar4 + 0x37)))) {
      pcVar6 = *(code **)(*plVar4 + 0x130);
      goto LAB_1009958f8;
    }
  }
  pcVar6 = *(code **)(*plVar4 + 0x120);
LAB_1009958f8:
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,param_3);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar6)(plVar4,0,uVar5);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}


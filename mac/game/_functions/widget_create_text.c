// widget_create_text(rglContainer_widget*, rglString const&, rglString const&, float const&, float const&, float const&)  macOS 0x100956383

long * FUN_100956383(long *param_1,undefined8 param_2,long param_3,float *param_4,float *param_5,
                    float *param_6)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  float local_200;
  float local_1fc;
  undefined1 *local_1f8;
  int local_1ec;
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
  plVar6 = operator_new(0x318);
  FUN_1009299b8(plVar6);
  fVar1 = *param_4;
  fVar2 = *param_5;
  if ((((fVar1 != -1.0) || (NAN(fVar1))) || (fVar2 != -1.0)) ||
     (((NAN(fVar2) || (*param_6 != 0.0)) || (NAN(*param_6))))) {
    *(float *)((long)plVar6 + 0x1ac) = fVar1;
    *(float *)(plVar6 + 0x36) = fVar2;
    plVar3 = (long *)plVar6[0x5d];
    if (plVar3 == (long *)0x0) {
      *(float *)((long)plVar6 + 0x1a4) = fVar1;
      *(float *)(plVar6 + 0x35) = fVar2;
    }
    else {
      (**(code **)(*plVar3 + 0xe0))(plVar3,plVar6);
    }
    (**(code **)(*plVar6 + 0xe8))(plVar6);
    local_200 = 7.17465e-43;
    (**(code **)(*plVar6 + 0x110))(plVar6,&local_200);
    local_200 = *param_6;
    local_1fc = local_200;
    (**(code **)(*plVar6 + 0x100))(plVar6,&local_200);
  }
  else {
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
    FUN_100933e0a(plVar6,local_d0);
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
  FUN_100ab16ee(&local_200);
  if (*(int *)(param_3 + 0x14) < local_1ec) {
LAB_1009565eb:
    bVar5 = false;
  }
  else {
    bVar5 = true;
    if (0 < local_1ec) {
      lVar7 = 0;
      do {
        if (*(char *)(*(long *)(param_3 + 8) + lVar7) != local_1f8[lVar7]) goto LAB_1009565eb;
        lVar7 = lVar7 + 1;
      } while (lVar7 < local_1ec);
    }
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  pcVar4 = *(code **)(*plVar6 + 0x198);
  if (bVar5) {
    param_3 = FUN_100919c3a(&DAT_1014652a0,param_3);
  }
  (*pcVar4)(plVar6,param_3);
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar6);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar6;
}


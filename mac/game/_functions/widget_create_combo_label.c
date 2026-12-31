// widget_create_combo_label(rglContainer_widget*, rglString const&, float const&, float const&, float const&)  macOS 0x1009576ef

long * FUN_1009576ef(long *param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  long *plVar3;
  long *plVar4;
  undefined **ppuVar5;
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
  plVar4 = operator_new(0x408);
  FUN_100929938(plVar4,param_2);
  ppuVar5 = &PTR_FUN_100dd33d0;
  *plVar4 = (long)&PTR_FUN_100dd33d0;
  *(undefined8 *)((long)plVar4 + 0x2fc) = 0;
  plVar4[0x7f] = 0;
  plVar4[0x7e] = 0;
  plVar4[0x7d] = 0;
  plVar4[0x7c] = 0;
  plVar4[0x7b] = 0;
  plVar4[0x7a] = 0;
  *(undefined1 *)(plVar4 + 0x80) = 1;
  fVar1 = *param_3;
  fVar2 = *param_4;
  if ((((fVar1 == -1.0) && (!NAN(fVar1))) && (fVar2 == -1.0)) && (!NAN(fVar2))) {
    if ((*param_5 == 0.0) && (!NAN(*param_5))) {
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
      local_1fc = *(float *)((long)plVar4 + 0x2d4) * 50.0;
      *(ulong *)((long)plVar4 + 0x19c) = CONCAT44(local_1fc,*(float *)(plVar4 + 0x5a) * 50.0);
      local_200 = *(float *)(plVar4 + 0x5a) * 50.0 * 0.04 * 8.2;
      local_1fc = local_1fc * 0.04;
      (**(code **)(*plVar4 + 0xf0))(plVar4);
      FUN_100a1f4d0(plVar4);
      goto LAB_100957a12;
    }
  }
  *(ulong *)((long)plVar4 + 0x1ac) = CONCAT44(fVar2,fVar1);
  plVar3 = (long *)plVar4[0x5d];
  if (plVar3 == (long *)0x0) {
    *(ulong *)((long)plVar4 + 0x1a4) = CONCAT44(fVar2,fVar1);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar4);
    ppuVar5 = (undefined **)*plVar4;
  }
  (*(code *)ppuVar5[0x1d])(plVar4);
  local_200 = *param_5;
  local_1fc = local_200;
  (**(code **)(*plVar4 + 0x100))(plVar4,&local_200);
  local_1fc = *(float *)((long)plVar4 + 0x2d4) * 50.0;
  *(ulong *)((long)plVar4 + 0x19c) = CONCAT44(local_1fc,*(float *)(plVar4 + 0x5a) * 50.0);
  local_200 = *(float *)(plVar4 + 0x5a) * 50.0 * 0.04 * 8.2;
  local_1fc = local_1fc * 0.04;
  (**(code **)(*plVar4 + 0xf0))(plVar4,&local_200);
  FUN_100a1f4d0(plVar4);
LAB_100957a12:
  (**(code **)(*param_1 + 0x1e8))(param_1,plVar4);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar4;
}


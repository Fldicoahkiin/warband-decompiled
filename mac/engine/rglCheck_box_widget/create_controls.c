// rglCheck_box_widget::create_controls()  macOS 0x100a1b744

float FUN_100a1b744(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float local_d0;
  float local_cc;
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  (**(code **)(*param_1 + 0x1e0))();
  fVar7 = FUN_100a1a416(param_1);
  puVar3 = operator_new(800);
  FUN_1009299b8(puVar3);
  *(undefined4 *)((long)puVar3 + 0x314) = 0;
  *(undefined1 *)((long)puVar3 + 0x222) = 0;
  ppuVar4 = &PTR_FUN_1012c2950;
  *puVar3 = &PTR_FUN_1012c2950;
  *(undefined1 *)(puVar3 + 99) = 0;
  *(undefined4 *)((long)puVar3 + 0x31c) = 0;
  param_1[0x7a] = (long)puVar3;
  lVar6 = (ulong)(uint)(*(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x7c) * 0.3) << 0x20;
  *(long *)((long)puVar3 + 0x1ac) = lVar6;
  plVar1 = (long *)puVar3[0x5d];
  if (plVar1 == (long *)0x0) {
    *(long *)((long)puVar3 + 0x1a4) = lVar6;
  }
  else {
    (**(code **)(*plVar1 + 0xe0))(plVar1,puVar3);
    ppuVar4 = (undefined **)*puVar3;
  }
  (*(code *)ppuVar4[0x1d])(puVar3);
  local_d0 = *(float *)((long)param_1 + 0x19c) * *(float *)(param_1 + 0x7c);
  local_cc = *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x34);
  (**(code **)(*(long *)param_1[0x7a] + 0xf0))();
  plVar1 = (long *)param_1[0x7a];
  pcVar2 = *(code **)(*plVar1 + 0x120);
  FUN_100ab16ee(&local_d0,"checkbox_off");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar1,4,uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  plVar1 = (long *)param_1[0x7a];
  pcVar2 = *(code **)(*plVar1 + 0x120);
  FUN_100ab16ee(&local_d0,"checkbox_on");
  uVar5 = FUN_100a5d7b0(&DAT_10384ba20,(long)&local_d0);
  uVar5 = FUN_1008d7db0(uVar5);
  (*pcVar2)(plVar1,3,uVar5);
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  (**(code **)(*param_1 + 0x1e8))(param_1,param_1[0x7a]);
  FUN_100ab16ee(&local_d0,"label");
  lVar6 = FUN_100956383(param_1,&local_d0,param_1 + 0x46);
  param_1[0x7b] = lVar6;
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  FUN_100ab186c(param_1 + 0x46,"");
  local_d0 = *(float *)((long)param_1 + 0x19c) * *(float *)(param_1 + 0x7c) * 1.2 +
             *(float *)(param_1[0x7b] + 0x1b4);
  fVar8 = *(float *)(param_1 + 0x7c) * *(float *)(param_1 + 0x34) * 1.3;
  local_cc = *(float *)(param_1[0x7b] + 0x1b8);
  if (local_cc <= fVar8) {
    local_cc = fVar8;
  }
  (**(code **)(*param_1 + 0xf0))(param_1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return fVar7;
}


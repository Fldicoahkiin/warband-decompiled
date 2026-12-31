// _hkAgent1nMachine_UpdateShapeCollectionFilterVisitor  macOS 0x10089aba0

byte * FUN_10089aba0(long *param_1,byte *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long *plVar2;
  code *pcVar3;
  char cVar4;
  undefined8 *puVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined1 local_5a0 [8];
  undefined8 local_598;
  undefined4 local_590;
  undefined8 local_588;
  long local_580;
  undefined1 local_578 [128];
  undefined1 local_4f8 [704];
  undefined1 local_238 [512];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(undefined4 *)(param_2 + 8);
  plVar2 = *(long **)(param_1[4] + 0x18);
  cVar4 = (**(code **)(*plVar2 + 0x38))(plVar2,param_1[4],*param_1,param_1[1],param_1[3],uVar1);
  if (cVar4 == '\0') {
    (**(code **)(*(long *)param_1[4] + 0x1ff8 + (ulong)param_2[1] * 0x60))
              (param_2,param_3,param_1[5],param_1[6]);
  }
  else {
    pcVar3 = *(code **)(*(long *)param_1[4] + 0x2020 + (ulong)param_2[1] * 0x60);
    if (pcVar3 != (code *)0x0) {
      local_598 = (**(code **)(*(long *)param_1[3] + 0x30))((long *)param_1[3],uVar1,local_238);
      local_580 = param_1[1];
      local_588 = *(undefined8 *)(local_580 + 0x10);
      puVar8 = (undefined8 *)*param_1;
      bVar6 = *param_2;
      local_590 = uVar1;
      if ((bVar6 & 8) == 0) {
        puVar5 = &local_598;
      }
      else {
        local_5a0[0] = 0;
        puVar5 = (undefined8 *)FUN_1008bc7d0(&local_598,local_578,local_4f8,4,local_5a0);
        bVar6 = *param_2;
      }
      if (((bVar6 & 7) == 3) || ((bVar6 & 7) == 5)) {
        puVar7 = puVar8;
        puVar8 = puVar5;
      }
      else {
        puVar7 = puVar5;
      }
      (*pcVar3)(param_2,param_3,puVar8,puVar7,param_1[4],param_1[5],param_1[6]);
      plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    }
    param_2 = param_2 + param_2[3];
  }
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_2;
}


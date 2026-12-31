// _hkAgentNmMachine_UpdateShapeCollectionFilterVisitor  macOS 0x10089c690

byte * FUN_10089c690(long *param_1,byte *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  char cVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined1 local_b00 [8];
  undefined8 local_af8;
  undefined4 local_af0;
  undefined8 local_ae8;
  long local_ae0;
  undefined8 local_ad8;
  undefined4 local_ad0;
  undefined8 local_ac8;
  long local_ac0;
  undefined1 local_ab8 [128];
  undefined1 local_a38 [128];
  undefined1 local_9b8 [704];
  undefined1 local_6f8 [704];
  undefined1 local_438 [512];
  undefined1 local_238 [512];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  plVar3 = *(long **)(param_1[4] + 0x18);
  cVar5 = (**(code **)(*plVar3 + 0x40))
                    (plVar3,param_1[4],*param_1,param_1[1],param_1[2],param_1[3],uVar1,uVar2);
  if (cVar5 == '\0') {
    (**(code **)(*(long *)param_1[4] + 0x1ff8 + (ulong)param_2[1] * 0x60))
              (param_2,param_3,param_1[5],param_1[6]);
  }
  else {
    pcVar4 = *(code **)(*(long *)param_1[4] + 0x2020 + (ulong)param_2[1] * 0x60);
    if (pcVar4 != (code *)0x0) {
      uVar7 = (**(code **)(*(long *)param_1[3] + 0x30))((long *)param_1[3],uVar2,local_238);
      local_af8 = (**(code **)(*(long *)param_1[2] + 0x30))((long *)param_1[2],uVar1,local_438);
      local_ac0 = param_1[1];
      local_ac8 = *(undefined8 *)(local_ac0 + 0x10);
      local_ae0 = *param_1;
      local_ae8 = *(undefined8 *)(local_ae0 + 0x10);
      bVar6 = *param_2;
      local_af0 = uVar1;
      local_ad8 = uVar7;
      local_ad0 = uVar2;
      if ((bVar6 & 8) == 0) {
        puVar9 = &local_af8;
        puVar8 = &local_ad8;
      }
      else {
        local_b00[0] = 0;
        puVar8 = (undefined8 *)FUN_1008bc7d0(&local_ad8,local_a38,local_6f8,4,local_b00);
        puVar9 = (undefined8 *)FUN_1008bc7d0(&local_af8,local_ab8,local_9b8,4,local_b00);
        bVar6 = *param_2;
      }
      plVar11 = (long *)PTR____stack_chk_guard_100c10798;
      if (((bVar6 & 7) == 3) || ((bVar6 & 7) == 5)) {
        puVar10 = puVar9;
        puVar9 = puVar8;
      }
      else {
        puVar10 = puVar8;
      }
      (*pcVar4)(param_2,param_3,puVar9,puVar10,param_1[4],param_1[5],param_1[6]);
    }
    param_2 = param_2 + param_2[3];
  }
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return param_2;
}


// _hkAgentNmMachine_UpdateShapeCollectionFilterVisitor  Linux 0x1227670

byte * hkAgentNmMachine_UpdateShapeCollectionFilterVisitor
                 (long *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  code *pcVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long in_FS_OFFSET;
  undefined1 local_b09;
  undefined8 local_b08;
  undefined4 local_b00;
  undefined8 local_af8;
  long local_af0;
  undefined8 local_ae8;
  undefined4 local_ae0;
  undefined8 local_ad8;
  long local_ad0;
  undefined1 local_ac8 [128];
  undefined1 local_a48 [128];
  undefined1 local_9c8 [704];
  undefined1 local_708 [704];
  undefined1 local_448 [512];
  undefined1 local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  plVar4 = *(long **)(param_1[4] + 0x18);
  cVar6 = (**(code **)(*plVar4 + 0x40))
                    (plVar4,param_1[4],*param_1,param_1[1],param_1[2],param_1[3],uVar2,uVar3);
  if (cVar6 == '\0') {
    (**(code **)(*(long *)param_1[4] + 0x1ff8 + (ulong)param_2[1] * 0x60))
              (param_2,param_3,param_1[5],param_1[6],*(long *)param_1[4]);
  }
  else {
    pcVar5 = *(code **)((ulong)param_2[1] * 0x60 + *(long *)param_1[4] + 0x2020);
    if (pcVar5 != (code *)0x0) {
      uVar7 = (**(code **)(*(long *)param_1[3] + 0x30))((long *)param_1[3],uVar3,local_448);
      local_ae8 = (**(code **)(*(long *)param_1[2] + 0x30))((long *)param_1[2],uVar2,local_248);
      local_af0 = param_1[1];
      bVar1 = *param_2;
      puVar8 = &local_b08;
      local_af8 = *(undefined8 *)(local_af0 + 0x10);
      local_ad0 = *param_1;
      local_ad8 = *(undefined8 *)(local_ad0 + 0x10);
      puVar9 = &local_ae8;
      local_b08 = uVar7;
      local_b00 = uVar3;
      local_ae0 = uVar2;
      if ((bVar1 & 8) != 0) {
        local_b09 = 0;
        puVar8 = (undefined8 *)
                 hkAgentMachine_processTransformedShapes
                           (&local_b08,local_ac8,local_9c8,4,&local_b09);
        puVar9 = (undefined8 *)
                 hkAgentMachine_processTransformedShapes
                           (&local_ae8,local_a48,local_708,4,&local_b09);
        bVar1 = *param_2;
      }
      if ((bVar1 & 7) == 5 || (bVar1 & 7) == 3) {
        (*pcVar5)(param_2,param_3,puVar8,puVar9,param_1[4],param_1[5],param_1[6]);
      }
      else {
        (*pcVar5)(param_2,param_3,puVar9,puVar8,param_1[4],param_1[5],param_1[6]);
      }
    }
    param_2 = param_2 + param_2[3];
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


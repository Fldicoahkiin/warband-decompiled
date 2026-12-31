// _hkAgent1nMachine_UpdateShapeCollectionFilterVisitor  Linux 0x1225b30

byte * hkAgent1nMachine_UpdateShapeCollectionFilterVisitor
                 (undefined8 *param_1,byte *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  char cVar6;
  undefined8 *puVar7;
  long in_FS_OFFSET;
  undefined1 local_599;
  undefined8 local_598;
  undefined4 local_590;
  undefined8 local_588;
  long local_580;
  undefined1 local_578 [128];
  undefined1 local_4f8 [704];
  undefined1 local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar2 = *(undefined4 *)(param_2 + 8);
  plVar3 = *(long **)(param_1[4] + 0x18);
  cVar6 = (**(code **)(*plVar3 + 0x38))(plVar3,param_1[4],*param_1,param_1[1],param_1[3],uVar2);
  if (cVar6 == '\0') {
    (**(code **)(*(long *)param_1[4] + 0x1ff8 + (ulong)param_2[1] * 0x60))
              (param_2,param_3,param_1[5],param_1[6],*(long *)param_1[4]);
  }
  else {
    pcVar4 = *(code **)((ulong)param_2[1] * 0x60 + *(long *)param_1[4] + 0x2020);
    if (pcVar4 != (code *)0x0) {
      local_598 = (**(code **)(*(long *)param_1[3] + 0x30))((long *)param_1[3],uVar2,local_238);
      local_580 = param_1[1];
      bVar1 = *param_2;
      puVar7 = &local_598;
      uVar5 = *param_1;
      local_588 = *(undefined8 *)(local_580 + 0x10);
      local_590 = uVar2;
      if ((bVar1 & 8) != 0) {
        local_599 = 0;
        puVar7 = (undefined8 *)
                 hkAgentMachine_processTransformedShapes(puVar7,local_578,local_4f8,4,&local_599);
        bVar1 = *param_2;
      }
      if ((bVar1 & 7) == 5 || (bVar1 & 7) == 3) {
        (*pcVar4)(param_2,param_3,puVar7,uVar5,param_1[4],param_1[5],param_1[6]);
      }
      else {
        (*pcVar4)(param_2,param_3,uVar5,puVar7,param_1[4],param_1[5],param_1[6]);
      }
    }
    param_2 = param_2 + param_2[3];
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_2;
}


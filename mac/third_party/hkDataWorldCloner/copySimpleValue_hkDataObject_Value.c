// void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>(hkDataObject_Value, hkDataObject_Value const&)  macOS 0x10084ad50

/* void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>(hkDataObject_Value,
   hkDataObject_Value const&) */

void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>
               (undefined8 param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  long *local_38;
  long *local_30;
  
  puVar3 = (undefined4 *)FUN_10084f4f0(param_4);
  switch(*puVar3) {
  case 2:
  case 4:
    uVar5 = (**(code **)(*(long *)*param_4 + 0x68))((long *)*param_4,param_4[1]);
    (**(code **)(*param_2 + 200))(param_2,param_3,uVar5);
    break;
  case 3:
    (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,param_4[1]);
    (**(code **)(*param_2 + 0xa8))(param_2,param_3);
    break;
  case 5:
    uVar5 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,param_4[1]);
    (**(code **)(*param_2 + 0xa0))(param_2,param_3,uVar5);
    break;
  case 6:
  case 7:
    plVar4 = (long *)(**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,param_4[1]);
    if (plVar4 != (long *)0x0) {
      *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
      *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    }
    local_38 = plVar4;
    FUN_10084a020(&local_30,param_1,&local_38);
    (**(code **)(*param_2 + 0x90))(param_2,param_3,local_30);
    if (local_30 != (long *)0x0) {
      *(short *)(local_30 + 1) = (short)local_30[1] + -1;
      piVar1 = (int *)((long)local_30 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*local_30 + 8))();
      }
    }
    if (plVar4 != (long *)0x0) {
      *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
      piVar1 = (int *)((long)plVar4 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
    break;
  case 9:
    if (**(int **)(puVar3 + 2) == 3) {
      uVar2 = FUN_100851040(puVar3);
      uVar5 = (**(code **)(*(long *)*param_4 + 0x78))((long *)*param_4,param_4[1],uVar2);
      uVar2 = FUN_100851040(puVar3);
      (**(code **)(*param_2 + 0xb8))(param_2,param_3,uVar5,uVar2);
    }
  }
  return;
}


// void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>(hkDataArray_Value, hkDataArray_Value const&)  macOS 0x10084aba0

/* void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>(hkDataArray_Value, hkDataArray_Value
   const&) */

void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>
               (undefined8 param_1,long *param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  long *local_38;
  long *local_30;
  
  puVar2 = (undefined4 *)(**(code **)(*(long *)*param_4 + 0x10))();
  switch(*puVar2) {
  case 2:
  case 4:
    uVar4 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0xa8))(param_2,param_3,uVar4);
    break;
  case 3:
    (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0x88))(param_2,param_3);
    break;
  case 5:
    uVar4 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0x78))(param_2,param_3,uVar4);
    break;
  case 6:
  case 7:
    plVar3 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                               ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (plVar3 != (long *)0x0) {
      *(short *)(plVar3 + 1) = (short)plVar3[1] + 1;
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
    }
    local_38 = plVar3;
    FUN_10084a020(&local_30,param_1,&local_38);
    (**(code **)(*param_2 + 0xb8))(param_2,param_3,local_30);
    if (local_30 != (long *)0x0) {
      *(short *)(local_30 + 1) = (short)local_30[1] + -1;
      piVar1 = (int *)((long)local_30 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*local_30 + 8))();
      }
    }
    if (plVar3 != (long *)0x0) {
      *(short *)(plVar3 + 1) = (short)plVar3[1] + -1;
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    break;
  case 9:
    if (**(int **)(puVar2 + 2) == 3) {
      FUN_100851040(puVar2);
      uVar4 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,*(undefined4 *)(param_4 + 1))
      ;
      FUN_100851040(puVar2);
      (**(code **)(*param_2 + 0x68))(param_2,param_3,uVar4);
    }
  }
  return;
}


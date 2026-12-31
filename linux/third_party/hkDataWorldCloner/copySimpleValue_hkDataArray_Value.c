// void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>(hkDataArray_Value, hkDataArray_Value const&)  Linux 0x13604d0

/* void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>(hkDataArray_Value, hkDataArray_Value
   const&) */

void hkDataWorldCloner::copySimpleValue<hkDataArray_Value>
               (hkDataWorldCloner *param_1,long *param_2,undefined4 param_3,undefined8 *param_4)

{
  int *piVar1;
  Type *this;
  undefined8 uVar2;
  long *local_48 [2];
  long *local_38 [2];
  
  this = (Type *)(**(code **)(*(long *)*param_4 + 0x10))();
  switch(*(undefined4 *)this) {
  case 2:
  case 4:
    uVar2 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0xa8))(param_2,param_3,uVar2);
    break;
  case 3:
    (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0x88))(param_2,param_3);
    break;
  case 5:
    uVar2 = (**(code **)(*(long *)*param_4 + 0x70))((long *)*param_4,*(undefined4 *)(param_4 + 1));
    (**(code **)(*param_2 + 0x78))(param_2,param_3,uVar2);
    break;
  case 6:
  case 7:
    local_48[0] = (long *)(**(code **)(*(long *)*param_4 + 0xb0))
                                    ((long *)*param_4,*(undefined4 *)(param_4 + 1));
    if (local_48[0] != (long *)0x0) {
      *(int *)((long)local_48[0] + 0xc) = *(int *)((long)local_48[0] + 0xc) + 1;
      *(uint *)(local_48[0] + 1) =
           *(uint *)(local_48[0] + 1) + 1 & 0xffff | *(uint *)(local_48[0] + 1) & 0xffff0000;
    }
    copyObject(local_38,param_1,(hkDataObject *)local_48);
    (**(code **)(*param_2 + 0xb8))(param_2,param_3,local_38[0]);
    if (local_38[0] != (long *)0x0) {
      piVar1 = (int *)((long)local_38[0] + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(local_38[0] + 1) =
           *(uint *)(local_38[0] + 1) - 1 & 0xffff | *(uint *)(local_38[0] + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*local_38[0] + 8))();
      }
    }
    if (local_48[0] != (long *)0x0) {
      piVar1 = (int *)((long)local_48[0] + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(local_48[0] + 1) =
           *(uint *)(local_48[0] + 1) - 1 & 0xffff | *(uint *)(local_48[0] + 1) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*local_48[0] + 8))();
      }
    }
    break;
  case 9:
    if (**(int **)(this + 8) == 3) {
      hkTypeManager::Type::getTupleSize(this);
      hkTypeManager::Type::getTupleSize(this);
      uVar2 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,*(undefined4 *)(param_4 + 1))
      ;
      (**(code **)(*param_2 + 0x68))(param_2,param_3,uVar2);
    }
  }
  return;
}


// void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>(hkDataObject_Value, hkDataObject_Value const&)  Linux 0x13602e0

/* void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>(hkDataObject_Value,
   hkDataObject_Value const&) */

void hkDataWorldCloner::copySimpleValue<hkDataObject_Value>
               (hkDataWorldCloner *param_1,long *param_2,undefined8 param_3,
               hkDataObject_Value *param_4,undefined8 param_5,undefined8 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Type *this;
  undefined8 uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *local_48 [2];
  long *local_38 [2];
  
  plVar6 = param_2;
  uVar5 = param_3;
  this = (Type *)hkDataObject_Value::getType(param_4);
  switch(*(undefined4 *)this) {
  case 2:
  case 4:
    uVar5 = (**(code **)(**(long **)param_4 + 0x68))(*(long **)param_4,*(undefined8 *)(param_4 + 8))
    ;
    (**(code **)(*param_2 + 200))(param_2,param_3,uVar5);
    break;
  case 3:
    (**(code **)(**(long **)param_4 + 0x80))(*(long **)param_4,*(undefined8 *)(param_4 + 8));
    (**(code **)(*param_2 + 0xa8))(param_2,param_3);
    break;
  case 5:
    uVar5 = (**(code **)(**(long **)param_4 + 0x60))(*(long **)param_4,*(undefined8 *)(param_4 + 8))
    ;
    (**(code **)(*param_2 + 0xa0))(param_2,param_3,uVar5);
    break;
  case 6:
  case 7:
    local_48[0] = (long *)(**(code **)(**(long **)param_4 + 0x70))
                                    (*(long **)param_4,*(undefined8 *)(param_4 + 8));
    if (local_48[0] != (long *)0x0) {
      *(int *)((long)local_48[0] + 0xc) = *(int *)((long)local_48[0] + 0xc) + 1;
      *(uint *)(local_48[0] + 1) =
           *(uint *)(local_48[0] + 1) + 1 & 0xffff | *(uint *)(local_48[0] + 1) & 0xffff0000;
    }
    copyObject(local_38,param_1,(hkDataObject *)local_48);
    (**(code **)(*param_2 + 0x90))(param_2,param_3,local_38[0]);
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
      uVar2 = hkTypeManager::Type::getTupleSize(this);
      uVar3 = hkTypeManager::Type::getTupleSize(this);
      uVar4 = (**(code **)(**(long **)param_4 + 0x78))
                        (*(long **)param_4,*(undefined8 *)(param_4 + 8),uVar3);
      (**(code **)(*param_2 + 0xb8))(param_2,param_3,uVar4,uVar2,*param_2,param_6,plVar6,uVar5);
    }
  }
  return;
}


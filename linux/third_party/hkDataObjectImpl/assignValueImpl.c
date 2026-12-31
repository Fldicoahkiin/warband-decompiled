// hkDataObjectImpl::assignValueImpl(hkDataObjectImpl*, _hkDataObject_MemberHandle const*, hkDataObject_Value const&)  Linux 0x1357e80

/* hkDataObjectImpl::assignValueImpl(hkDataObjectImpl*, _hkDataObject_MemberHandle const*,
   hkDataObject_Value const&) */

void hkDataObjectImpl::assignValueImpl
               (hkDataObjectImpl *param_1,_hkDataObject_MemberHandle *param_2,
               hkDataObject_Value *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  Type *this;
  undefined8 uVar3;
  long *plVar4;
  
  this = (Type *)hkDataObject_Value::getType(param_3);
  switch(*(undefined4 *)this) {
  case 2:
  case 4:
    uVar2 = (**(code **)(**(long **)param_3 + 0x68))(*(long **)param_3,*(undefined8 *)(param_3 + 8))
    ;
                    /* WARNING: Could not recover jumptable at 0x01357f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 0xc0))
              (param_1,param_2,uVar2,*(code **)(*(long *)param_1 + 0xc0));
    return;
  case 3:
    (**(code **)(**(long **)param_3 + 0x80))(*(long **)param_3,*(undefined8 *)(param_3 + 8));
                    /* WARNING: Could not recover jumptable at 0x01357fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 0xa8))(param_1,param_2);
    return;
  case 5:
    uVar3 = (**(code **)(**(long **)param_3 + 0x60))(*(long **)param_3,*(undefined8 *)(param_3 + 8))
    ;
                    /* WARNING: Could not recover jumptable at 0x01357ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1 + 0xa0))
              (param_1,param_2,uVar3,*(code **)(*(long *)param_1 + 0xa0));
    return;
  case 6:
  case 7:
    plVar4 = (long *)(**(code **)(**(long **)param_3 + 0x70))
                               (*(long **)param_3,*(undefined8 *)(param_3 + 8));
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x013580ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1 + 0x90))(param_1,param_2,0);
      return;
    }
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
    (**(code **)(*(long *)param_1 + 0x90))(param_1,param_2,plVar4);
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0135807e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 8))(plVar4);
      return;
    }
    break;
  case 9:
    if (**(int **)(this + 8) == 3) {
      uVar2 = hkTypeManager::Type::getTupleSize(this);
      uVar3 = (**(code **)(**(long **)param_3 + 0x78))
                        (*(long **)param_3,*(undefined8 *)(param_3 + 8),uVar2);
                    /* WARNING: Could not recover jumptable at 0x01357f3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1 + 0xb8))
                (param_1,param_2,uVar3,uVar2,*(code **)(*(long *)param_1 + 0xb8));
      return;
    }
  }
  return;
}


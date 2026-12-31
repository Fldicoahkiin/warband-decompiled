// hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&)  Linux 0x1359410

/* hkDataObjectNative::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&) */

void __thiscall
hkDataObjectNative::assign
          (hkDataObjectNative *this,_hkDataObject_MemberHandle *param_1,hkDataObject_Value *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  Type *this_00;
  undefined8 uVar3;
  long *plVar4;
  
  this_00 = (Type *)hkDataObject_Value::getType(param_2);
  switch(*(undefined4 *)this_00) {
  case 2:
  case 4:
    uVar2 = (**(code **)(**(long **)param_2 + 0x68))(*(long **)param_2,*(undefined8 *)(param_2 + 8))
    ;
                    /* WARNING: Could not recover jumptable at 0x01357f78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0xc0))(this,param_1,uVar2,*(code **)(*(long *)this + 0xc0));
    return;
  case 3:
    (**(code **)(**(long **)param_2 + 0x80))(*(long **)param_2,*(undefined8 *)(param_2 + 8));
                    /* WARNING: Could not recover jumptable at 0x01357fb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0xa8))(this,param_1);
    return;
  case 5:
    uVar3 = (**(code **)(**(long **)param_2 + 0x60))(*(long **)param_2,*(undefined8 *)(param_2 + 8))
    ;
                    /* WARNING: Could not recover jumptable at 0x01357ff9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0xa0))(this,param_1,uVar3,*(code **)(*(long *)this + 0xa0));
    return;
  case 6:
  case 7:
    plVar4 = (long *)(**(code **)(**(long **)param_2 + 0x70))
                               (*(long **)param_2,*(undefined8 *)(param_2 + 8));
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x013580ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x90))(this,param_1,0);
      return;
    }
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
    (**(code **)(*(long *)this + 0x90))(this,param_1,plVar4);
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
    if (**(int **)(this_00 + 8) == 3) {
      uVar2 = hkTypeManager::Type::getTupleSize(this_00);
      uVar3 = (**(code **)(**(long **)param_2 + 0x78))
                        (*(long **)param_2,*(undefined8 *)(param_2 + 8),uVar2);
                    /* WARNING: Could not recover jumptable at 0x01357f3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0xb8))(this,param_1,uVar3,uVar2,*(code **)(*(long *)this + 0xb8))
      ;
      return;
    }
  }
  return;
}


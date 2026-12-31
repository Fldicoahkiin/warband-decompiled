// hkDataArrayImpl::set(int, hkDataObject_Value const&)  Linux 0x13580b0

/* hkDataArrayImpl::set(int, hkDataObject_Value const&) */

void __thiscall hkDataArrayImpl::set(hkDataArrayImpl *this,int param_1,hkDataObject_Value *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  Type *this_00;
  long *plVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  this_00 = (Type *)(**(code **)(*(long *)this + 0x10))();
  if ((*(int *)this_00 == 9) && (**(int **)(this_00 + 8) != 3)) {
switchD_013581c0_caseD_8:
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 200);
    plVar3 = (long *)(**(code **)(**(long **)param_2 + 0x58))
                               (*(long **)param_2,*(undefined8 *)(param_2 + 8));
joined_r0x0135821f:
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + 1;
      *(uint *)(plVar3 + 1) =
           *(uint *)(plVar3 + 1) + 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
      (*UNRECOVERED_JUMPTABLE)(this,param_1,plVar3);
      piVar1 = (int *)((long)plVar3 + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(plVar3 + 1) =
           *(uint *)(plVar3 + 1) - 1 & 0xffff | *(uint *)(plVar3 + 1) & 0xffff0000;
      if (*piVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0135817d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 8))(plVar3);
        return;
      }
switchD_013581c0_caseD_0:
      return;
    }
    uVar5 = 0;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*(long *)this + 0x10))(this);
    switch(*puVar4) {
    default:
      goto switchD_013581c0_caseD_0;
    case 2:
    case 4:
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x98);
      uVar2 = (**(code **)(**(long **)param_2 + 0x68))
                        (*(long **)param_2,*(undefined8 *)(param_2 + 8));
                    /* WARNING: Could not recover jumptable at 0x01358308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(this,param_1,uVar2);
      return;
    case 3:
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x88);
      (**(code **)(**(long **)param_2 + 0x80))(*(long **)param_2,*(undefined8 *)(param_2 + 8));
                    /* WARNING: Could not recover jumptable at 0x013582c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(this,param_1);
      return;
    case 5:
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x78);
      uVar5 = (**(code **)(**(long **)param_2 + 0x60))
                        (*(long **)param_2,*(undefined8 *)(param_2 + 8));
      break;
    case 6:
    case 7:
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0xb8);
      plVar3 = (long *)(**(code **)(**(long **)param_2 + 0x70))
                                 (*(long **)param_2,*(undefined8 *)(param_2 + 8));
      goto joined_r0x0135821f;
    case 8:
      goto switchD_013581c0_caseD_8;
    case 9:
      if (**(int **)(this_00 + 8) != 3) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x68);
      uVar2 = hkTypeManager::Type::getTupleSize(this_00);
      uVar5 = (**(code **)(**(long **)param_2 + 0x78))
                        (*(long **)param_2,*(undefined8 *)(param_2 + 8),uVar2);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01358276. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,param_1,uVar5);
  return;
}


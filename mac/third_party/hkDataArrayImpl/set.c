// hkDataArrayImpl::set(int, hkDataObject_Value const&)  macOS 0x1008455c0

void FUN_1008455c0(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  long *plVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar5;
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))();
  if ((*piVar2 == 9) && (**(int **)(piVar2 + 2) != 3)) {
switchD_10084560e_caseD_8:
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 200);
    plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x58))((long *)*param_3,param_3[1]);
LAB_10084566c:
    if (plVar4 != (long *)0x0) {
      *(short *)(plVar4 + 1) = (short)plVar4[1] + 1;
      *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,plVar4);
      *(short *)(plVar4 + 1) = (short)plVar4[1] + -1;
      piVar2 = (int *)((long)plVar4 + 0xc);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001008456b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 8))(plVar4);
        return;
      }
switchD_10084560e_default:
      return;
    }
    uVar5 = 0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x10))(param_1);
    switch(*puVar3) {
    case 2:
    case 4:
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x98);
      uVar1 = (**(code **)(*(long *)*param_3 + 0x68))((long *)*param_3,param_3[1]);
                    /* WARNING: Could not recover jumptable at 0x00010084563a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar1);
      return;
    case 3:
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x88);
      (**(code **)(*(long *)*param_3 + 0x80))((long *)*param_3,param_3[1]);
                    /* WARNING: Could not recover jumptable at 0x0001008456eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return;
    case 5:
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x78);
      uVar5 = (**(code **)(*(long *)*param_3 + 0x60))((long *)*param_3,param_3[1]);
      break;
    case 6:
    case 7:
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0xb8);
      plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x70))((long *)*param_3,param_3[1]);
      goto LAB_10084566c;
    case 8:
      goto switchD_10084560e_caseD_8;
    case 9:
      if (**(int **)(piVar2 + 2) != 3) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x68);
      uVar1 = FUN_100851040(piVar2);
      uVar5 = (**(code **)(*(long *)*param_3 + 0x78))((long *)*param_3,param_3[1],uVar1);
      break;
    default:
      goto switchD_10084560e_default;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000100845715. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,param_2,uVar5);
  return;
}


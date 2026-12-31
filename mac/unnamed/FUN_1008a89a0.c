// FUN_1008a89a0  macOS 0x1008a89a0

void FUN_1008a89a0(long param_1,long *param_2,undefined8 *param_3,long *param_4,undefined8 param_5)

{
  long lVar1;
  long *plVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = (long *)(**(code **)(*(long *)*param_3 + 0x80))();
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar7 = 0;
    lVar8 = 0;
    do {
      local_258 = (**(code **)(*plVar4 + 0x30))
                            (plVar4,*(undefined4 *)(*(long *)(param_1 + 0x18) + lVar8),local_238);
      local_248 = param_3[2];
      local_250 = *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar8);
      local_240 = param_3;
      cVar3 = (**(code **)(*(long *)param_4[3] + 0x38))
                        ((long *)param_4[3],param_4,param_2,param_3,plVar4,
                         *(undefined4 *)(*(long *)(param_1 + 0x18) + lVar8));
      lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 8 + lVar8);
      lVar5 = FUN_1008b6c30();
      if (cVar3 == '\0') {
        if (lVar1 != lVar5) {
          plVar2 = *(long **)(*(long *)(param_1 + 0x18) + 8 + lVar8);
          (**(code **)(*plVar2 + 0x48))(plVar2,param_5);
          uVar6 = FUN_1008b6c30();
          goto LAB_1008a8b40;
        }
      }
      else if (lVar1 == lVar5) {
        lVar1 = *param_4;
        if ((int)param_4[5] == 0) {
          lVar5 = lVar1 + 0x2b0;
        }
        else {
          lVar5 = lVar1 + 0x779;
        }
        uVar6 = (**(code **)(lVar1 + 0xc48 +
                            (ulong)*(byte *)((ulong)*(byte *)(local_258 + 0xc) +
                                            (ulong)*(byte *)(*param_2 + 0xc) * 0x23 + lVar5) * 0x28)
                )(param_2,&local_258,param_4,*(undefined8 *)(param_1 + 0x10));
LAB_1008a8b40:
        *(undefined8 *)(*(long *)(param_1 + 0x18) + 8 + lVar8) = uVar6;
      }
      else {
        plVar2 = *(long **)(*(long *)(param_1 + 0x18) + 8 + lVar8);
        (**(code **)(*plVar2 + 0x50))(plVar2,param_2,&local_258,param_4,param_5);
      }
      lVar8 = lVar8 + 0x10;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 0x20));
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


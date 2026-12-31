// FUN_1008b2fc0  macOS 0x1008b2fc0

void FUN_1008b2fc0(long param_1,undefined8 *param_2,long *param_3,long *param_4,undefined8 param_5)

{
  long *plVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  long *plVar13;
  long local_258;
  int local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_248 = param_2[2];
  local_240 = param_2;
  plVar6 = (long *)(**(code **)(*(long *)*param_2 + 0x80))();
  iVar4 = (**(code **)(*plVar6 + 0x18))(plVar6);
  if (iVar4 != -1) {
    plVar13 = (long *)(param_1 + 0x18);
    do {
      iVar12 = -1;
      if (0 < *(int *)(param_1 + 0x20)) {
        piVar9 = *(int **)(param_1 + 0x18);
        iVar8 = 0;
        do {
          if (*piVar9 == iVar4) {
            iVar12 = iVar8;
            break;
          }
          iVar8 = iVar8 + 1;
          piVar9 = piVar9 + 4;
        } while (iVar8 < *(int *)(param_1 + 0x20));
      }
      cVar3 = (**(code **)(*(long *)param_4[3] + 0x38))
                        ((long *)param_4[3],param_4,param_3,param_2,plVar6,iVar4,plVar13,param_5,
                         param_2);
      if (cVar3 == '\0') {
        if (iVar12 != -1) {
          lVar10 = (long)iVar12 * 0x10;
          plVar1 = *(long **)(*(long *)(param_1 + 0x18) + 8 + lVar10);
          (**(code **)(*plVar1 + 0x48))(plVar1,param_5);
          iVar8 = *(int *)(param_1 + 0x20) + -1;
          *(int *)(param_1 + 0x20) = iVar8;
          if (iVar8 != iVar12) {
            lVar2 = *(long *)(param_1 + 0x18);
            *(undefined8 *)(lVar2 + lVar10) = *(undefined8 *)(lVar2 + (long)iVar8 * 0x10);
            *(undefined8 *)(lVar2 + 8 + lVar10) = *(undefined8 *)(lVar2 + 8 + (long)iVar8 * 0x10);
          }
        }
      }
      else {
        local_258 = (**(code **)(*plVar6 + 0x30))(plVar6,iVar4,local_238);
        local_250 = iVar4;
        if (iVar12 == -1) {
          uVar5 = *(uint *)(param_1 + 0x20);
          if (uVar5 == (*(uint *)(param_1 + 0x24) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar13,0x10);
            uVar5 = *(uint *)(param_1 + 0x20);
          }
          *(uint *)(param_1 + 0x20) = uVar5 + 1;
          lVar10 = *(long *)(param_1 + 0x18);
          *(int *)(lVar10 + (long)(int)uVar5 * 0x10) = iVar4;
          lVar2 = *param_4;
          if ((int)param_4[5] == 0) {
            lVar11 = lVar2 + 0x2b0;
          }
          else {
            lVar11 = lVar2 + 0x779;
          }
          uVar7 = (**(code **)(lVar2 + 0xc48 +
                              (ulong)*(byte *)((ulong)*(byte *)(*param_3 + 0xc) +
                                              (ulong)*(byte *)(local_258 + 0xc) * 0x23 + lVar11) *
                              0x28))(&local_258,param_3,param_4);
          *(undefined8 *)(lVar10 + 8 + (long)(int)uVar5 * 0x10) = uVar7;
        }
        else {
          plVar1 = *(long **)(*plVar13 + 8 + (long)iVar12 * 0x10);
          (**(code **)(*plVar1 + 0x50))(plVar1,&local_258,param_3,param_4,param_5);
        }
      }
      iVar4 = (**(code **)(*plVar6 + 0x20))(plVar6,iVar4);
    } while (iVar4 != -1);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


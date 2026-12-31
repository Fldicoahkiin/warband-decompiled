// hkpShapeCollectionAgent::hkpShapeCollectionAgent(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpContactMgr*)  macOS 0x1008b27a0

void FUN_1008b27a0(undefined8 *param_1,undefined8 *param_2,long *param_3,long *param_4,
                  undefined8 param_5)

{
  int iVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  long local_258;
  int local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  param_1[2] = param_5;
  *param_1 = &PTR_FUN_100dcced0;
  param_1[3] = param_1 + 5;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000004;
  local_248 = param_2[2];
  local_240 = param_2;
  plVar5 = (long *)(**(code **)(*(long *)*param_2 + 0x80))();
  iVar4 = (**(code **)(*plVar5 + 0x10))(plVar5);
  uVar7 = *(uint *)((long)param_1 + 0x24) & 0x3fffffff;
  if ((int)uVar7 < iVar4) {
    iVar1 = uVar7 * 2;
    if (iVar1 < iVar4) {
      iVar1 = iVar4;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 3,iVar1,0x10);
  }
  iVar4 = (**(code **)(*plVar5 + 0x18))(plVar5);
  while( true ) {
    if (iVar4 == -1) break;
    local_258 = (**(code **)(*plVar5 + 0x30))(plVar5,iVar4,local_238);
    local_250 = iVar4;
    cVar3 = (**(code **)(*(long *)param_4[3] + 0x38))
                      ((long *)param_4[3],param_4,param_3,param_2,plVar5,iVar4);
    if (cVar3 != '\0') {
      iVar1 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar1 + 1;
      lVar2 = param_1[3];
      lVar9 = *param_4;
      if ((int)param_4[5] == 0) {
        lVar8 = lVar9 + 0x2b0;
      }
      else {
        lVar8 = lVar9 + 0x779;
      }
      uVar6 = (**(code **)(lVar9 + 0xc48 +
                          (ulong)*(byte *)((ulong)*(byte *)(*param_3 + 0xc) +
                                          (ulong)*(byte *)(local_258 + 0xc) * 0x23 + lVar8) * 0x28))
                        (&local_258,param_3,param_4,param_5);
      lVar9 = (long)iVar1 * 0x10;
      *(undefined8 *)(lVar2 + 8 + lVar9) = uVar6;
      *(int *)(lVar2 + lVar9) = iVar4;
    }
    iVar4 = (**(code **)(*plVar5 + 0x20))(plVar5,iVar4);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


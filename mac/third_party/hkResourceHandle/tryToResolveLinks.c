// hkResourceHandle::tryToResolveLinks(hkResourceMap&)  macOS 0x10084fc50

void FUN_10084fc50(long *param_1,undefined8 *param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 local_268 [24];
  long local_250;
  long local_248;
  int local_240;
  int local_23c;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_248 = 0;
  local_240 = 0;
  local_23c = -0x80000000;
  (**(code **)(*param_1 + 0x68))(param_1,&local_248);
  uVar10 = (ulong)local_240;
  if (0 < (long)uVar10) {
    lVar11 = uVar10 * 0x20 + -0x18;
    do {
      lVar1 = local_248;
      lVar3 = (**(code **)*param_2)(param_2,*(undefined8 *)(local_248 + lVar11),&local_250);
      if (lVar3 != 0) {
        lVar1 = lVar1 + 8 + lVar11;
        puVar4 = (undefined8 *)FUN_1007f3370(lVar1);
        lVar5 = FUN_1007fcdc0(puVar4);
        cVar2 = FUN_10080e290(lVar5,local_250);
        if ((cVar2 == '\0') && (local_250 != lVar5)) {
          FUN_1007f0e10(local_268,local_238,0x200);
          uVar6 = FUN_1008177c0(local_268,"Class mismatch, cannot resolve link: ");
          uVar7 = FUN_10080e230(local_250);
          uVar6 = FUN_1008177c0(uVar6,uVar7);
          uVar6 = FUN_1008177c0(uVar6," != ");
          uVar7 = FUN_10080e230(lVar5);
          FUN_1008177c0(uVar6,uVar7);
          FUN_1008121e0(0xf034ed21,local_238,
                        "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/ResourceDatabase/hkResourceHandle.cpp"
                        ,0xb2);
          FUN_1007f0eb0(local_268);
        }
        else {
          lVar5 = (**(code **)(*param_1 + 0x40))();
          if (lVar3 == lVar5) break;
          plVar8 = (long *)FUN_1007f3250(lVar1,0);
          *plVar8 = lVar3;
          (**(code **)(*param_1 + 0x60))(param_1,*puVar4);
        }
      }
      lVar11 = lVar11 + -0x20;
      uVar9 = (int)uVar10 - 1;
      uVar10 = (ulong)uVar9;
    } while (0 < (int)uVar9);
  }
  local_240 = 0;
  if (-1 < local_23c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_248,local_23c << 5);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


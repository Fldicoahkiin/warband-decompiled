// FUN_1007f58c0  macOS 0x1007f58c0

long FUN_1007f58c0(long param_1,long param_2,long *param_3,long *param_4)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar7 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    cVar3 = FUN_10080e780(param_1,param_2,0);
    lVar7 = param_2;
    if (cVar3 != '\0') {
      lVar4 = (**(code **)(*param_3 + 0x38))(param_3,param_2);
      if (lVar4 != 0) {
        pcVar1 = *(code **)(*param_4 + 0x30);
        uVar5 = FUN_10080e230(lVar4);
        lVar4 = (*pcVar1)(param_4,uVar5);
        if (lVar4 != 0) goto LAB_1007f59e3;
      }
      FUN_1007f0e10(local_250,local_238,0x200);
      uVar5 = FUN_1008177c0(local_250,"Could not find the most derived class for virtual object ");
      uVar6 = FUN_10080e230(param_1);
      uVar5 = FUN_1008177c0(uVar5,uVar6);
      uVar5 = FUN_1008177c0(uVar5," at ");
      uVar5 = FUN_100817700(uVar5,param_2);
      FUN_1008177c0(uVar5,". The object is replaced with HK_NULL.");
      FUN_1008121e0(0x3476d70f,local_238,
                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Base/Reflection/Util/hkVariantDataUtil.cpp"
                    ,0x28b);
      FUN_1007f0eb0(local_250);
      lVar7 = 0;
    }
  }
LAB_1007f59e3:
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar7;
}


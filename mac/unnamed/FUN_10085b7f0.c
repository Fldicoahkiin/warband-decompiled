// FUN_10085b7f0  macOS 0x10085b7f0

undefined8 * FUN_10085b7f0(undefined8 *param_1,long *param_2,undefined1 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  puVar2 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_1[1] != 0) {
    pcVar1 = *(code **)(*param_2 + 0x58);
    uVar3 = FUN_10080e230();
    lVar4 = (*pcVar1)(param_2,uVar3);
    if (lVar4 == 0) {
      FUN_1007f0e10(local_250,local_238,0x200);
      uVar3 = FUN_1008177c0(local_250,"Ignore object at 0x");
      uVar3 = FUN_100817700(uVar3,*param_1);
      uVar3 = FUN_1008177c0(uVar3,". Class \'");
      uVar5 = FUN_10080e230(param_1[1]);
      uVar3 = FUN_1008177c0(uVar3,uVar5);
      FUN_1008177c0(uVar3,"\' is not registered in the provided hkDataWorldNative.");
      FUN_1008121e0(0x1800473a,local_238,
                    "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Data/Native/hkDataObjectNative.cpp"
                    ,0x326);
      FUN_1007f0eb0(local_250);
      param_1[1] = 0;
      *param_1 = 0;
    }
    else {
      param_1[1] = *(undefined8 *)(lVar4 + 0x10);
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  puVar7 = (undefined8 *)
           (**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                     (*(long **)((long)pvVar6 + 0x58),0x30);
  *(undefined4 *)(puVar7 + 1) = 0xffff0000;
  *(undefined4 *)((long)puVar7 + 0xc) = 0;
  *puVar7 = PTR_vtable_100c10350 + 0x10;
  FUN_1007f33f0(puVar7 + 2,param_1);
  puVar7[4] = param_2;
  *(undefined1 *)(puVar7 + 5) = param_3;
  if (*(long *)puVar2 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return puVar7;
}


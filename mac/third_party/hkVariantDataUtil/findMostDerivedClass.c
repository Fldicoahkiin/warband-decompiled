// hkVariantDataUtil::findMostDerivedClass(void const*, hkVtableClassRegistry const*, hkClassNameRegistry const*)  macOS 0x1007f5870

undefined8 FUN_1007f5870(undefined8 param_1,long *param_2,long *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = (**(code **)(*param_2 + 0x38))(param_2,param_1);
  if (lVar1 == 0) {
    return 0;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(*param_3 + 0x30);
  uVar2 = FUN_10080e230(lVar1);
                    /* WARNING: Could not recover jumptable at 0x0001007f58aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_3,uVar2);
  return uVar2;
}


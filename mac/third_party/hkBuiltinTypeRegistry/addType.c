// hkBuiltinTypeRegistry::addType(hkTypeInfo const*, hkClass const*)  macOS 0x100845780

void FUN_100845780(undefined8 param_1,long param_2,undefined8 param_3)

{
  code *pcVar1;
  long *plVar2;
  int iVar3;
  undefined8 uVar4;
  
  plVar2 = DAT_103b892f0;
  pcVar1 = *(code **)(*DAT_103b892f0 + 0x48);
  uVar4 = FUN_10080e230(param_3);
  (*pcVar1)(plVar2,param_3,uVar4);
  (**(code **)(*DAT_103b87bd0 + 0x28))(DAT_103b87bd0,param_2);
  iVar3 = FUN_10080e2d0(param_3);
  if (iVar3 < 1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008457f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_103b8a918 + 0x28))(DAT_103b8a918,*(undefined8 *)(param_2 + 0x20),param_3);
  return;
}


// StructArrayImplementation::setObject(int, hkDataObjectImpl*)  macOS 0x100869610

void FUN_100869610(long param_1,undefined4 param_2,long *param_3)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 local_40 [16];
  
  iVar2 = *(int *)((long)param_3 + 0xc) + 1;
  *(int *)((long)param_3 + 0xc) = iVar2;
  if (0 < *(int *)(param_1 + 0x18)) {
    iVar2 = 0;
    lVar3 = 8;
    do {
      uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x10) + lVar3);
      auVar4 = (**(code **)(*param_3 + 0x20))
                         (param_3,*(undefined8 *)(*(long *)(param_1 + 0x10) + -8 + lVar3));
      local_40 = auVar4;
      FUN_1008455c0(uVar1,param_2,local_40);
      lVar3 = lVar3 + 0x10;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
    iVar2 = *(int *)((long)param_3 + 0xc);
  }
  *(int *)((long)param_3 + 0xc) = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (param_3 != (long *)0x0)) {
    (**(code **)(*param_3 + 8))(param_3);
  }
  return;
}


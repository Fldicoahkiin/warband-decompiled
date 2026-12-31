// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateEnums(hkInternalClassEnum*, int)  Windows 0x661380

void FUN_00661380(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  if (0 < param_2) {
    piVar4 = (int *)(param_1 + 8);
    do {
      iVar1 = piVar4[-1];
      iVar5 = 0;
      if (0 < *piVar4) {
        puVar3 = (undefined4 *)(iVar1 + 4);
        do {
          uVar2 = *puVar3;
          TlsGetValue(DAT_02dad240);
          FUN_00645d20(uVar2);
          iVar5 = iVar5 + 1;
          puVar3 = puVar3 + 2;
        } while (iVar5 < *piVar4);
      }
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(iVar1);
      iVar1 = piVar4[-2];
      TlsGetValue(DAT_02dad240);
      FUN_00645d20(iVar1);
      piVar4 = piVar4 + 5;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(param_1);
  return;
}


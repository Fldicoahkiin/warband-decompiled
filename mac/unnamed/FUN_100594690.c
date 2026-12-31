// FUN_100594690  macOS 0x100594690

void FUN_100594690(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined1 local_70 [16];
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_2,"bindings");
  FUN_1007f31a0(local_50,param_2,"indexOfBindingToEnable");
  plVar3 = (long *)FUN_1007f3240(local_40);
  uVar4 = FUN_1007f3370(local_40);
  local_58 = FUN_1007fcca0(uVar4);
  iVar1 = FUN_10080e760(local_58);
  if (0 < (int)plVar3[1]) {
    iVar8 = 0;
    iVar9 = 0;
    do {
      local_60 = (long)iVar8 + *plVar3;
      FUN_1007f31a0(local_70,&local_60,"memberPath");
      puVar5 = (undefined8 *)FUN_1007f3260(local_70,0);
      iVar2 = _strcmp((char *)*puVar5,"enable");
      if (iVar2 == 0) {
        piVar7 = (int *)FUN_1007f3290(local_50,0);
        *piVar7 = iVar9;
        return;
      }
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + iVar1;
    } while (iVar9 < (int)plVar3[1]);
  }
  puVar6 = (undefined4 *)FUN_1007f3290(local_50,0);
  *puVar6 = 0xffffffff;
  return;
}


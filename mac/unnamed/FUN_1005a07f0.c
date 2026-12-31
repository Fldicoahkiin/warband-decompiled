// FUN_1005a07f0  macOS 0x1005a07f0

void FUN_1005a07f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar5;
  int iVar6;
  int iVar7;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  
  iVar6 = 0;
  plVar3 = (long *)FUN_1007f3340(param_1,0);
  plVar4 = (long *)FUN_1007f3340(param_2,0);
  local_40 = 0;
  FUN_1007f33c0(param_1);
  local_50 = 0;
  local_38 = extraout_RDX;
  FUN_1007f33c0(param_2);
  local_48 = extraout_RDX_00;
  iVar1 = FUN_10080e760(extraout_RDX);
  iVar2 = FUN_10080e760(extraout_RDX_00);
  if (0 < (int)plVar3[1]) {
    iVar7 = 0;
    iVar5 = 0;
    do {
      local_40 = *plVar3 + (long)iVar7;
      local_50 = *plVar4 + (long)iVar5;
      (*param_4)(&local_40,&local_50,param_3);
      iVar5 = iVar5 + iVar2;
      iVar7 = iVar7 + iVar1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar3[1]);
  }
  return;
}


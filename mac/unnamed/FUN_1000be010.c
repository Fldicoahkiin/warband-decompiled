// FUN_1000be010  macOS 0x1000be010

void FUN_1000be010(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"shapesSubparts");
  FUN_1007f31a0(local_50,param_2,"shapesSubparts");
  iVar5 = 0;
  plVar3 = (long *)FUN_1007f3340(local_40,0);
  plVar4 = (long *)FUN_1007f3340(local_50,0);
  local_60 = 0;
  FUN_1007f33c0(local_40);
  local_70 = 0;
  local_58 = extraout_RDX;
  FUN_1007f33c0(local_50);
  local_68 = extraout_RDX_00;
  iVar1 = FUN_10080e760(extraout_RDX);
  iVar2 = FUN_10080e760(extraout_RDX_00);
  if (0 < (int)plVar3[1]) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      local_60 = *plVar3 + (long)iVar6;
      local_70 = *plVar4 + (long)iVar7;
      FUN_1000bded0(&local_60,&local_70,param_3);
      iVar7 = iVar7 + iVar2;
      iVar6 = iVar6 + iVar1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)plVar3[1]);
  }
  return;
}


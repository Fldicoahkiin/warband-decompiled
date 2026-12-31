// FUN_100101df0  macOS 0x100101df0

void FUN_100101df0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"usedBuffers");
  iVar6 = 0;
  plVar3 = (long *)FUN_1007f3340(local_40,0);
  FUN_1007f31a0(local_50,param_2,"usedBuffers");
  plVar4 = (long *)FUN_1007f3340(local_50,0);
  if (0 < (int)plVar4[1]) {
    do {
      uVar5 = FUN_1007f3370(local_40);
      uVar5 = FUN_1007fcdc0(uVar5);
      lVar1 = *plVar3;
      iVar2 = FUN_10080e760(uVar5);
      local_60 = iVar2 * iVar6 + lVar1;
      local_58 = uVar5;
      uVar5 = FUN_1007f3370(local_50);
      uVar5 = FUN_1007fcdc0(uVar5);
      lVar1 = *plVar4;
      iVar2 = FUN_10080e760(uVar5);
      local_70 = iVar2 * iVar6 + lVar1;
      local_68 = uVar5;
      FUN_100101f00(&local_60,&local_70,param_3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar4[1]);
  }
  return;
}


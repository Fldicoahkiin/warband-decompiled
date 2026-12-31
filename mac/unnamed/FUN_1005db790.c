// FUN_1005db790  macOS 0x1005db790

void FUN_1005db790(undefined8 param_1,undefined8 param_2,code *param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  long local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  
  uVar3 = FUN_1007f3370();
  uVar3 = FUN_1007fcdc0(uVar3);
  uVar4 = FUN_1007f3370(param_2);
  uVar4 = FUN_1007fcdc0(uVar4);
  iVar7 = 0;
  plVar5 = (long *)FUN_1007f3340(param_1,0);
  plVar6 = (long *)FUN_1007f3340(param_2,0);
  if (0 < (int)plVar5[1]) {
    do {
      lVar1 = *plVar5;
      iVar2 = FUN_10080e760(uVar3);
      local_40 = iVar2 * iVar7 + lVar1;
      lVar1 = *plVar6;
      local_38 = uVar3;
      iVar2 = FUN_10080e760(uVar4);
      local_50 = iVar2 * iVar7 + lVar1;
      local_48 = uVar4;
      (*param_3)(&local_40,&local_50,param_4);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)plVar5[1]);
  }
  return;
}


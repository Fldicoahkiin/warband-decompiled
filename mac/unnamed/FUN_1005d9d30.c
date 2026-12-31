// FUN_1005d9d30  macOS 0x1005d9d30

void FUN_1005d9d30(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_80,param_1,"attributeGroups");
  FUN_1007f31a0(local_90,param_2,"attributeGroups");
  uVar3 = FUN_1007f3370(local_80);
  uVar3 = FUN_1007fcdc0(uVar3);
  uVar4 = FUN_1007f3370(local_90);
  uVar4 = FUN_1007fcdc0(uVar4);
  iVar7 = 0;
  plVar5 = (long *)FUN_1007f3340(local_80,0);
  plVar6 = (long *)FUN_1007f3340(local_90,0);
  if (0 < (int)plVar5[1]) {
    do {
      lVar1 = *plVar5;
      iVar2 = FUN_10080e760(uVar3);
      local_60 = iVar2 * iVar7 + lVar1;
      lVar1 = *plVar6;
      local_58 = uVar3;
      iVar2 = FUN_10080e760(uVar4);
      local_70 = iVar2 * iVar7 + lVar1;
      local_68 = uVar4;
      FUN_1007f31a0(local_40,&local_60,"attributes");
      FUN_1007f31a0(local_50,&local_70,"attributes");
      FUN_1005db790(local_40,local_50,FUN_1005d9660,param_3);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)plVar5[1]);
  }
  return;
}


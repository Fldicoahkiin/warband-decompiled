// FUN_1005931a0  macOS 0x1005931a0

void FUN_1005931a0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar8;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_2,"namedVariants");
  FUN_1007f31a0(local_50,param_1,"namedVariants");
  cVar3 = FUN_1007f3220(local_40);
  if ((cVar3 != '\0') && (cVar3 = FUN_1007f3220(local_50), cVar3 != '\0')) {
    iVar8 = 0;
    plVar6 = (long *)FUN_1007f3340(local_40,0);
    plVar7 = (long *)FUN_1007f3340(local_50,0);
    if (0 < (int)plVar6[1]) {
      do {
        FUN_1007f33c0(local_50);
        lVar1 = *plVar7;
        iVar4 = FUN_10080e760(extraout_RDX);
        FUN_1007f33c0(local_40);
        lVar2 = *plVar6;
        iVar5 = FUN_10080e760(extraout_RDX_00);
        local_70 = iVar5 * iVar8 + lVar2;
        local_68 = extraout_RDX_00;
        local_60 = iVar4 * iVar8 + lVar1;
        local_58 = extraout_RDX;
        FUN_1005932c0(&local_60,&local_70,param_3);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)plVar6[1]);
    }
  }
  return;
}


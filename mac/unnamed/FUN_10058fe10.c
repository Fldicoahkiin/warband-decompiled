// FUN_10058fe10  macOS 0x10058fe10

void FUN_10058fe10(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar6;
  int iVar7;
  long local_70;
  undefined8 local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_50,param_1,"wheelsInfo");
  FUN_1007f31a0(local_60,param_2,"wheelsInfo");
  iVar7 = 0;
  lVar3 = FUN_1007f3340(local_50,0);
  plVar4 = (long *)FUN_1007f3340(local_60,0);
  FUN_1007f33c0(local_50);
  local_70 = 0;
  FUN_1007f33c0(local_60);
  local_68 = extraout_RDX_00;
  FUN_10080e760(extraout_RDX);
  iVar2 = FUN_10080e760(extraout_RDX_00);
  if (0 < *(int *)(lVar3 + 8)) {
    iVar6 = 0;
    do {
      local_70 = (long)iVar6 + *plVar4;
      FUN_1007f31a0(local_40,&local_70,"contactBody");
      cVar1 = FUN_1007f3220(local_40);
      if (cVar1 != '\0') {
        puVar5 = (undefined8 *)FUN_1007f3250(local_40,0);
        *puVar5 = 0;
      }
      iVar6 = iVar6 + iVar2;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(lVar3 + 8));
  }
  return;
}


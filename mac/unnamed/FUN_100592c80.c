// FUN_100592c80  macOS 0x100592c80

void FUN_100592c80(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined1 local_50 [16];
  long local_40;
  undefined8 local_38;
  
  iVar6 = 0;
  plVar3 = (long *)FUN_1007f3340(param_1,0);
  if (0 < (int)plVar3[1]) {
    do {
      uVar4 = FUN_1007f3370(param_1);
      uVar4 = FUN_1007fcdc0(uVar4);
      lVar1 = *plVar3;
      iVar2 = FUN_10080e760(uVar4);
      local_40 = iVar2 * iVar6 + lVar1;
      local_38 = uVar4;
      FUN_1007f31a0(local_50,&local_40,"materialStriding");
      puVar5 = (undefined2 *)FUN_1007f32c0(local_50,0);
      *puVar5 = 0x10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)plVar3[1]);
  }
  return;
}


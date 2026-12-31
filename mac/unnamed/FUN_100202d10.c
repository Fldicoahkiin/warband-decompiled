// FUN_100202d10  macOS 0x100202d10

void FUN_100202d10(undefined8 param_1,undefined8 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined2 *puVar6;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  int iVar7;
  int iVar8;
  int iVar9;
  long local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  iVar9 = 0;
  plVar4 = (long *)FUN_1007f3340(param_1,0);
  plVar5 = (long *)FUN_1007f3340(param_2,0);
  local_60 = 0;
  FUN_1007f33c0(param_1);
  local_70 = 0;
  local_58 = extraout_RDX;
  FUN_1007f33c0(param_2);
  local_68 = extraout_RDX_00;
  iVar2 = FUN_10080e760(extraout_RDX);
  iVar3 = FUN_10080e760(extraout_RDX_00);
  if (0 < (int)plVar4[1]) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      local_60 = *plVar4 + (long)iVar7;
      local_70 = *plVar5 + (long)iVar8;
      FUN_1007f31a0(local_40,&local_60,"materialIndexStriding");
      FUN_1007f31a0(local_50,&local_70,"materialIndexStriding");
      puVar6 = (undefined2 *)FUN_1007f3290(local_40,0);
      uVar1 = *puVar6;
      puVar6 = (undefined2 *)FUN_1007f32c0(local_50,0);
      *puVar6 = uVar1;
      iVar8 = iVar8 + iVar3;
      iVar7 = iVar7 + iVar2;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)plVar4[1]);
  }
  return;
}


// FUN_10062c470  macOS 0x10062c470

void FUN_10062c470(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined4 *puVar9;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  undefined1 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  long local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [8];
  undefined8 local_60;
  undefined1 local_54 [4];
  undefined1 local_50 [16];
  undefined1 local_40 [16];
  
  FUN_1007f31a0(local_40,param_1,"findInitialContactPoints");
  FUN_1007f31a0(local_50,param_2,"flags");
  FUN_1007f33f0(local_68,param_2);
  uVar4 = FUN_10080e300(local_60,"Flags");
  FUN_10080ce50(uVar4,"FLAG_FIND_INITIAL_CONTACT_POINTS",local_54);
  pcVar5 = (char *)FUN_1007f3270(local_40,0);
  uVar10 = 0;
  if (*pcVar5 != '\0') {
    uVar10 = local_54[0];
  }
  iVar12 = 0;
  puVar6 = (undefined1 *)FUN_1007f32e0(local_50,0);
  *puVar6 = uVar10;
  FUN_1007f31a0(local_78,param_1,"connections");
  FUN_1007f31a0(local_88,param_2,"connections");
  plVar7 = (long *)FUN_1007f3340(local_78,0);
  plVar8 = (long *)FUN_1007f3340(local_88,0);
  FUN_1007f33c0(local_78);
  local_90 = extraout_RDX;
  FUN_1007f33c0(local_88);
  local_a0 = extraout_RDX_00;
  uVar4 = FUN_1007f3370(local_78);
  uVar4 = FUN_1007fcca0(uVar4);
  iVar2 = FUN_10080e760(uVar4);
  uVar4 = FUN_1007f3370(local_88);
  uVar4 = FUN_1007fcca0(uVar4);
  iVar3 = FUN_10080e760(uVar4);
  if (0 < (int)plVar8[1]) {
    iVar13 = 0;
    iVar11 = 0;
    do {
      local_98 = *plVar7 + (long)iVar13;
      local_a8 = *plVar8 + (long)iVar11;
      FUN_1007f31a0(local_b8,&local_98,"strength");
      FUN_1007f31a0(local_c8,&local_a8,"contactArea");
      puVar9 = (undefined4 *)FUN_1007f3280(local_b8,0);
      uVar1 = *puVar9;
      puVar9 = (undefined4 *)FUN_1007f3280(local_c8,0);
      *puVar9 = uVar1;
      iVar11 = iVar11 + iVar3;
      iVar13 = iVar13 + iVar2;
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)plVar8[1]);
  }
  return;
}


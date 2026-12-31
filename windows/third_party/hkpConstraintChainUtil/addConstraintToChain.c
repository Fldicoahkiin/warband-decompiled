// hkpConstraintChainUtil::addConstraintToChain(hkpConstraintInstance*, hkpConstraintChainInstance*, hkpBallSocketChainData*)  Windows 0x74aaa0

undefined4 FUN_0074aaa0(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_00749610(param_1,&local_50,&local_40);
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 0x3c) == 0) {
      FUN_006c09a0(*(undefined4 *)(param_1 + 0x14));
    }
    iVar1 = (*(int **)(param_2 + 0x38))[*(int *)(param_2 + 0x3c) + -1];
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      FUN_006b89f0(&local_50,&local_40);
      FUN_006c09a0(*(undefined4 *)(param_1 + 0x18));
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      FUN_006b89f0(&local_40,&local_50);
      FUN_006c09a0(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    iVar1 = **(int **)(param_2 + 0x38);
    if (iVar1 == *(int *)(param_1 + 0x14)) {
      local_30 = local_40;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      local_20 = local_50;
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      FUN_0074b210(0,&local_30);
      local_54 = *(undefined4 *)(param_1 + 0x18);
      FUN_0065e2b0(0,&local_54);
      FUN_00644790();
      return 0;
    }
    if (iVar1 == *(int *)(param_1 + 0x18)) {
      local_30 = local_50;
      local_2c = local_4c;
      local_28 = local_48;
      local_24 = local_44;
      local_20 = local_40;
      local_1c = local_3c;
      local_18 = local_38;
      local_14 = local_34;
      FUN_0074b210(0,&local_30);
      FUN_0074b1f0(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 1;
}


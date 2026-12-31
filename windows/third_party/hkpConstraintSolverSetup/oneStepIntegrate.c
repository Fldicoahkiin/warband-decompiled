// hkpConstraintSolverSetup::oneStepIntegrate(hkpSolverInfo const&, hkStepInfo const&, hkpVelocityAccumulator const*, hkpEntity* const*, int)  Windows 0x6d7100

void FUN_006d7100(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  int local_98;
  int local_94;
  undefined1 local_90 [16];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  iVar2 = 0;
  if (0 < param_5) {
    do {
      local_94 = *(int *)(param_4 + iVar2 * 4);
      local_98 = local_94 + 0xe0;
      FUN_006d7de0(*(int *)(local_94 + 0xa0) + param_3);
      local_50 = local_80;
      local_4c = local_7c;
      local_48 = local_78;
      local_44 = local_74;
      local_40 = local_70;
      local_3c = local_6c;
      local_38 = local_68;
      local_34 = local_64;
      uVar1 = *(undefined1 *)(local_98 + 9);
      *(undefined1 *)(local_98 + 9) = 0xff;
      FUN_006da580(param_1,param_2,local_90,&local_98,1,0);
      FUN_006c2f40(*(undefined4 *)(*(int *)(local_94 + 8) + 0x74),&local_94,1);
      iVar2 = iVar2 + 1;
      *(undefined1 *)(local_98 + 9) = uVar1;
    } while (iVar2 < param_5);
  }
  return;
}


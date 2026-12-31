// FUN_100a336ce  macOS 0x100a336ce

void FUN_100a336ce(long param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  undefined8 local_50;
  undefined4 local_44;
  undefined8 local_40;
  uint local_34;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  iVar6 = *(int *)(param_2 + 0xc0);
  local_34 = (uint)param_3;
  local_40 = param_4;
  if (iVar1 < iVar6) {
    *(int *)(param_1 + 0xc0) = iVar6;
    if (0 < iVar1) {
      lVar4 = (long)iVar1;
      local_58 = param_1 + 0x30 + lVar4 * 0x18;
      lVar7 = param_1 + 0x48 + lVar4 * 0x18;
      local_50 = param_5;
      do {
        local_98 = 0x3f800000;
        local_90 = 0;
        local_88 = 0x3f80000000000000;
        local_80 = 0;
        local_78 = 0;
        local_70 = 0x3f800000;
        local_68 = 0;
        local_60 = 0;
        local_44 = 0xffffffff;
        FUN_100a3384a(lVar7,local_58,0xffffffff,&local_98,&local_44);
        lVar4 = lVar4 + 1;
        lVar7 = lVar7 + 0x18;
      } while (lVar4 < *(int *)(param_1 + 0xc0));
      param_3 = (ulong)local_34;
      param_5 = local_50;
      iVar6 = *(int *)(param_1 + 0xc0);
    }
  }
  else {
    iVar6 = iVar1;
  }
  uVar2 = *(uint *)(param_2 + 0xc0);
  uVar3 = (ulong)(int)uVar2;
  if ((0 < (long)uVar3) && ((int)uVar2 < iVar6)) {
    lVar7 = param_1 + 0x48 + uVar3 * 0x18;
    uVar5 = uVar3;
    do {
      FUN_100a3384a(lVar7,param_2 + 0x48 + (long)((int)uVar3 + -1) * 0x18,param_3,local_40,param_5);
      param_3 = (ulong)local_34;
      uVar5 = uVar5 + 1;
      uVar2 = *(uint *)(param_2 + 0xc0);
      uVar3 = (ulong)uVar2;
      lVar7 = lVar7 + 0x18;
    } while ((long)uVar5 < (long)*(int *)(param_1 + 0xc0));
  }
  if (0 < (int)uVar2) {
    lVar7 = param_2 + 0x48;
    param_1 = param_1 + 0x48;
    lVar4 = 0;
    do {
      FUN_100a3384a(param_1,lVar7,param_3,local_40,param_5);
      param_3 = (ulong)local_34;
      lVar4 = lVar4 + 1;
      lVar7 = lVar7 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 < *(int *)(param_2 + 0xc0));
  }
  return;
}


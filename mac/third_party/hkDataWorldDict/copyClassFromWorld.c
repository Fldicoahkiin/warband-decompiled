// hkDataWorldDict::copyClassFromWorld(char const*, hkDataWorld const&)  macOS 0x100866c30

long FUN_100866c30(long *param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  void *pvVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long local_80;
  void *local_78;
  int local_70;
  int iStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  uint local_44;
  long *local_40;
  int local_34;
  
  lVar4 = (**(code **)(*param_1 + 0x58))();
  if (lVar4 != 0) {
    return lVar4;
  }
  plVar5 = (long *)(**(code **)(*param_3 + 0x58))(param_3,param_2);
  local_50 = 0;
  local_48 = 0;
  local_44 = 0x80000000;
  local_40 = plVar5;
  local_68 = (**(code **)(*plVar5 + 0x18))(plVar5);
  local_60 = (**(code **)(*plVar5 + 0x20))(plVar5);
  plVar6 = (long *)(**(code **)(*plVar5 + 0x28))(plVar5);
  if (plVar6 == (long *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = (**(code **)(*plVar6 + 0x18))(plVar6);
    pcVar1 = *(code **)(*param_1 + 200);
    uVar7 = (**(code **)(*plVar6 + 0x18))(plVar6);
    (*pcVar1)(param_1,uVar7,param_3);
    lVar4 = (**(code **)(*param_1 + 0x58))(param_1,local_68);
    if (lVar4 != 0) goto LAB_100866f36;
    plVar5 = local_40;
  }
  lVar4 = (**(code **)(*param_1 + 0x28))(param_1,&local_68);
  iVar3 = (**(code **)(*plVar5 + 0x38))(plVar5);
  local_78 = (void *)0x0;
  local_70 = 0;
  iStack_6c = 0x80000000;
  if (iVar3 == 0) {
    local_78 = (void *)0x0;
    local_70 = 0;
    iStack_6c = -0x80000000;
  }
  else {
    local_34 = iVar3 << 5;
    local_78 = (void *)(**(code **)(DAT_103b87f50 + 0x20))();
    iStack_6c = -0x80000000;
    if (0x3e < local_34 + 0x1fU) {
      iStack_6c = (int)(((uint)(local_34 >> 0x1f) >> 0x1b) + local_34) >> 5;
    }
    local_70 = iVar3;
    if (0 < iVar3) {
      _memset(local_78,0,(ulong)(iVar3 - 1) * 0x20 + 0x20);
    }
  }
  FUN_10084f390(&local_40,&local_78);
  uVar11 = CONCAT44(iStack_6c,local_70);
  if ((int)(local_44 & 0x3fffffff) < local_70) {
    iVar3 = (local_44 & 0x3fffffff) * 2;
    if (iVar3 < local_70) {
      iVar3 = local_70;
    }
    FUN_1007fb270(&DAT_103b87f60,&local_50,iVar3,0x18);
    uVar11 = CONCAT44(iStack_6c,local_70);
  }
  local_80 = lVar4;
  if (0 < (int)uVar11) {
    iVar3 = 0;
    lVar12 = 0x10;
    do {
      pvVar2 = local_78;
      uVar7 = FUN_100851c60(param_1 + 4,*(undefined8 *)((long)local_78 + lVar12));
      piVar8 = (int *)FUN_100851060(uVar7);
      if (*piVar8 == 6) {
        pcVar1 = *(code **)(*param_3 + 0x58);
        uVar9 = FUN_100851050(uVar7);
        lVar10 = (*pcVar1)(param_3,uVar9);
        if (lVar10 != 0) {
          pcVar1 = *(code **)(*param_1 + 200);
          uVar9 = FUN_100851050(piVar8);
          (*pcVar1)(param_1,uVar9,param_3);
        }
      }
      (**(code **)(*param_1 + 0x90))
                (param_1,&local_80,*(undefined8 *)((long)pvVar2 + lVar12 + -0x10),uVar7,0);
      uVar11 = CONCAT44(iStack_6c,local_70);
      lVar12 = lVar12 + 0x20;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_70);
  }
  local_70 = 0;
  if (-1 < (long)uVar11) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_78,(uVar11 >> 0x20) << 5);
  }
  local_78 = (void *)0x0;
  iStack_6c = 0x80000000;
LAB_100866f36:
  local_48 = 0;
  if (-1 < (int)local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,(local_44 & 0x3fffffff) * 0x18);
  }
  return lVar4;
}


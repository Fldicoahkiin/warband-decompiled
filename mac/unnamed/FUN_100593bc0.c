// FUN_100593bc0  macOS 0x100593bc0

int FUN_100593bc0(long *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  long lVar12;
  undefined1 local_80 [16];
  long local_70;
  int local_68;
  int iStack_64;
  long local_60;
  uint local_58;
  uint uStack_54;
  undefined8 local_50;
  int local_48;
  int local_44;
  long *local_40;
  undefined8 local_38;
  
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  DAT_103ac9c88 = &local_50;
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0x80000000;
  local_70 = 0;
  local_68 = 0;
  iStack_64 = 0x80000000;
  iVar3 = (int)param_1[1];
  local_40 = param_1;
  local_38 = param_2;
  if (0 < iVar3) {
    FUN_1007fb270(&DAT_103b87f60,&local_70,iVar3,0x10);
    iVar3 = (int)param_1[1];
    if (0 < iVar3) {
      iVar11 = 0;
      lVar12 = 0;
      do {
        pcVar5 = (char *)FUN_10080e230(*(undefined8 *)(*param_1 + 8 + lVar12));
        iVar3 = _strcmp(pcVar5,"hclBufferDefinition");
        lVar1 = *param_1;
        if (iVar3 == 0) {
          FUN_1007f31a0(local_80,lVar1 + lVar12,"type");
          piVar6 = (int *)FUN_1007f32a0(local_80,0);
          lVar1 = *param_1;
          if (2 < *piVar6 - 6U) {
            uVar9 = *(undefined8 *)(lVar1 + lVar12);
            uVar10 = *(undefined8 *)(lVar1 + 8 + lVar12);
            goto LAB_100593d53;
          }
          if (local_58 == (uStack_54 & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,&local_60,0x10);
          }
          uVar9 = *(undefined8 *)(lVar1 + lVar12);
          *(undefined8 *)(local_60 + 8 + (long)(int)local_58 * 0x10) =
               *(undefined8 *)(lVar1 + 8 + lVar12);
          *(undefined8 *)(local_60 + (long)(int)local_58 * 0x10) = uVar9;
          local_58 = local_58 + 1;
        }
        else {
          uVar9 = *(undefined8 *)(lVar1 + lVar12);
          uVar10 = *(undefined8 *)(lVar1 + 8 + lVar12);
LAB_100593d53:
          *(undefined8 *)(local_70 + 8 + (long)local_68 * 0x10) = uVar10;
          *(undefined8 *)(local_70 + (long)local_68 * 0x10) = uVar9;
          local_68 = local_68 + 1;
        }
        iVar3 = (int)param_1[1];
        lVar12 = lVar12 + 0x10;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar3);
    }
  }
  lVar12 = *param_1;
  *param_1 = local_70;
  *(int *)(param_1 + 1) = local_68;
  iVar11 = *(int *)((long)param_1 + 0xc);
  *(int *)((long)param_1 + 0xc) = iStack_64;
  local_70 = lVar12;
  local_68 = iVar3;
  iStack_64 = iVar11;
  thunk_FUN_10024a810(DAT_103968640,"Havok-6.5.0-r1");
  iVar3 = FUN_1001904c0(param_1,param_2,&PTR_DAT_10119a300);
  if (iVar3 == 0) {
    thunk_FUN_10024a810(DAT_103968640,"Havok-6.5.0-r1");
    iVar3 = FUN_1001904c0(&local_60,param_2,&PTR_PTR_10119a2e0);
  }
  if (0 < (int)local_58) {
    iVar11 = (int)param_1[1];
    iVar4 = 0;
    lVar12 = 0;
    do {
      lVar1 = *param_1;
      uVar9 = *(undefined8 *)(local_60 + lVar12);
      *(undefined8 *)(lVar1 + 8 + (long)iVar11 * 0x10) = *(undefined8 *)(local_60 + 8 + lVar12);
      *(undefined8 *)(lVar1 + (long)iVar11 * 0x10) = uVar9;
      iVar11 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar11;
      lVar12 = lVar12 + 0x10;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_58);
  }
  local_68 = 0;
  if (-1 < iStack_64) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_70,iStack_64 << 4);
  }
  local_70 = 0;
  iStack_64 = 0x80000000;
  local_58 = 0;
  if (-1 < (int)uStack_54) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_60,uStack_54 << 4);
  }
  plVar2 = local_40;
  iVar4 = local_48;
  local_60 = 0;
  uStack_54 = 0x80000000;
  iVar11 = (int)local_40[1];
  lVar12 = (long)iVar11;
  iVar7 = iVar11 + local_48;
  uVar8 = *(uint *)((long)local_40 + 0xc) & 0x3fffffff;
  if ((int)uVar8 < iVar7) {
    iVar11 = uVar8 * 2;
    if (iVar11 < iVar7) {
      iVar11 = iVar7;
    }
    FUN_1007fb270(&DAT_103b87f60,local_40,iVar11,0x10);
    iVar11 = (int)plVar2[1];
  }
  *(int *)(plVar2 + 1) = iVar11 + iVar4;
  FUN_10080c4b0(lVar12 * 0x10 + *plVar2,local_50,local_48 << 4);
  DAT_103ac9c88 = (undefined8 *)0x0;
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
  }
  return iVar3;
}


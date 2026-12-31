// hkVersionRegistry::getVersionPath(char const*, char const*, hkArray<hkVersionRegistry::Updater const*, hkContainerTempAllocator>&) const  Windows 0x660380

undefined4 __thiscall FUN_00660380(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar3 = FUN_00650150(param_2,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  if (0 < iVar3) {
    FUN_00645390(&local_c,iVar3,4);
    iVar4 = 0;
    do {
      *(undefined4 *)(local_c + iVar4 * 4) = 0xffffffff;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  iVar4 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x80000000;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x80000000;
  local_8 = iVar3;
  if (0 < *(int *)(param_1 + 0xc)) {
    do {
      iVar3 = FUN_00650150(param_3,*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar4 * 4) + 4))
      ;
      if (iVar3 == 0) {
        iVar3 = FUN_00650150(param_2,**(undefined4 **)(*(int *)(param_1 + 8) + iVar4 * 4));
        if (iVar3 == 0) {
          iVar3 = *(int *)(param_1 + 8);
          if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
            FUN_00645410(param_4,4);
          }
          *(undefined4 *)(*param_4 + param_4[1] * 4) = *(undefined4 *)(iVar3 + iVar4 * 4);
          param_4[1] = param_4[1] + 1;
          pcVar7 = TlsGetValue_exref;
          if (-1 < (int)local_1c) goto LAB_00660778;
          goto LAB_00660790;
        }
        if (local_20 == (local_1c & 0x3fffffff)) {
          FUN_00645410(&local_24,4);
        }
        *(int *)(local_24 + local_20 * 4) = iVar4;
        local_20 = local_20 + 1;
      }
      else {
        if (local_2c == (local_28 & 0x3fffffff)) {
          FUN_00645410(&local_30,4);
        }
        *(int *)(local_30 + local_2c * 4) = iVar4;
        local_2c = local_2c + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xc));
    while (local_20 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0x80000000;
      uVar2 = local_20;
      uVar1 = local_2c;
      while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
        iVar4 = 0;
        iVar3 = *(int *)(local_30 + uVar1 * 4);
        if (0 < (int)uVar2) {
          do {
            iVar6 = *(int *)(local_24 + iVar4 * 4);
            iVar5 = FUN_00650150(*(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + iVar3 * 4) + 4),
                                 **(undefined4 **)(*(int *)(param_1 + 8) + iVar6 * 4));
            if (iVar5 == 0) {
              *(int *)(local_c + iVar3 * 4) = iVar6;
              iVar6 = FUN_00650150(**(undefined4 **)(*(int *)(param_1 + 8) + iVar3 * 4),param_2);
              pcVar7 = TlsGetValue_exref;
              uVar2 = local_10;
              if (iVar6 == 0) goto joined_r0x006606e2;
              if (local_14 == (local_10 & 0x3fffffff)) {
                FUN_00645410(&local_18,4);
              }
              *(int *)(local_18 + local_14 * 4) = iVar3;
              local_14 = local_14 + 1;
              local_2c = local_2c - 1;
              *(undefined4 *)(local_30 + uVar1 * 4) = *(undefined4 *)(local_30 + local_2c * 4);
            }
            iVar4 = iVar4 + 1;
            uVar2 = local_20;
          } while (iVar4 < (int)local_20);
        }
      }
      FUN_0064d280(&local_18);
      uVar1 = local_10;
      if (-1 < (int)local_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_18,uVar1 * 4,0x18);
      }
    }
  }
  uVar1 = local_1c;
  local_20 = 0;
  if (-1 < (int)local_1c) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_24,uVar1 * 4,0x18);
  }
  uVar1 = local_28;
  if (-1 < (int)local_28) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_30,uVar1 * 4,0x18);
  }
  iVar3 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar3 * 4,0x18);
  }
  return 1;
joined_r0x006606e2:
  while( true ) {
    TlsGetValue_exref = pcVar7;
    local_10 = uVar2;
    if (iVar3 == -1) break;
    iVar4 = *(int *)(param_1 + 8);
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      FUN_00645410(param_4,4);
    }
    *(undefined4 *)(*param_4 + param_4[1] * 4) = *(undefined4 *)(iVar4 + iVar3 * 4);
    param_4[1] = param_4[1] + 1;
    iVar3 = *(int *)(iVar3 * 4 + local_c);
    pcVar7 = TlsGetValue_exref;
    uVar2 = local_10;
  }
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_18,uVar2 * 4,0x18);
  }
  if (-1 < (int)local_1c) {
LAB_00660778:
    uVar1 = local_1c;
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(local_24,uVar1 * 4,0x18);
  }
LAB_00660790:
  uVar1 = local_28;
  if (-1 < (int)local_28) {
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(local_30,uVar1 * 4,0x18);
  }
  iVar3 = local_4;
  if (-1 < local_4) {
    (*pcVar7)(DAT_02dad240);
    FUN_00645b20(local_10,iVar3 * 4,0x18);
  }
  return 0;
}


// hkpCharacterProxy::processTriggerVolumes(hkpTriggerVolume**, int)  macOS 0x1008216f0

void FUN_1008216f0(long param_1,ulong *param_2,int param_3)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  int iVar7;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  if (0 < param_3) {
    iVar7 = 0;
    do {
      uVar1 = *param_2;
      if (uVar1 == 0) break;
      plVar6 = (long *)(uVar1 & 0xfffffffffffffffe);
      iVar2 = *(int *)(param_1 + 0x58);
      if (0 < iVar2) {
        lVar4 = *(long *)(param_1 + 0x50);
        lVar5 = 0;
        do {
          if (*(long **)(lVar4 + lVar5 * 8) == plVar6) {
            if ((int)lVar5 != -1) {
              iVar2 = iVar2 + -1;
              *(int *)(param_1 + 0x58) = iVar2;
              if (iVar2 != (int)lVar5) {
                *(undefined8 *)(lVar4 + lVar5 * 8) = *(undefined8 *)(lVar4 + (long)iVar2 * 8);
              }
              if ((*param_2 & 1) == 0) {
                FUN_1007c2e30(plVar6[9],param_1 + 0x10);
                lVar4 = *plVar6;
                uVar3 = 2;
                goto LAB_100821870;
              }
              if (local_38 == (uStack_34 & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_40,8);
              }
              *(long **)(local_40 + (long)(int)local_38 * 8) = plVar6;
              local_38 = local_38 + 1;
              goto LAB_100821879;
            }
            break;
          }
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar2);
      }
      if ((uVar1 & 1) == 0) {
        lVar4 = *plVar6;
        uVar3 = 3;
      }
      else {
        if (local_38 == (uStack_34 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_40,8);
        }
        *(long **)(local_40 + (long)(int)local_38 * 8) = plVar6;
        local_38 = local_38 + 1;
        FUN_1007c2d60(plVar6[9],param_1 + 0x10);
        lVar4 = *plVar6;
        uVar3 = 1;
      }
LAB_100821870:
      (**(code **)(lVar4 + 0x30))(plVar6,param_1,uVar3);
LAB_100821879:
      iVar7 = iVar7 + 1;
      param_2 = param_2 + 1;
    } while (iVar7 < param_3);
  }
  iVar7 = *(int *)(param_1 + 0x58);
  if (0 < iVar7) {
    lVar4 = 0;
    do {
      FUN_1007c2e30(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x50) + lVar4 * 8) + 0x48),
                    param_1 + 0x10);
      plVar6 = *(long **)(*(long *)(param_1 + 0x50) + lVar4 * 8);
      (**(code **)(*plVar6 + 0x30))(plVar6,param_1,2);
      lVar4 = lVar4 + 1;
    } while (iVar7 != (int)lVar4);
  }
  lVar4 = *(long *)(param_1 + 0x50);
  *(long *)(param_1 + 0x50) = local_40;
  *(uint *)(param_1 + 0x58) = local_38;
  iVar7 = *(int *)(param_1 + 0x5c);
  *(uint *)(param_1 + 0x5c) = uStack_34;
  local_38 = 0;
  if (-1 < iVar7) {
    local_40 = lVar4;
    uStack_34 = iVar7;
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,lVar4,iVar7 << 3);
  }
  return;
}


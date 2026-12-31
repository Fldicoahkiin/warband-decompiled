// hkVersionRegistry::getVersionPath(char const*, char const*, hkArray<hkVersionRegistry::Updater const*, hkContainerTempAllocator>&) const  macOS 0x10024a1f0

undefined8 FUN_10024a1f0(long param_1,char *param_2,char *param_3,long *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long local_70;
  uint local_68;
  uint uStack_64;
  long local_60;
  uint local_58;
  uint uStack_54;
  long local_50;
  uint local_48;
  uint uStack_44;
  long local_40;
  int local_38;
  int local_34;
  
  iVar2 = _strcmp(param_2,param_3);
  uVar8 = 0;
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    uVar6 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
    if ((int)uVar6 < iVar2) {
      iVar5 = uVar6 * 2;
      if (iVar5 < iVar2) {
        iVar5 = iVar2;
      }
      FUN_1007fb270(&DAT_103b87f50,param_4,iVar5,8);
      iVar2 = *(int *)(param_1 + 0x18);
    }
    local_40 = 0;
    local_38 = 0;
    local_34 = -0x80000000;
    if (0 < iVar2) {
      FUN_1007fb270(&DAT_103b87f50,&local_40,iVar2,4);
    }
    if (0 < iVar2 - local_38) {
      _memset((void *)(local_40 + (long)local_38 * 4),0xff,
              (ulong)(uint)((iVar2 + -1) - local_38) * 4 + 4);
    }
    local_50 = 0;
    local_48 = 0;
    uStack_44 = 0x80000000;
    iVar5 = *(int *)(param_1 + 0x18);
    local_38 = iVar2;
    if (0 < iVar5) {
      FUN_1007fb270(&DAT_103b87f50,&local_50,iVar5,4);
      iVar5 = *(int *)(param_1 + 0x18);
    }
    local_60 = 0;
    local_58 = 0;
    uStack_54 = 0x80000000;
    if (0 < iVar5) {
      FUN_1007fb270(&DAT_103b87f50,&local_60,iVar5,4);
      iVar5 = *(int *)(param_1 + 0x18);
      if (0 < iVar5) {
        lVar7 = 0;
        do {
          iVar2 = _strcmp(param_3,*(char **)(*(long *)(*(long *)(param_1 + 0x10) + lVar7 * 8) + 8));
          if (iVar2 == 0) {
            iVar2 = _strcmp(param_2,(char *)**(undefined8 **)(*(long *)(param_1 + 0x10) + lVar7 * 8)
                           );
            if (iVar2 == 0) {
              lVar10 = *(long *)(param_1 + 0x10);
              uVar6 = *(uint *)(param_4 + 1);
              if (uVar6 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f50,param_4,8);
                uVar6 = *(uint *)(param_4 + 1);
              }
              *(undefined8 *)(*param_4 + (long)(int)uVar6 * 8) = *(undefined8 *)(lVar10 + lVar7 * 8)
              ;
              *(int *)(param_4 + 1) = (int)param_4[1] + 1;
              uVar8 = 0;
              goto LAB_10024a704;
            }
            if (local_58 == (uStack_54 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_60,4);
            }
            *(int *)(local_60 + (long)(int)local_58 * 4) = (int)lVar7;
            local_58 = local_58 + 1;
          }
          else {
            if (local_48 == (uStack_44 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_50,4);
            }
            *(int *)(local_50 + (long)(int)local_48 * 4) = (int)lVar7;
            local_48 = local_48 + 1;
          }
          lVar7 = lVar7 + 1;
          iVar5 = *(int *)(param_1 + 0x18);
        } while ((int)lVar7 < iVar5);
      }
    }
    local_70 = 0;
    local_68 = 0;
    uStack_64 = 0x80000000;
    if (0 < iVar5) {
      FUN_1007fb270(&DAT_103b87f50,&local_70,iVar5,4);
    }
    uVar8 = 1;
    if (local_58 != 0) {
      bVar1 = false;
      uVar6 = uStack_64;
      do {
        uStack_64 = uVar6;
        lVar7 = (long)(int)local_48;
        uVar6 = uStack_54;
        uVar3 = local_58;
        if (0 < (long)(int)local_48) {
          do {
            uVar9 = (uint)(lVar7 + -1);
            if (0 < (int)uVar3) {
              iVar2 = *(int *)(local_50 + -4 + lVar7 * 4);
              lVar11 = (long)iVar2;
              lVar10 = 0;
LAB_10024a4b0:
              iVar5 = *(int *)(local_60 + lVar10 * 4);
              iVar4 = _strcmp(*(char **)(*(long *)(*(long *)(param_1 + 0x10) + lVar11 * 8) + 8),
                              (char *)**(undefined8 **)(*(long *)(param_1 + 0x10) + (long)iVar5 * 8)
                             );
              if (iVar4 != 0) goto LAB_10024a570;
              *(int *)(local_40 + lVar11 * 4) = iVar5;
              iVar5 = _strcmp((char *)**(undefined8 **)(*(long *)(param_1 + 0x10) + lVar11 * 8),
                              param_2);
              if (iVar5 != 0) {
                if (local_68 == (uStack_64 & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f50,&local_70,4);
                }
                *(int *)(local_70 + (long)(int)local_68 * 4) = iVar2;
                local_68 = local_68 + 1;
                local_48 = local_48 - 1;
                if (local_48 != uVar9) {
                  *(undefined4 *)(local_50 + -4 + lVar7 * 4) =
                       *(undefined4 *)(local_50 + (long)(int)local_48 * 4);
                }
                goto LAB_10024a570;
              }
              if (iVar2 != -1) {
                uVar6 = *(uint *)(param_4 + 1);
                do {
                  lVar7 = *(long *)(param_1 + 0x10);
                  if (uVar6 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f50,param_4,8);
                    uVar6 = *(uint *)(param_4 + 1);
                  }
                  *(undefined8 *)(*param_4 + (long)(int)uVar6 * 8) =
                       *(undefined8 *)(lVar7 + (long)iVar2 * 8);
                  uVar6 = (int)param_4[1] + 1;
                  *(uint *)(param_4 + 1) = uVar6;
                  iVar2 = *(int *)(local_40 + (long)iVar2 * 4);
                } while (iVar2 != -1);
              }
              lVar7 = local_60;
              uVar8 = 0;
              if (bVar1) {
                local_60 = local_70;
                local_70 = lVar7;
                local_58 = local_68;
                uVar6 = uStack_64;
                uStack_64 = uStack_54;
                uStack_54 = uVar6;
              }
              goto LAB_10024a6ce;
            }
LAB_10024a581:
            lVar7 = lVar7 + -1;
          } while (0 < (int)uVar9);
        }
        lVar10 = local_60;
        uVar3 = local_68;
        lVar7 = local_70;
        local_60 = local_70;
        local_70 = lVar10;
        local_58 = local_68;
        uStack_54 = uStack_64;
        bVar1 = (bool)(bVar1 ^ 1);
        local_68 = 0;
      } while (uVar3 != 0);
      uVar3 = uVar6;
      if (bVar1) {
        local_58 = 0;
        local_70 = lVar7;
        uVar3 = uStack_64;
        local_60 = lVar10;
        uStack_54 = uVar6;
      }
      uStack_64 = uVar3;
      uVar8 = 1;
    }
LAB_10024a6ce:
    local_68 = 0;
    if (-1 < (int)uStack_64) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_70,uStack_64 << 2);
    }
    local_70 = 0;
    uStack_64 = 0x80000000;
LAB_10024a704:
    local_58 = 0;
    if (-1 < (int)uStack_54) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_60,uStack_54 << 2);
    }
    local_60 = 0;
    uStack_54 = 0x80000000;
    local_48 = 0;
    if (-1 < (int)uStack_44) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_50,uStack_44 << 2);
    }
    local_50 = 0;
    uStack_44 = 0x80000000;
    local_38 = 0;
    if (-1 < local_34) {
      (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,local_34 << 2);
    }
  }
  return uVar8;
LAB_10024a570:
  lVar10 = lVar10 + 1;
  uVar3 = local_58;
  uVar6 = uStack_54;
  if ((int)local_58 <= (int)lVar10) goto LAB_10024a581;
  goto LAB_10024a4b0;
}


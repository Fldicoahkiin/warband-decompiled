// Agent::set_weapon_mode(int, float, bool, bool)  macOS 0x100a74720

void FUN_100a74720(undefined4 param_1,long param_2,int param_3,undefined4 param_4,char param_5)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  bool bVar9;
  long lVar10;
  int iVar11;
  float fVar12;
  undefined1 local_88 [4];
  undefined1 local_84 [4];
  long local_80;
  long local_78;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  undefined8 local_58;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  byte local_39;
  float local_38;
  bool local_31;
  
  if (((*(int *)(param_2 + 0x922c) != param_3) || (*(int *)(param_2 + 0xa00) < 0)) ||
     (param_5 != '\0')) {
    local_6c = -1;
    local_68 = -1;
    uVar7 = 0xfa;
    if (DAT_101464ca8 == 0) {
      uVar7 = 7;
    }
    iVar11 = *(int *)(param_2 + 0x988);
    if (*(uint *)(param_2 + 0x984) < uVar7) {
      uVar7 = *(uint *)(param_2 + 0x984);
    }
    iVar5 = iVar11;
    if (iVar11 < 0) {
      if ((long)*(int *)(param_2 + 0x2d0) < 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                        (long)*(int *)(param_2 + 0x2d0) * 0x1070);
      }
    }
    lVar10 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar7 * 0x20);
    local_44 = *(int *)(lVar10 + 0xc + (long)iVar5 * 0x10c0);
    local_31 = true;
    if (DAT_1014b36dc == 0) {
      if (iVar11 < 0) {
        if ((long)*(int *)(param_2 + 0x2d0) < 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                           (long)*(int *)(param_2 + 0x2d0) * 0x1070);
        }
      }
      local_31 = *(int *)(lVar10 + 0x58 + (long)iVar11 * 0x10c0) == 0;
    }
    local_39 = local_44 != 2;
    local_38 = -1.0;
    local_5c = 0;
    local_60 = -1;
    iVar11 = 3;
    lVar10 = 0x9bc;
    local_40 = -1;
    local_80 = param_2;
    local_50 = param_3;
    local_4c = param_4;
    local_48 = param_1;
    do {
      lVar3 = DAT_1028261e8;
      if (-1 < (long)*(int *)(param_2 + lVar10)) {
        lVar1 = param_2 + lVar10;
        lVar8 = (long)*(int *)(param_2 + lVar10) * 0xd28;
        if ((*(uint *)(DAT_1028261e8 + 0xcfc + lVar8) & 0x300) == 0x200) {
LAB_100a749c5:
          if ((*(uint *)(lVar3 + 0xcf8 + lVar8) & 0x300) != 0x200) {
            iVar5 = FUN_1008db6c4(lVar1,1);
            bVar9 = iVar5 < 2;
            goto LAB_100a74a01;
          }
LAB_100a74a0f:
          param_2 = local_80;
          if (((local_31 == false) &&
              (uVar6 = (ulong)*(byte *)(lVar3 + 0xcb0 + lVar8), uVar6 < 0x12)) &&
             ((0x30700UL >> (uVar6 & 0x3f) & 1) != 0)) goto LAB_100a74b18;
          if (*(int *)(local_80 + 0x120) < 0) {
LAB_100a74a36:
            if (local_50 == 3) {
              if (*(char *)(lVar3 + 0xcb0 + lVar8) == '\x04') {
LAB_100a7487e:
                fVar12 = (float)FUN_100a74c42(local_48,local_80,lVar1,(undefined1)local_4c,
                                              local_44 == 2);
                if (local_38 < fVar12) {
                  local_40 = iVar11;
                  local_38 = fVar12;
                }
LAB_100a74954:
              }
            }
            else if (local_50 == 2) {
              uVar6 = (ulong)*(byte *)(lVar3 + 0xcb0 + lVar8);
              if ((uVar6 < 0x12) && ((0x30700UL >> (uVar6 & 0x3f) & 1) != 0)) {
                local_78 = lVar1;
                FUN_100a74e98(local_80,iVar11,&local_58,&local_64,local_84);
                if ((int)local_58 < 1) goto LAB_100a74954;
                if (((*(byte *)(lVar3 + lVar8 + 0xcb2) & 0x10) == 0) ||
                   (*(int *)(param_2 + 0x120) == -1)) {
                  fVar12 = (float)FUN_100a74c42(local_48,param_2,local_78,(undefined1)local_4c,
                                                local_44 == 2);
                  if (local_38 < fVar12) goto LAB_100a74946;
                }
              }
            }
            else if (local_50 == 1) {
              uVar6 = *(ulong *)(lVar3 + 0xcb0 + lVar8);
              uVar2 = (uint)uVar6;
              uVar7 = uVar2 & 0xff;
              if ((uVar7 - 2 < 3) && ((uVar6 & 0x400000) != 0)) goto LAB_100a7487e;
              if ((uVar2 & 0x20400000) == 0x20400000) {
                local_58._4_4_ = (undefined4)((ulong)*(undefined8 *)(local_80 + lVar10) >> 0x20);
                local_58 = CONCAT44(local_58._4_4_,(int)*(undefined8 *)(local_80 + lVar10) + 1);
                if (uVar7 == 10) {
                  FUN_100a74e98(local_80,iVar11,&local_64,local_84,local_88);
                  if (local_64 < 1) goto LAB_100a74954;
                }
                fVar12 = (float)FUN_100a74c42(local_48,param_2,&local_58,(undefined1)local_4c,
                                              local_44 == 2);
                if (local_38 < fVar12) {
                  local_5c = 1;
LAB_100a74946:
                  local_40 = iVar11;
                  local_38 = fVar12;
                }
              }
            }
          }
          else if ((*(byte *)(lVar3 + 0xcb3 + lVar8) & 0x10) == 0) goto LAB_100a74a36;
        }
        else {
          bVar9 = false;
          local_78 = lVar8;
          iVar5 = FUN_1008db6c4(lVar1,0);
          lVar8 = local_78;
          if (iVar5 < 2) goto LAB_100a749c5;
LAB_100a74a01:
          if ((bVar9 | local_39) == 1) goto LAB_100a74a0f;
LAB_100a74b18:
          param_2 = local_80;
        }
        if ((*(char *)(lVar3 + 0xcb0 + lVar8) == '\a') &&
           ((*(ushort *)(param_2 + 4 + lVar10) & 0xfffe) != 0)) {
          local_60 = iVar11;
        }
      }
      iVar4 = local_40;
      iVar5 = local_60;
      lVar10 = lVar10 + -8;
      iVar11 = iVar11 + -1;
    } while (lVar10 != 0x99c);
    local_6c = local_40;
    local_68 = local_60;
    if (local_40 == -1) {
      if ((local_50 == 1) && (*(int *)(param_2 + 0xa00) != -1)) {
        FUN_1009ba336(param_2);
        local_58 = local_58 & 0xffffffff00000000;
        local_64 = -1;
        FUN_100a75140(param_2);
      }
    }
    else {
      if (local_40 != *(int *)(param_2 + 0xa00)) {
        FUN_1009ba336(param_2);
      }
      local_58 = local_58 & 0xffffffff00000000;
      FUN_100a75140(param_2,&local_58,&local_6c);
      uVar7 = DAT_103886c68 & 0xfffff7ff;
      DAT_103886c68 = DAT_103886c68 | 0x800;
      if (local_5c == *(int *)(param_2 + 0xa14 + (long)iVar4 * 4)) {
        DAT_103886c68 = uVar7;
      }
    }
    if (iVar5 != -1) {
      local_58 = CONCAT44(local_58._4_4_,1);
      FUN_100a75140(param_2,&local_58,&local_68);
    }
    *(int *)(param_2 + 0x922c) = local_50;
    *(undefined4 *)(param_2 + 0x8bd0) = 0;
    *(byte *)(param_2 + 0x8c06) = *(byte *)(param_2 + 0x8c06) | 2;
    FUN_100a75294(param_2);
  }
  return;
}


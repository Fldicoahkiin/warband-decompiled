// Agent::update_weapons()  macOS 0x100a75294

void FUN_100a75294(long param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulong local_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  
  *(undefined4 *)(param_1 + 0xa10) = 0;
  iVar3 = FUN_100a6fa64(param_1,0);
  iVar4 = FUN_100a6fa64(param_1,1);
  if (((-1 < iVar3) && ((*(byte *)(DAT_1028261e8 + 0xcb2 + (long)iVar3 * 0xd28) & 0x20) != 0)) ||
     ((-1 < iVar4 &&
      ((*(int *)(param_1 + 0x120) != -1 &&
       ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)iVar4 * 0xd28) & 0x10) != 0)))))) {
    *(undefined4 *)(param_1 + 0xa10) = 1;
  }
  FUN_100a75ce0(param_1);
  iVar3 = -1;
  local_34 = -1;
  local_44 = -1;
  uVar11 = 0;
  local_3c = -1;
  local_38 = -1;
  local_40 = -1;
LAB_100a758a5:
  do {
    iVar4 = *(int *)(param_1 + 0xa00 + uVar11 * 4);
    iVar10 = *(int *)(param_1 + 0xa08 + uVar11 * 4);
    if (iVar4 != iVar10) {
      iVar5 = FUN_100a6fa64(param_1,uVar11 & 0xffffffff);
      if (iVar5 < 0) {
        if (uVar11 == 0) {
          if (iVar4 < 0 && -1 < iVar10) {
            local_34 = 0x90;
            lVar9 = (long)*(int *)(param_1 + 0x9a4 + (long)iVar10 * 8);
            local_3c = 0x90;
            if (-1 < lVar9) {
              lVar9 = lVar9 * 0xd28;
              if (*(char *)(DAT_1028261e8 + 0xcb0 + lVar9) == '\n') {
                local_34 = -1;
                local_3c = -1;
                local_38 = -1;
              }
              else {
                uVar7 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar9) & 0x7f0000000;
                if (uVar7 < 0xc0000000) {
                  if (uVar7 < 0x40000000) {
                    if (uVar7 == 0x10000000) {
                      local_34 = 0x92;
                      local_38 = 0x45;
                      local_3c = 0x92;
                    }
                    else {
                      if (uVar7 == 0x20000000) goto LAB_100a757d3;
                      if (uVar7 != 0x30000000) goto LAB_100a75891;
                      local_34 = 0x9c;
                      local_38 = 0x53;
                      local_3c = 0x9c;
                    }
                  }
                  else if (uVar7 == 0x40000000) {
                    local_34 = 0x9e;
                    local_38 = 0x53;
                    local_3c = 0x9e;
                  }
                  else if (uVar7 == 0x90000000) {
                    local_34 = 0xa2;
                    local_38 = 0x51;
                    local_3c = 0xa2;
                  }
                  else {
                    if (uVar7 != 0xa0000000) goto LAB_100a75891;
                    local_34 = 0xa4;
                    local_38 = 0x51;
                    local_3c = 0xa4;
                  }
                }
                else if (uVar7 < 0x150000000) {
                  if (uVar7 == 0xc0000000) {
LAB_100a757d3:
                    local_34 = 0x96;
                    local_38 = 0x49;
                    local_3c = 0x96;
                  }
                  else if (uVar7 == 0x100000000) {
                    local_34 = 0xa0;
                    local_38 = 0x4b;
                    local_3c = 0xa0;
                  }
                  else {
                    if (uVar7 != 0x110000000) goto LAB_100a75891;
                    local_34 = 0x94;
                    local_38 = 0x47;
                    local_3c = 0x94;
                  }
                }
                else if (uVar7 < 0x210000000) {
                  if (uVar7 == 0x150000000) {
                    local_34 = 0x98;
                    local_38 = 0x4f;
                    local_3c = 0x98;
                  }
                  else if (uVar7 == 0x170000000) {
                    local_34 = 0x9a;
                    local_38 = 0x4d;
                    local_3c = 0x9a;
                  }
                  else {
LAB_100a75891:
                    local_34 = 0x90;
                  }
                }
                else if (uVar7 == 0x210000000) {
                  local_34 = 0xa6;
                  local_38 = 0x45;
                  local_3c = 0xa6;
                }
                else {
                  if (uVar7 != 0x220000000) goto LAB_100a75891;
                  local_34 = 0xa8;
                  local_38 = 0x53;
                  local_3c = 0xa8;
                }
              }
            }
          }
          goto LAB_100a75898;
        }
        if ((iVar4 < 0 && -1 < iVar10) && (*(int *)(param_1 + 0xa10) == 0)) {
          lVar9 = (long)*(int *)(param_1 + 0x9a4 + (long)iVar10 * 8);
          iVar3 = 0xaa;
          if (-1 < lVar9) {
            lVar9 = lVar9 * 0xd28;
            cVar2 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar9);
            if (cVar2 == '\a') {
              local_40 = 0x57;
            }
            else if (cVar2 == '\b') {
              iVar3 = ((*(ulong *)(DAT_1028261e8 + 0xcb8 + lVar9) & 0x7f0000000) == 0xb0000000 |
                      0x56) * 2;
              local_40 = 0x55;
            }
          }
        }
      }
      else {
        uVar7 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28);
        cVar2 = (char)uVar7;
        if (cVar2 == '\a') {
          local_40 = 0x56;
        }
        else {
          uVar8 = *(ulong *)(DAT_1028261e8 + 0xcb8 + (long)iVar5 * 0xd28) & 0x7f0000000;
          if (cVar2 == '\b') {
            iVar3 = (uint)(uVar8 == 0xb0000000) * 2 + 0xab;
            local_40 = 0x54;
            goto LAB_100a759d9;
          }
          if (uVar11 == 0) {
            if (uVar8 < 0xc0000000) {
              if (uVar8 < 0x40000000) {
                if (uVar8 == 0x10000000) {
                  local_34 = 0x91;
                  local_38 = 0x44;
                  local_3c = 0x91;
                }
                else {
                  if (uVar8 == 0x20000000) goto LAB_100a755dc;
                  if (uVar8 != 0x30000000) goto LAB_100a756dc;
                  local_34 = 0x9b;
                  local_38 = 0x52;
                  local_3c = 0x9b;
                }
              }
              else if (uVar8 == 0x40000000) {
                local_34 = 0x9d;
                local_38 = 0x52;
                local_3c = 0x9d;
              }
              else if (uVar8 == 0x90000000) {
                local_34 = 0xa1;
                local_38 = 0x50;
                local_3c = 0xa1;
              }
              else {
                if (uVar8 != 0xa0000000) goto LAB_100a756dc;
                local_34 = 0xa3;
                local_38 = 0x50;
                local_3c = 0xa3;
              }
            }
            else if (uVar8 < 0x150000000) {
              if (uVar8 == 0xc0000000) {
LAB_100a755dc:
                local_34 = 0x95;
                local_38 = 0x48;
                local_3c = 0x95;
              }
              else if (uVar8 == 0x100000000) {
                local_34 = 0x9f;
                local_38 = 0x4a;
                local_3c = 0x9f;
              }
              else {
                if (uVar8 != 0x110000000) goto LAB_100a756dc;
                local_34 = 0x93;
                local_38 = 0x46;
                local_3c = 0x93;
              }
            }
            else if (uVar8 < 0x210000000) {
              if (uVar8 == 0x150000000) {
                local_34 = 0x97;
                local_38 = 0x4e;
                local_3c = 0x97;
              }
              else {
                if (uVar8 != 0x170000000) {
LAB_100a756dc:
                  if ((uVar7 & 0xff) != 4) {
                    local_34 = 0x8f;
                    local_38 = 0x58;
                    local_3c = 0x8f;
                    goto LAB_100a75898;
                  }
                }
                local_34 = 0x99;
                local_38 = 0x4c;
                local_3c = 0x99;
              }
            }
            else if (uVar8 == 0x210000000) {
              local_34 = 0xa5;
              local_38 = 0x44;
              local_3c = 0xa5;
            }
            else {
              if (uVar8 != 0x220000000) goto LAB_100a756dc;
              local_34 = 0xa7;
              local_38 = 0x52;
              local_3c = 0xa7;
            }
LAB_100a75898:
            *(int *)(param_1 + 0xa08 + uVar11 * 4) = iVar4;
            uVar11 = 1;
            local_44 = iVar3;
            goto LAB_100a758a5;
          }
        }
        iVar3 = 0xa9;
      }
    }
LAB_100a759d9:
    *(int *)(param_1 + 0xa08 + uVar11 * 4) = iVar4;
    uVar11 = uVar11 + 1;
  } while (uVar11 != 2);
  uVar6 = *(int *)(param_1 + 0x828) - 0xb8;
  local_44 = iVar3;
  if (((uVar6 < 0x10) && ((0x9003U >> (uVar6 & 0x1f) & 1) != 0)) ||
     ((uVar6 = *(int *)(param_1 + 0x828) - 0x1d9, iVar4 = local_3c, uVar6 < 0xb &&
      ((0x407U >> (uVar6 & 0x1f) & 1) != 0)))) {
    local_70 = CONCAT44(local_70._4_4_,1);
    local_48 = 0xfeffffba;
    FUN_100a764e6(param_1);
    iVar4 = local_34;
  }
  iVar5 = local_38;
  iVar10 = local_40;
  if (iVar4 == -1) {
    if (iVar3 != -1) {
      local_70 = CONCAT44(local_70._4_4_,1);
      FUN_100a764e6(param_1,&local_70,&local_44);
    }
  }
  else {
    local_70 = CONCAT44(local_70._4_4_,1);
    FUN_100a764e6(param_1,&local_70,&local_34);
    iVar10 = local_40;
    iVar5 = local_38;
  }
  if ((iVar10 != -1) &&
     (1.0 < (float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0xcd40)] -
                   *(long *)(DAT_1018450c8 + 0xcd48)) / 100000.0)) {
    local_60 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x54) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20),
                        (float)*(undefined8 *)(param_1 + 0x54) +
                        (float)*(undefined8 *)(param_1 + 0x44));
    local_58 = (ulong)(uint)(*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x5c));
    local_70 = 0;
    local_68 = 0xffffffff;
    local_50 = 0x3f800000;
    local_48 = 0;
    FUN_100a452e4(iVar10);
  }
  if ((iVar5 != -1) &&
     (1.0 < (float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0xcd40)] -
                   *(long *)(DAT_1018450c8 + 0xcd48)) / 100000.0)) {
    local_60 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x54) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20),
                        (float)*(undefined8 *)(param_1 + 0x54) +
                        (float)*(undefined8 *)(param_1 + 0x44));
    local_58 = (ulong)(uint)(*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x5c));
    local_70 = 0;
    local_68 = 0xffffffff;
    local_50 = 0x3f800000;
    local_48 = 0;
    FUN_100a452e4(iVar5);
  }
  *(undefined4 *)(param_1 + 0x864) = 0;
  uVar6 = 0;
  iVar3 = 0;
  do {
    iVar4 = FUN_100a6fa64(param_1,iVar3);
    if (iVar4 < 0) goto LAB_100a75c4f;
    uVar11 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar4 * 0xd28);
    uVar12 = 0x1000;
    uVar1 = 0x10;
    switch((char)uVar11) {
    case '\x03':
      uVar12 = 2;
      uVar1 = 4;
      if ((uVar11 & 0x200000) == 0) goto switchD_100a75c0b_caseD_7;
      break;
    case '\x04':
      uVar12 = 8;
    case '\a':
switchD_100a75c0b_caseD_7:
      uVar1 = uVar6 | uVar12;
      break;
    default:
      uVar12 = 2;
      if (2 < ((uint)uVar11 & 0xff) - 2) goto LAB_100a75c4f;
      goto switchD_100a75c0b_caseD_7;
    case '\b':
      break;
    case '\t':
    case '\n':
      uVar1 = 0x20;
    }
    uVar6 = uVar1;
    *(uint *)(param_1 + 0x864) = uVar6;
LAB_100a75c4f:
    iVar3 = iVar3 + 1;
    if (iVar3 == 2) {
      *(undefined8 *)(param_1 + 0x907c) = 0;
      *(undefined4 *)(param_1 + 0x220) = 0xcb989680;
      *(undefined4 *)(param_1 + 0x260) = 0xcb989680;
      FUN_1009ba336(param_1);
      *(undefined8 *)(param_1 + 0x907c) = 0;
      *(undefined8 *)(param_1 + 0x278) = (&DAT_101843d90)[*(int *)(param_1 + 0x270)];
      *(undefined8 *)(param_1 + 0x288) = (&DAT_101843d90)[*(int *)(param_1 + 0x280)];
      return;
    }
  } while( true );
}


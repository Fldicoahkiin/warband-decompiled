// Agent::weapon_mode_available(int) const  macOS 0x100a715b0

undefined8 FUN_100a715b0(long param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  uint7 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  int local_54;
  long local_50;
  undefined4 local_48;
  int local_44;
  byte local_40;
  uint7 uStack_3f;
  int local_34;
  
  uVar11 = 0xfa;
  if (DAT_101464ca8 == 0) {
    uVar11 = 7;
  }
  iVar6 = *(int *)(param_1 + 0x988);
  if (*(uint *)(param_1 + 0x984) < uVar11) {
    uVar11 = *(uint *)(param_1 + 0x984);
  }
  iVar13 = iVar6;
  if (iVar6 < 0) {
    iVar13 = 0;
    if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
      iVar13 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                       (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  lVar1 = *(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar11 * 0x20);
  local_54 = *(int *)(lVar1 + 0xc + (long)iVar13 * 0x10c0);
  iVar13 = iVar6;
  if (iVar6 < 0) {
    if ((long)*(int *)(param_1 + 0x2d0) < 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                       (long)*(int *)(param_1 + 0x2d0) * 0x1070);
    }
  }
  if (DAT_1014b36dc == 0) {
    bVar18 = *(int *)(lVar1 + 0x58 + (long)iVar13 * 0x10c0) != 0;
    bVar17 = true;
    bVar16 = false;
  }
  else {
    bVar16 = *(int *)(lVar1 + 0xc + (long)iVar13 * 0x10c0) == 0;
    if (iVar6 < 0) {
      iVar6 = 0;
      if (-1 < (long)*(int *)(param_1 + 0x2d0)) {
        iVar6 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                        (long)*(int *)(param_1 + 0x2d0) * 0x1070);
      }
    }
    bVar17 = *(int *)(lVar1 + 0xc + (long)iVar6 * 0x10c0) != 1;
    bVar18 = false;
  }
  if (((param_2 == 2) && (bVar18 || bVar16)) || (!(bool)(bVar17 | param_2 != 1))) {
    uVar9 = 0;
  }
  else {
    piVar12 = (int *)(param_1 + 0x9a4);
    uVar14 = 0;
    uStack_3f = 0;
    local_50 = param_1;
    local_34 = param_2;
    local_40 = 0;
    do {
      lVar1 = DAT_1028261e8;
      bVar4 = local_40;
      if ((long)*piVar12 < 0) goto LAB_100a718b0;
      lVar15 = (long)*piVar12 * 0xd28;
      uVar2 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar15);
      uVar9 = 0x300;
      if ((*(uint *)(DAT_1028261e8 + 0xcfc + lVar15) & 0x300) == 0x200) {
LAB_100a71772:
        uVar9 = 0x300;
        if ((*(uint *)(lVar1 + 0xcf8 + lVar15) & 0x300) != 0x200) {
          uVar7 = FUN_1008db6c4(piVar12,1);
          local_48 = (undefined4)CONCAT71((int7)((ulong)uVar7 >> 8),(int)uVar7 < 2);
          goto LAB_100a717a2;
        }
LAB_100a717b2:
        bVar3 = local_40;
        uVar11 = (uint)uVar2 & 0xff;
        if (param_2 == 1) {
          uVar8 = (uint7)(uint3)(uVar11 - 2 >> 8);
          bVar5 = 1;
          if ((uVar11 - 2 < 3) && ((uVar2 & 0x400000) != 0)) break;
          param_2 = param_2;
          if (((uint)uVar2 & 0x20400000) != 0x20400000) goto LAB_100a718ac;
          if (uVar11 != 10) break;
          puVar10 = local_5c;
          FUN_100a74e98(local_50,uVar14 & 0xffffffff,&local_44,puVar10,local_58);
          bVar4 = 1;
          if (local_44 < 1) {
            bVar4 = bVar3;
          }
          uStack_3f = (uint7)((ulong)puVar10 >> 8);
          param_2 = local_34;
        }
        else {
          if (param_2 == 2) {
            param_2 = param_2;
            if (((byte)uVar2 < 0x12) && (param_2 = param_2, (0x30700UL >> (uVar2 & 0x3f) & 1) != 0))
            {
              FUN_100a74e98(local_50,uVar14 & 0xffffffff,&local_44,local_5c,local_58);
              param_2 = local_34;
              if (0 < local_44) {
                if (((uVar11 != 9) || ((*(byte *)(lVar1 + lVar15 + 0xcb2) & 0x10) == 0)) ||
                   (bVar4 = local_40, *(int *)(local_50 + 0x120) == -1)) {
                  bVar4 = 1;
                }
                goto LAB_100a718b0;
              }
            }
            goto LAB_100a718ac;
          }
          bVar4 = 1;
          if (uVar11 != 4 || param_2 != 3) {
            bVar4 = local_40;
          }
          uStack_3f = (uint7)((ulong)uVar9 >> 8);
        }
      }
      else {
        local_48 = 0;
        iVar6 = FUN_1008db6c4(piVar12,0);
        param_2 = local_34;
        if (iVar6 < 2) goto LAB_100a71772;
LAB_100a717a2:
        param_2 = local_34;
        if ((local_54 != 2) || ((char)local_48 != '\0')) goto LAB_100a717b2;
LAB_100a718ac:
        bVar4 = local_40;
      }
LAB_100a718b0:
      bVar5 = bVar4 & 1;
      uVar8 = uStack_3f & 0xffffff;
      if (2 < uVar14) break;
      uVar14 = uVar14 + 1;
      piVar12 = piVar12 + 2;
      local_40 = bVar4;
    } while (bVar5 == 0);
    uVar9 = CONCAT71(uVar8,bVar5 != 0);
  }
  return uVar9;
}


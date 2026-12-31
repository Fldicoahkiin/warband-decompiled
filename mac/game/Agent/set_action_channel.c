// Agent::set_action_channel(int const&, int const&)  macOS 0x100a764e6

ulong FUN_100a764e6(long param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 local_48;
  int local_44;
  int *local_40;
  uint local_38;
  undefined1 local_31;
  
  uVar2 = *param_3;
  uVar8 = 0xffffffff;
  if (-1 < (int)uVar2) {
    uVar8 = uVar2;
  }
  plVar4 = *(long **)(param_1 + 0x858);
  if ((int)uVar8 < (int)plVar4[1]) {
    uVar17 = (int)uVar2 >> 0x1f & -uVar2;
    if (-1 < (int)uVar8) {
      uVar17 = uVar17 | *(uint *)(DAT_102826208 + 0x144 + (long)(int)uVar8 * 0x148);
    }
    lVar12 = (long)*param_2 * 0x30;
    uVar10 = *(uint *)(param_1 + 0x7fc + lVar12);
    if (uVar8 == uVar10) {
      uVar7 = 0;
      if (uVar8 != 0xffffffff) {
        uVar7 = uVar17;
      }
      bVar6 = true;
      if (uVar7 != *(uint *)(param_1 + 0x810 + lVar12)) goto LAB_100a76579;
    }
    else {
LAB_100a76579:
      bVar6 = false;
    }
    uVar7 = uVar17 & 0xfff;
    if (((*(uint *)(param_1 + 0x80c + lVar12) & 0xfff) <= uVar7) ||
       ((uVar10 & *(uint *)(param_1 + 0x7f8 + lVar12)) == 0xffffffff)) {
      puVar1 = (uint *)(param_1 + 0x7fc + lVar12);
      *puVar1 = uVar8;
      uVar10 = 0;
      if (uVar8 != 0xffffffff) {
        uVar10 = uVar17;
      }
      puVar1[5] = uVar10;
      puVar1[4] = uVar10;
      if ((((((DAT_1014b36ec != 0) && (DAT_101464ca8 != 1)) && (*(int *)(param_1 + 0x907c) == 5)) &&
           ((*param_2 == 1 || ((*(byte *)(*plVar4 + 0xa5 + (long)(int)uVar8 * 0x148) & 4) != 0))))
          && ((iVar9 = *(int *)(param_1 + 0x828), iVar9 - 0x1d9U < 2 || (iVar9 == 0xc4)))) &&
         ((lVar12 = (long)*(int *)(param_1 + 0xa00), -1 < lVar12 &&
          (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_1 + 0x9a4 + lVar12 * 8) * 0xd28)
           == '\t')))) {
        if (iVar9 == 0xc4) {
          if (0.5 < *(float *)(param_1 + 0x844)) {
LAB_100a766ae:
            uVar10 = *(uint *)(param_1 + 0x9a8 + lVar12 * 8) & 0xfffff0ff | 0x100;
LAB_100a766e8:
            *(uint *)(param_1 + 0x9a8 + lVar12 * 8) = uVar10;
          }
        }
        else if (iVar9 == 0x1da) {
          if (0.7 < *(float *)(param_1 + 0x844)) {
LAB_100a766d5:
            uVar10 = *(uint *)(param_1 + 0x9a8 + lVar12 * 8) & 0xfffff0ff | 0x200;
            goto LAB_100a766e8;
          }
        }
        else if (iVar9 == 0x1d9) {
          if (0.8 < *(float *)(param_1 + 0x844)) goto LAB_100a766d5;
          if (0.33 < *(float *)(param_1 + 0x844)) goto LAB_100a766ae;
        }
      }
      lVar12 = DAT_1018450c8;
      iVar9 = *(int *)(param_1 + 0xc);
      if (iVar9 == *(int *)(DAT_1018450c8 + 0xd0)) {
        bVar18 = DAT_101464ca8 == 1;
        iVar3 = *param_2;
        iVar14 = *(int *)(DAT_1018450c8 + 0x59bdc);
        if (0x80 < iVar14) {
          iVar11 = *(int *)(DAT_1018450c8 + 0x59bd8);
          iVar13 = iVar14;
          do {
            iVar11 = (iVar11 + 1) - (iVar11 + 1 + ((uint)(iVar11 + 1 >> 0x1f) >> 0x16) & 0xfffffc00)
            ;
            iVar14 = iVar13 + -1;
            bVar5 = 0x81 < iVar13;
            iVar13 = iVar14;
          } while (bVar5);
          *(int *)(DAT_1018450c8 + 0x59bd8) = iVar11;
          *(int *)(lVar12 + 0x59bdc) = iVar14;
        }
        if (-1 < iVar9) {
          uVar10 = *param_3;
          lVar16 = (long)((iVar14 + *(int *)(lVar12 + 0x59bd8)) % 0x400);
          *(undefined8 *)(lVar12 + 0x53bd8 + lVar16 * 0x18) = *(undefined8 *)(lVar12 + 0x59d00);
          *(uint *)(lVar12 + 0x53be0 + lVar16 * 0x18) = uVar10;
          *(int *)(lVar12 + 0x53be4 + lVar16 * 0x18) = iVar3;
          *(uint *)(lVar12 + 0x53be8 + lVar16 * 0x18) = (uint)((byte)(uVar17 >> 0x1d) & bVar18);
          *(int *)(lVar12 + 0x59bdc) = *(int *)(lVar12 + 0x59bdc) + 1;
        }
      }
      bVar18 = true;
      if (((0xf < uVar8 - 0xb8) || ((0x9003U >> (uVar8 - 0xb8 & 0x1f) & 1) == 0)) &&
         ((10 < uVar8 - 0x1d9 || ((0x407U >> (uVar8 - 0x1d9 & 0x1f) & 1) == 0)))) {
        bVar18 = false;
      }
      local_40 = param_2;
      if ((uVar17 & 0x200000) == 0) {
        if ((uVar17 & 0x400000) != 0) {
          fVar19 = (float)FUN_100a76bda(param_1,0,0);
          if ((*(int *)(param_1 + 0xa10) == 0) && (iVar9 = FUN_100a6fa64(param_1,1), -1 < iVar9)) {
            fVar19 = (float)FUN_100a76bda(param_1,1,0);
          }
          goto LAB_100a7685c;
        }
        fVar19 = 1.0;
LAB_100a76869:
        fVar20 = 10.0;
        if (fVar19 <= 10.0) {
          fVar20 = fVar19;
        }
      }
      else {
        fVar19 = (float)FUN_100a76bda(param_1,0,0);
LAB_100a7685c:
        fVar20 = 0.1;
        if (0.1 <= fVar19) goto LAB_100a76869;
      }
      iVar9 = *local_40;
      *(float *)(param_1 + 0x81c + (long)iVar9 * 0x30) = fVar20;
      if (bVar18) {
        *(float *)(param_1 + 0x81c + (long)iVar9 * 0x30) = fVar20 * *(float *)(param_1 + 0x91d8);
      }
      if ((uVar8 == 0x8d) && (uVar10 = *(uint *)(param_1 + 0x120), -1 < (int)uVar10)) {
        local_38 = *(uint *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar10 >> 4) * 8) +
                             0x24 + (ulong)(uVar10 & 0xf) * 0x94a0);
        FUN_100a3bfc8(param_1);
        *(undefined4 *)(param_1 + 0x74) =
             *(undefined4 *)
              (*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                        (ulong)(*(uint *)(param_1 + 0x120) >> 4) * 8) + 0x74 +
              (ulong)(*(uint *)(param_1 + 0x120) & 0xf) * 0x94a0);
      }
      lVar12 = param_1 + 0xc;
      if ((!bVar6) && ((DAT_101464ca8 | 1) == 3)) {
        local_38 = *param_3;
        if ((int)local_38 < 0) {
          local_38 = -((uVar17 >> 0x1d & 1) + (-local_38 & 0xfff) * 2);
        }
        if (((int)uVar2 < 0 == (int)uVar2 < -1) && ((uVar17 & 0x1000000) == 0)) {
          local_48 = 0;
          local_44 = 5 - (uint)(*local_40 == 0);
          local_31 = 1;
          FUN_100a228e2(&local_48,lVar12,&local_44,&local_38);
        }
        else {
          local_48 = 0;
          local_44 = 5 - (uint)(*local_40 == 0);
          FUN_100a229ca(&local_48,lVar12,&local_44,&local_38);
        }
      }
      if ((uVar17 & 0x8000000) == 0) {
        iVar9 = *local_40;
      }
      else {
        iVar9 = *local_40;
        *(undefined8 *)
         (*(long *)(*(long *)(*(long *)(param_1 + 0xa38) + 0x338) + 0x70) + 0x20 +
         (long)iVar9 * 0xe0) = 0;
      }
      if ((((-1 < (int)uVar8) && (iVar9 == 0)) &&
          ((*(byte *)(**(long **)(param_1 + 0x858) + 0xa5 + (long)(int)uVar8 * 0x148) & 4) != 0)) &&
         ((*(int *)(param_1 + 0x828) != -1 &&
          (uVar8 = *(uint *)(param_1 + 0x83c) & 0xfff, uVar8 < uVar7)))) {
        if ((*(int *)(param_1 + 0x82c) == -1) && (*(int *)(param_1 + 0x840) == 0)) {
          bVar6 = true;
        }
        else {
          bVar6 = false;
        }
        if (uVar8 <= uVar7) {
          *(undefined4 *)(param_1 + 0x82c) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x83c) = 0;
          if ((!bVar6) && ((DAT_101464ca8 | 1) == 3)) {
            local_38 = -((uVar17 >> 0x1d & 1) + uVar7 * 2);
            if (((int)uVar2 < 0 == (int)uVar2 < -1) && ((uVar17 & 0x1000000) == 0)) {
              local_48 = 0;
              local_44 = 5;
              local_31 = 1;
              FUN_100a228e2(&local_48,lVar12,&local_44,&local_38);
            }
            else {
              local_48 = 0;
              local_44 = 5;
              FUN_100a229ca(&local_48,lVar12,&local_44,&local_38);
            }
          }
        }
      }
      uVar15 = CONCAT71((int7)((ulong)lVar12 >> 8),1);
      if (((*local_40 == 1) && (iVar9 = FUN_100a6fa64(param_1,0), -1 < iVar9)) &&
         ((lVar12 = *(long *)(param_1 + 0x8b8 + (long)*(int *)(param_1 + 0xa00) * 8), lVar12 != 0 ||
          (DAT_101464ca8 != 1)))) {
        if ((uVar17 & 0x10000000) == 0) {
          *(undefined4 *)(lVar12 + 0x108) = 0xffff;
        }
        else {
          *(undefined4 *)(lVar12 + 0x108) = 0;
        }
      }
      goto LAB_100a76bc8;
    }
  }
  uVar15 = 0;
LAB_100a76bc8:
  return uVar15 & 0xffffffff;
}


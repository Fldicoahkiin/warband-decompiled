// Network_common::packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*, double const&, short&)  macOS 0x1008da6c4

ulong FUN_1008da6c4(int *param_1,int *param_2,int param_3,undefined8 param_4,double *param_5,
                   undefined2 *param_6)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  short sVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  int *piVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 in_R10;
  ulong uVar18;
  int iVar19;
  long lVar20;
  void *pvVar21;
  uint *puVar22;
  double dVar23;
  undefined4 local_70;
  uint local_6c;
  undefined8 local_68;
  uint *local_60;
  ulong local_58;
  undefined4 local_4c;
  int *local_48;
  int *local_40;
  int local_38;
  short local_32;
  
  local_32 = 0;
  iVar2 = param_2[0x17e];
  uVar7 = *param_2 - param_3;
  if (uVar7 == 0) {
    local_38 = 1;
  }
  else {
    local_38 = 0;
    do {
      local_38 = local_38 + 1;
      uVar7 = uVar7 >> 1;
    } while (uVar7 != 0);
  }
  iVar9 = *param_1;
  lVar10 = (long)iVar9;
  lVar20 = lVar10 * 0x103c8;
  lVar12 = (&DAT_101856338)[lVar10 * 0x2079];
  local_68 = param_4;
  local_48 = param_1;
  local_40 = param_2;
  if (lVar12 == (&DAT_101856330)[lVar10 * 0x2079]) {
    *param_6 = 0;
    uVar8 = (undefined4)CONCAT71((uint7)(uint3)((uint)iVar9 >> 8),1);
  }
  else {
    plVar13 = &DAT_101856338 + lVar10 * 0x2079;
    uVar18 = CONCAT71((int7)((ulong)in_R10 >> 8),1);
    uVar17 = 0;
    uVar14 = 0;
    puVar22 = (uint *)0x0;
    iVar19 = 0;
    do {
      lVar10 = (&DAT_101856330)[lVar10 * 0x2079];
      lVar11 = uVar14 * 0x228;
      if ((*(int *)(lVar10 + 0x210 + lVar11) == 0) ||
         (iVar3 = *(int *)(lVar10 + 0x21c + lVar11), iVar3 == 0)) {
LAB_1008da858:
        lVar12 = (&DAT_101856330)[(long)iVar9 * 0x2079];
        lVar10 = (long)iVar19 * 0x228;
        iVar3 = *(int *)(lVar12 + 0x218 + lVar10);
        if (iVar3 == 1) {
          if ((*(int *)(lVar12 + 0x210 + lVar10) == 0) ||
             ((float)*(uint *)(lVar12 + 0x214 + lVar10) <= (float)*(uint *)(&DAT_10185628c + lVar20)
             )) goto LAB_1008da8b9;
        }
        else if (iVar3 == 0) {
LAB_1008da8b9:
          if (((short)uVar17 < 0xfa) &&
             (uVar7 = *(int *)(lVar12 + 0x20c + lVar10) + 0x13 + (int)puVar22,
             (int)uVar7 < 0x28a0 - iVar2)) {
            uVar16 = (int)uVar17 + 1;
            uVar17 = (ulong)uVar16;
            local_32 = (short)uVar16;
            puVar22 = (uint *)(ulong)uVar7;
          }
          else {
            uVar18 = 0;
          }
        }
      }
      else {
        dVar23 = *(double *)(lVar10 + 0x220 + lVar11);
        if (iVar3 == 1) {
          dVar23 = dVar23 + 0.6;
        }
        else if (iVar3 == 2) {
          dVar23 = dVar23 + 0.3;
        }
        else if (iVar3 == 3) {
          dVar23 = dVar23 + 0.15;
        }
        if (*param_5 <= dVar23) goto LAB_1008da858;
        pvVar21 = (void *)(lVar10 + lVar11);
        pvVar1 = (void *)((long)pvVar21 + 0x228);
        local_60 = puVar22;
        if (lVar12 - (long)pvVar1 != 0) {
          local_6c = (uint)uVar18;
          local_58 = uVar17;
          _memmove(pvVar21,pvVar1,lVar12 - (long)pvVar1);
          uVar18 = (ulong)local_6c;
          iVar9 = *local_48;
          uVar17 = local_58;
        }
        *plVar13 = (long)((long)pvVar21 + (lVar12 - (long)pvVar1 >> 3) * 8);
        iVar19 = iVar19 + -1;
        puVar22 = local_60;
      }
      if ((uVar18 & 1) == 0) break;
      iVar19 = iVar19 + 1;
      uVar14 = (ulong)iVar19;
      lVar10 = (long)iVar9;
      plVar13 = &DAT_101856338 + lVar10 * 0x2079;
      lVar12 = *plVar13;
    } while (uVar14 < (ulong)((lVar12 - (&DAT_101856330)[lVar10 * 0x2079] >> 3) * -0xed7303b5cc0ed73
                             ));
    *param_6 = (short)uVar17;
    uVar8 = (undefined4)CONCAT71((int7)((ulong)param_6 >> 8),1);
    if ((uVar18 & 1) == 0) {
      if ((DAT_101464ca8 | 1) == 3) {
        local_70 = CONCAT22(local_70._2_2_,0xffff);
        local_4c = 0xffffffff;
        FUN_1008dab68(local_40,&local_70,&DAT_100b4d824);
      }
      uVar8 = 0;
    }
  }
  piVar15 = local_40;
  local_58 = CONCAT44(local_58._4_4_,uVar8);
  local_4c = 0xffffffff;
  FUN_1008dab68(local_40,&local_32,&DAT_100b4d824,&local_4c);
  local_4c = 4;
  local_70 = 1;
  FUN_1008dac90(piVar15,&local_38,&local_4c);
  if ((0 < local_32) &&
     (lVar12 = (long)*local_48,
     (&DAT_101856338)[lVar12 * 0x2079] != (&DAT_101856330)[lVar12 * 0x2079])) {
    local_60 = (uint *)(&DAT_10185628c + lVar20);
    lVar10 = 0x210;
    piVar15 = local_48;
    uVar17 = 1;
    sVar6 = local_32;
    do {
      piVar5 = local_40;
      lVar12 = (&DAT_101856330)[lVar12 * 0x2079];
      if (*(int *)(lVar12 + lVar10) == 0) {
        iVar2 = *local_40;
        *(int *)(lVar12 + lVar10) = iVar2;
        *(int *)((&DAT_101856330)[(long)*piVar15 * 0x2079] + 4 + lVar10) = iVar2;
        lVar12 = (&DAT_101856330)[(long)*piVar15 * 0x2079] + -0x210 + lVar10;
        *(double *)(lVar12 + 0x220) = *param_5;
        FUN_1008ef74c(local_40,lVar12,local_40,&local_38,local_68);
LAB_1008dab0f:
        local_32 = local_32 + -1;
        piVar15 = local_48;
        sVar6 = local_32;
      }
      else {
        iVar2 = *(int *)(lVar12 + 8 + lVar10);
        if (iVar2 == 1) {
          if ((float)*(uint *)(lVar12 + 4 + lVar10) <= (float)*local_60) {
            *(int *)(lVar12 + lVar10) = *local_40;
            lVar12 = (&DAT_101856330)[(long)*piVar15 * 0x2079];
            goto LAB_1008daade;
          }
        }
        else if (iVar2 == 0) {
LAB_1008daade:
          FUN_1008ef74c(local_40,lVar12 + -0x210 + lVar10,local_40,&local_38,local_68);
          *(int *)((&DAT_101856330)[(long)*local_48 * 0x2079] + 4 + lVar10) = *piVar5;
          goto LAB_1008dab0f;
        }
      }
      if (sVar6 < 1) break;
      lVar12 = (long)*piVar15;
      lVar10 = lVar10 + 0x228;
      bVar4 = uVar17 < (ulong)(((long)((&DAT_101856338)[lVar12 * 0x2079] -
                                      (&DAT_101856330)[lVar12 * 0x2079]) >> 3) * -0xed7303b5cc0ed73)
      ;
      uVar17 = uVar17 + 1;
    } while (bVar4);
  }
  return local_58 & 0xffffffff;
}


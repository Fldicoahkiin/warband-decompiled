// rglStrategic_entity::tick(float)  macOS 0x100a672f2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a672f2(undefined4 param_1,long *param_2)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long *plVar5;
  float *pfVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_90;
  float fStack_8c;
  float local_88;
  undefined4 uStack_84;
  float local_80;
  float fStack_7c;
  float local_78;
  undefined4 uStack_74;
  float local_70;
  float fStack_6c;
  float local_68;
  undefined4 uStack_64;
  long local_60;
  long local_58;
  undefined8 *local_50;
  long *local_48;
  float local_3c;
  float local_38;
  undefined4 local_34;
  
  local_34 = param_1;
  if ((long *)param_2[0x15] == (long *)0x0) goto LAB_100a674dc;
  iVar4 = (**(code **)(*(long *)param_2[0x15] + 0x10))();
  if (((*(uint *)(param_2[0x15] + 0xc) & 0x8e0000) != 0 ||
       (DAT_101465204 != 0 || DAT_102822d74 != 0)) || (iVar4 != 3)) {
    if ((*(uint *)(param_2[0x15] + 0xc) & 0x800000) != 0) {
      cVar3 = (**(code **)(*param_2 + 0x90))(param_2);
      if (cVar3 == '\0') goto LAB_100a67498;
    }
    fVar16 = *(float *)((long)param_2 + 0x17c);
    fVar14 = *(float *)(param_2 + 0x30);
    fVar15 = *(float *)((long)param_2 + 0x184);
    if ((((fVar16 != 1.0) || (NAN(fVar16))) || (fVar14 != 1.0)) || (NAN(fVar14))) {
LAB_100a673ac:
      pfVar6 = &local_90;
      local_58 = param_2[0x14];
      local_60 = param_2[0x13];
      fVar16 = 1.0 / fVar16;
      fVar14 = 1.0 / fVar14;
      fVar15 = 1.0 / fVar15;
      local_90 = (float)param_2[0xd];
      fStack_8c = (float)((ulong)param_2[0xd] >> 0x20);
      _local_90 = CONCAT44(fStack_8c * fVar16,local_90 * fVar16);
      local_88 = (float)param_2[0xe];
      _local_88 = CONCAT44((int)((ulong)param_2[0xe] >> 0x20),fVar16 * local_88);
      local_80 = (float)param_2[0xf];
      fStack_7c = (float)((ulong)param_2[0xf] >> 0x20);
      _local_80 = CONCAT44(fStack_7c * fVar14,local_80 * fVar14);
      local_78 = (float)param_2[0x10];
      _local_78 = CONCAT44((int)((ulong)param_2[0x10] >> 0x20),fVar14 * local_78);
      local_70 = (float)param_2[0x11];
      fStack_6c = (float)((ulong)param_2[0x11] >> 0x20);
      _local_70 = CONCAT44(fStack_6c * fVar15,local_70 * fVar15);
      local_68 = (float)param_2[0x12];
      _local_68 = CONCAT44((int)((ulong)param_2[0x12] >> 0x20),fVar15 * local_68);
      plVar5 = (long *)param_2[0x15];
      lVar8 = *plVar5;
    }
    else {
      fVar14 = 1.0;
      if ((fVar15 != 1.0) || (NAN(fVar15))) goto LAB_100a673ac;
      plVar5 = (long *)param_2[0x15];
      lVar8 = *plVar5;
      pfVar6 = (float *)(param_2 + 0xd);
    }
    (**(code **)(lVar8 + 0x48))(plVar5,pfVar6);
  }
LAB_100a67498:
  plVar5 = (long *)(**(code **)(*(long *)param_2[0x15] + 0x60))();
  lVar8 = *plVar5;
  param_2[0x19] = plVar5[1];
  param_2[0x18] = lVar8;
  plVar5 = (long *)(**(code **)(*(long *)param_2[0x15] + 0x58))();
  lVar8 = plVar5[1];
  param_2[0x16] = *plVar5;
  param_2[0x17] = lVar8;
LAB_100a674dc:
  plVar5 = (long *)param_2[99];
  if (plVar5 != (long *)param_2[100]) {
    do {
      FUN_100a65bf8(*plVar5,&local_34,param_2 + 0xd);
      pfVar6 = (float *)(**(code **)(*param_2 + 0x30))(param_2);
      fVar16 = *(float *)(*plVar5 + 0x1c0);
      if (*pfVar6 <= fVar16 && fVar16 != *pfVar6) {
        (**(code **)(*param_2 + 0x38))(param_2,*plVar5 + 0x1c0,1);
      }
      plVar5 = plVar5 + 1;
    } while (plVar5 != (long *)param_2[100]);
  }
  if (param_2[0x67] != 0) {
    FUN_1008e173e(local_34,param_2[0x67],param_2,param_2 + 0xd);
  }
  puVar7 = (undefined8 *)param_2[0x24];
  if (puVar7 < (undefined8 *)param_2[0x25]) {
    do {
      FUN_100ab64d6(*puVar7,param_2,&local_34);
      puVar7 = puVar7 + 1;
    } while (puVar7 < (undefined8 *)param_2[0x25]);
  }
  puVar7 = (undefined8 *)param_2[0x21];
  if (puVar7 < (undefined8 *)param_2[0x22]) {
    plVar5 = param_2 + 0xd;
    local_48 = param_2;
    do {
      pfVar6 = (float *)*puVar7;
      local_50 = puVar7;
      if (0 < (int)pfVar6[3]) {
        fVar15 = (float)DAT_101843da0 / 100000.0;
        fVar16 = pfVar6[4];
        fVar14 = fVar15 - fVar16;
        if ((pfVar6[3] == 2.8026e-45) && (fVar13 = pfVar6[2], fVar13 <= fVar14)) {
          local_3c = fVar15;
          while( true ) {
            pfVar6[4] = fVar16 + fVar13;
            fVar14 = fVar15 - (fVar16 + fVar13);
            uVar2 = *(uint *)((long)param_2 + 0x14);
            if (-1 < (int)uVar2) {
              lVar8 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8);
              lVar9 = (ulong)(uVar2 & 0xf) * 0x2b8;
              _DAT_10145d638 = (long)*(int *)(lVar8 + 0xc + lVar9);
              lVar8 = (long)*(int *)(lVar8 + 0x1b8 + lVar9) * 0x118;
              if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar8)) {
                piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar8);
                lVar8 = 0;
                lVar9 = 0;
                local_38 = fVar14;
                do {
                  FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar8,0xffffffb4);
                  lVar9 = lVar9 + 1;
                  lVar8 = lVar8 + 0xc0;
                } while (lVar9 < *piVar1);
                fVar13 = pfVar6[2];
                param_2 = local_48;
                fVar14 = local_38;
                fVar15 = local_3c;
              }
            }
            if (fVar14 < fVar13) break;
            fVar16 = pfVar6[4];
          }
        }
        if ((fVar14 != 0.0) || (NAN(fVar14))) {
          fVar16 = pfVar6[2];
          if (fVar16 <= fVar14) {
            fVar16 = pfVar6[1];
            pfVar6[3] = 0.0;
            uVar2 = *(uint *)((long)param_2 + 0x14);
            if (-1 < (int)uVar2) {
              lVar8 = *(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) + (ulong)(uVar2 >> 4) * 8);
              lVar9 = (ulong)(uVar2 & 0xf) * 0x2b8;
              _DAT_10145d638 = (long)*(int *)(lVar8 + 0xc + lVar9);
              lVar8 = (long)*(int *)(lVar8 + 0x1b8 + lVar9) * 0x118;
              if (0 < *(int *)(DAT_1028261f8 + 0x100 + lVar8)) {
                piVar1 = (int *)(DAT_1028261f8 + 0x100 + lVar8);
                lVar9 = 0;
                lVar8 = 0;
                local_38 = fVar16;
                do {
                  FUN_100ae6ea2(*(long *)(piVar1 + 2) + lVar9,0xffffffb4);
                  lVar8 = lVar8 + 1;
                  lVar9 = lVar9 + 0xc0;
                } while (lVar8 < *piVar1);
                param_2 = local_48;
                fVar16 = local_38;
              }
            }
          }
          else {
            fVar16 = (fVar14 * pfVar6[1]) / fVar16 + ((fVar16 - fVar14) * *pfVar6) / fVar16;
          }
        }
        else {
          fVar16 = *pfVar6;
        }
        fVar14 = pfVar6[0x30];
        if (0 < (long)(int)fVar14) {
          lVar8 = 0;
          do {
            lVar9 = *(long *)(pfVar6 + lVar8 * 6 + 0x12);
            lVar10 = *(long *)(pfVar6 + lVar8 * 6 + 0x14) - lVar9;
            if (lVar10 != 0) {
              uVar11 = 0;
              do {
                *(float *)(*(long *)(lVar9 + uVar11 * 8) + 0x25c) = fVar16;
                uVar11 = uVar11 + 1;
              } while (uVar11 < (ulong)(lVar10 >> 3));
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != (int)fVar14);
        }
      }
      lVar8 = (long)(int)pfVar6[0x31];
      if (*(long *)(pfVar6 + lVar8 * 6 + 0x14) != *(long *)(pfVar6 + lVar8 * 6 + 0x12)) {
        uVar11 = 0;
        do {
          FUN_100ab64d6(*(undefined8 *)(*(long *)(pfVar6 + lVar8 * 6 + 0x12) + uVar11 * 8),param_2,
                        &local_34,plVar5);
          uVar11 = uVar11 + 1;
          lVar8 = (long)(int)pfVar6[0x31];
        } while (uVar11 < (ulong)(*(long *)(pfVar6 + lVar8 * 6 + 0x14) -
                                  *(long *)(pfVar6 + lVar8 * 6 + 0x12) >> 3));
      }
      puVar7 = local_50 + 1;
    } while (puVar7 < (undefined8 *)param_2[0x22]);
  }
  if (*(char *)((long)param_2 + 0x159) != '\0') {
    if (*(char *)((long)param_2 + 0x171) == '\0') {
      bVar12 = *(char *)((long)param_2 + 0x172) == '\0';
    }
    else {
      bVar12 = false;
    }
    if ((param_2[0x2a] != 0) && ((bool)(bVar12 & DAT_1014b3828 != 0))) {
      cVar3 = FUN_1007c2f70();
      *(bool *)(param_2 + 0x2b) = cVar3 != '\0';
    }
  }
  cVar3 = (**(code **)(*param_2 + 0x90))(param_2);
  if (cVar3 != '\0') {
    FUN_100a21dcc(param_2,&local_34);
  }
  param_2[0xc] = param_2[0x14];
  param_2[0xb] = param_2[0x13];
  param_2[10] = param_2[0x12];
  param_2[9] = param_2[0x11];
  param_2[8] = param_2[0x10];
  param_2[7] = param_2[0xf];
  param_2[6] = param_2[0xe];
  param_2[5] = param_2[0xd];
  *(undefined1 *)((long)param_2 + 0x172) = *(undefined1 *)((long)param_2 + 0x171);
  *(undefined1 *)((long)param_2 + 0x171) = 0;
  if ((param_2[0x5e] != 0) && ((int)param_2[0x3b] == 0)) {
    *(undefined4 *)(param_2[0x5e] + 0xa0) = 0;
    param_2[0x5e] = 0;
  }
  *(undefined4 *)(param_2 + 0x66) = 0;
  *(undefined4 *)(param_2 + 0x3b) = 0;
  return;
}


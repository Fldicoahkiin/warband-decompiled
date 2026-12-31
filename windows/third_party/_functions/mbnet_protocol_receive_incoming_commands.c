// _mbnet_protocol_receive_incoming_commands  Windows 0x498120

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00498120(undefined4 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_1450;
  int local_144c [3];
  undefined4 local_1440;
  int local_143c;
  int local_1438;
  undefined4 local_1434;
  undefined4 local_1430;
  undefined4 *local_142c;
  undefined4 local_1428;
  undefined4 local_1424;
  undefined1 local_1420 [1500];
  int local_e44;
  undefined1 *local_e40;
  uint local_e3c;
  int local_e38;
  double local_e30;
  undefined1 local_e28 [552];
  undefined1 local_c00 [1512];
  undefined4 local_618;
  uint local_614;
  undefined8 local_608;
  undefined1 local_600 [1532];
  undefined4 uStack_4;
  
  uStack_4 = 0x49812a;
  local_142c = param_1 + 6;
  local_1430 = 0x1000;
  iVar1 = FUN_00498b40(*param_1,param_1 + 4,&local_1430);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  param_1[0x406] = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  _DAT_0087c558 = _DAT_0087c558 + iVar1;
  uVar3 = 0;
  if (param_1[0x406] != 0) {
    while( true ) {
      local_e40 = local_1420;
      local_e30 = 0.0;
      local_144c[2] = param_1[0x406] - uVar3;
      local_1428 = 0;
      local_1424 = 12000;
      local_e44 = 0;
      local_e38 = 0;
      local_e3c = 0;
      FUN_00498670((int)param_1 + uVar3 + 0x18,local_144c + 2);
      if ((int)local_e3c < 1) break;
      local_144c[1] = 0;
      local_144c[2] = ((int)local_e3c >> 3) + uVar3 + (uint)((local_e3c & 7) != 0);
      local_1450 = 1.4013e-45;
      iVar1 = FUN_0046e040(&local_1450,local_144c + 1);
      if (iVar1 == 1) {
        iVar1 = FUN_0046e0a0(&DAT_0087c318,&DAT_0080e59c);
      }
      else {
        iVar1 = 0;
      }
      local_1450 = 0.0;
      local_144c[1] = 0xc;
      local_144c[0] = iVar1;
      local_143c = FUN_0046e040(local_144c + 1,&local_1450);
      if (iVar1 < 0xfa) {
        if (((DAT_00dd8048 == 1) && (DAT_00dd9cf8 == '\0')) || (iVar1 != 0)) {
LAB_004983df:
          iVar5 = iVar1 * 0x10210;
          if ((&DAT_00dd9df0)[iVar1 * 0x4084] != 0) {
            if (local_143c == (&DAT_00dd9e44)[iVar1 * 0x4084]) {
              (&DAT_00dd9e48)[iVar1 * 0x4084] = param_1[4];
              *(undefined2 *)(&DAT_00dd9e4c + iVar5) = *(undefined2 *)(param_1 + 5);
              FUN_00474750();
              local_1450 = 0.0;
              iVar2 = FUN_00474810(&local_1450);
              if (iVar2 == 0) {
                if (local_e38 < (int)local_e3c) {
                  local_1450 = 0.0;
                  local_144c[1] = 1;
                  iVar2 = FUN_0046e040(local_144c + 1,&local_1450);
                  if (iVar2 == 0) {
                    if (*param_2 == '\0') {
                      local_1440 = 0;
                      (&DAT_00de9158)[iVar5] = 0;
                      local_1450 = (float)((float10)local_e30 -
                                          (float10)(double)(&DAT_00de9160)[iVar1 * 0x2042]);
                      FUN_004176f0(&local_1450,&local_1440);
                      iVar5 = FUN_00624870();
                      (&DAT_00de9150)[iVar1 * 0x4084] = (&DAT_00de9150)[iVar1 * 0x4084] + iVar5;
                      (&DAT_00de9154)[iVar1 * 0x4084] = (&DAT_00de9154)[iVar1 * 0x4084] + 1;
                    }
                    else {
                      (&DAT_00de9158)[iVar5] = 1;
                    }
                  }
                  else {
                    FUN_00474f10();
                    local_1450 = 0.0;
                    FUN_004747a0(&local_1450);
                    local_1450 = 0.0;
                    local_144c[1] = 1;
                    local_1440 = 0;
                    FUN_0046dc10(&local_1440,local_144c + 1,&local_1450);
                    FUN_0047d310(local_600,&DAT_00dd9e44 + iVar1 * 0x4084,&DAT_00dd9e40 + iVar5);
                    local_1434 = local_618;
                    local_1438 = (uint)((local_614 & 7) != 0) + ((int)local_614 >> 3);
                    iVar1 = FUN_00498ac0(*param_1,&DAT_00dd9e48 + iVar1 * 0x4084,&local_1438);
                    if (-1 < iVar1) {
                      _DAT_0087c554 = _DAT_0087c554 + local_1438;
                      *(int *)(&DAT_00de9194 + local_144c[0] * 0x10210) =
                           *(int *)(&DAT_00de9194 + local_144c[0] * 0x10210) + local_1438;
                      *(undefined8 *)(&DAT_00de9110 + local_144c[0] * 0x10210) = local_608;
                    }
                    FUN_0046d390((int)local_c00);
                    FUN_0046d390((int)local_600);
                  }
                }
              }
              else {
                FUN_00498760(&local_1428);
              }
              fVar6 = (float10)FUN_0040e890(5);
              *(double *)(&DAT_00de9108 + local_144c[0] * 0x10210) = (double)fVar6;
            }
            if (local_e44 != 0) {
              FUN_00624159(local_e44);
            }
            goto LAB_00498626;
          }
        }
        else {
          iVar1 = -1;
          piVar4 = &DAT_00dd9df0;
          iVar5 = 0;
          do {
            if (((*piVar4 == 1) ||
                ((*piVar4 == 2 &&
                 (fVar6 = (float10)FUN_0040e890(5),
                 fVar6 < (float10)*(double *)(piVar4 + 6) + (float10)5.0)))) &&
               (local_143c == piVar4[0x15])) {
              if (((char)piVar4[0x16] == (char)param_1[4]) &&
                 (iVar1 = iVar5, piVar4[0x16] == param_1[4])) {
                local_144c[0] = iVar5;
                goto LAB_0049832d;
              }
            }
            piVar4 = piVar4 + 0x4084;
            iVar5 = iVar5 + 1;
          } while ((int)piVar4 < 0x1d9a190);
          iVar5 = iVar1;
LAB_0049832d:
          iVar1 = local_144c[0];
          if (local_144c[0] != 0) goto LAB_004983df;
          local_144c[0] = FUN_00479e50(&local_143c,param_1 + 4);
          if (-1 < local_144c[0]) {
            if (-1 < iVar5) {
              (&DAT_00de9160)[local_144c[0] * 0x2042] = (&DAT_00de9160)[iVar5 * 0x2042];
            }
            iVar1 = local_144c[0];
            if (DAT_00dd8048 != 1) {
              FUN_0047d160();
              FUN_0047f180(local_e28,local_144c);
              iVar1 = local_144c[0];
              if (((&DAT_00dd9e10)[local_144c[0] * 0x10210] == '\0') &&
                 ((DAT_00dd8048 == 1 || ((&DAT_00dd9df0)[local_144c[0] * 0x4084] != 0)))) {
                FUN_004772a0(local_e28);
                iVar1 = local_144c[0];
              }
            }
            goto LAB_004983df;
          }
        }
        if (local_e44 != 0) {
          FUN_00624159(local_e44);
        }
      }
      else if (local_e44 != 0) {
        FUN_00624159(local_e44);
      }
LAB_00498626:
      if ((uint)param_1[0x406] <= (uint)local_144c[2]) {
        return 1;
      }
      uVar3 = local_144c[2];
    }
    if (local_e44 != 0) {
      FUN_00624159(local_e44);
    }
  }
  return 1;
}


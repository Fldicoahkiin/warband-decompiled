// rglTable_widget::sort_values(int const&)  Windows 0x461310

void __thiscall FUN_00461310(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  double dVar15;
  char *_Format;
  undefined4 uStack_25c;
  float fStack_258;
  int iStack_254;
  float fStack_250;
  float fStack_24c;
  float fStack_248;
  float afStack_244 [35];
  undefined1 auStack_1b8 [4];
  undefined1 auStack_1b4 [148];
  undefined1 auStack_120 [144];
  undefined1 auStack_90 [144];
  
  if (*param_2 != -1) {
    if (param_1[0x588] == *param_2) {
      *(bool *)(param_1 + 0x589) = (char)param_1[0x589] == '\0';
    }
    else {
      *(undefined1 *)(param_1 + 0x589) = 0;
    }
    param_1[0x588] = *param_2;
  }
  if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
    iVar11 = 0;
    uVar6 = 1;
    do {
      uVar13 = uVar6;
      if (uVar6 < (uint)(param_1[0x586] - param_1[0x585] >> 2)) {
        do {
          iVar12 = param_1[0x585];
          if ((char)param_1[0x589] == '\0') {
            iVar8 = *(int *)(iVar12 + uVar13 * 4);
            iVar12 = *(int *)(iVar12 + iVar11);
          }
          else {
            iVar8 = *(int *)(iVar12 + iVar11);
            iVar12 = *(int *)(iVar12 + uVar13 * 4);
          }
          cVar5 = (**(code **)(**(int **)(param_1[0x588] * 4 + *(int *)(iVar8 + 0x364)) + 0xec))
                            (*(undefined4 *)(param_1[0x588] * 4 + *(int *)(iVar12 + 0x364)));
          if (cVar5 != '\0') {
            iVar12 = param_1[0x585];
            uVar3 = *(undefined4 *)(iVar12 + iVar11);
            *(undefined4 *)(iVar12 + iVar11) = *(undefined4 *)(iVar12 + uVar13 * 4);
            *(undefined4 *)(param_1[0x585] + uVar13 * 4) = uVar3;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
      }
      iVar11 = iVar11 + 4;
      bVar14 = uVar6 < (uint)(param_1[0x586] - param_1[0x585] >> 2);
      uVar6 = uVar6 + 1;
    } while (bVar14);
  }
  iVar11 = 0;
  uVar6 = 0;
  if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
    piVar10 = (int *)param_1[0x585];
    iVar11 = 0;
    do {
      if (*(char *)(*piVar10 + 0x37d) != '\0') {
        iVar11 = iVar11 + 1;
      }
      uVar6 = uVar6 + 1;
      piVar10 = piVar10 + 1;
    } while (uVar6 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
  }
  uVar13 = 0;
  uVar6 = 0;
  if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
    fStack_258 = (float)(iVar11 + -1);
    do {
      piVar10 = *(int **)(param_1[0x585] + uVar6 * 4);
      piVar4 = (int *)piVar10[0xaa];
      if (*(char *)((int)piVar10 + 0x37d) == '\0') {
        fStack_250 = 10.0;
        fStack_24c = 10.0;
        piVar10[0x69] = 0x41200000;
        piVar10[0x6a] = 0x41200000;
        if (piVar4 == (int *)0x0) {
          piVar10[0x67] = 0x41200000;
          piVar10[0x68] = 0x41200000;
        }
        else {
          (**(code **)(*piVar4 + 0x6c))(piVar10);
        }
        (**(code **)(*piVar10 + 0x70))();
      }
      else {
        fStack_248 = 0.0;
        fVar1 = (float)param_1[0xa5];
        fVar2 = (float)param_1[0xa5];
        piVar10[0x69] = 0;
        afStack_244[0] = fVar2 * 0.3 + (float)(int)fStack_258 * fVar1 * 1.1;
        piVar10[0x6a] = (int)afStack_244[0];
        if (piVar4 == (int *)0x0) {
          piVar10[0x67] = 0;
          piVar10[0x68] = (int)afStack_244[0];
        }
        else {
          (**(code **)(*piVar4 + 0x6c))(piVar10);
        }
        (**(code **)(*piVar10 + 0x70))();
        uVar9 = uVar13 & 0x80000001;
        if ((int)uVar9 < 0) {
          uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
        }
        uStack_25c = (float)CONCAT13(uVar9 == 1,(undefined3)uStack_25c);
        FUN_0045ffa0((int)&uStack_25c + 3);
        uVar13 = uVar13 + 1;
        fStack_258 = (float)((int)fStack_258 + -1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
  }
  iVar11 = param_1[0x59c];
  iVar12 = 0;
  cVar5 = iVar11 == 0;
  uStack_25c = (float)CONCAT13(cVar5,(undefined3)uStack_25c);
  if ((!(bool)cVar5) && (*(int *)(iVar11 + 0x1e4) != 0)) {
    if (*(undefined4 **)(iVar11 + 0x1e4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(iVar11 + 0x1e4))(1);
    }
    *(undefined4 *)(param_1[0x59c] + 0x1e4) = 0;
  }
  if ((char)param_1[0x589] == '\0') {
    FUN_00452e60("mp_table_arrow_up");
    FUN_0043d1e0(auStack_120);
    fStack_250 = (float)FUN_0041c2b0();
  }
  else {
    FUN_00452e60("mp_table_arrow_down");
    FUN_0043d1e0(auStack_90);
    fStack_250 = (float)FUN_0041c2b0();
  }
  FUN_00452ed0();
  if ((bool)cVar5) {
    iVar11 = FUN_00624936(0x2d0);
    if (iVar11 == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = FUN_004593b0();
    }
    param_1[0x59c] = iVar11;
  }
  if (-1 < param_1[0x588]) {
    fStack_258 = *(float *)(param_1[param_1[0x588] + 0x58c] + 0x294) * 0.4;
    fStack_248 = *(float *)(param_1[param_1[0x588] + 0x58c] + 0x290) * 0.8;
    afStack_244[0] = fStack_258;
    (**(code **)(*(int *)param_1[0x59c] + 0x74))(&fStack_248);
    FUN_00452e60("mp_server_table_icon_widget_pos_y_multiplier");
    uStack_25c = 0.0;
    iVar11 = -1;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar5 = FUN_00453140(afStack_244);
      if (cVar5 != '\0') {
        iVar11 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar11 == -1);
    if (-1 < iVar11) {
      pcVar7 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar7);
      uStack_25c = (float)dVar15;
    }
    fStack_24c = *(float *)(param_1[param_1[0x588] + 0x58c] + 0x294) * uStack_25c +
                 *(float *)(param_1[param_1[0x588] + 0x58c] + 0x1a0) + (float)param_1[0x59d];
    FUN_00452e60("mp_server_table_icon_widget_pos_x_multiplier");
    iVar11 = -1;
    uStack_25c = 0.0;
    iVar12 = 0;
    do {
      if (DAT_00dcf458 <= iVar12) break;
      cVar5 = FUN_00453140(auStack_1b4);
      if (cVar5 != '\0') {
        iVar11 = iVar12;
      }
      iVar12 = iVar12 + 1;
    } while (iVar11 == -1);
    if (-1 < iVar11) {
      pcVar7 = (char *)FUN_00452f30();
      dVar15 = _atof(pcVar7);
      uStack_25c = (float)dVar15;
    }
    iVar11 = param_1[param_1[0x588] + 0x58c];
    piVar10 = (int *)param_1[0x59c];
    uStack_25c = *(float *)(iVar11 + 0x1ac) * 0.5 +
                 *(float *)(iVar11 + 0x290) * uStack_25c + *(float *)(iVar11 + 0x19c);
    piVar10[0x69] = (int)uStack_25c;
    fStack_258 = fStack_24c;
    piVar10[0x6a] = (int)fStack_24c;
    if ((int *)piVar10[0xaa] == (int *)0x0) {
      piVar10[0x67] = (int)uStack_25c;
      piVar10[0x68] = (int)fStack_24c;
    }
    else {
      (**(code **)(*(int *)piVar10[0xaa] + 0x6c))(piVar10);
    }
    (**(code **)(*piVar10 + 0x70))();
    FUN_00452ed0();
    FUN_00452ed0();
    cVar5 = uStack_25c._3_1_;
  }
  iVar11 = 0;
  (**(code **)(*(int *)param_1[0x59c] + 0x90))(9,fStack_250);
  *(undefined1 *)(param_1[0x59c] + 0x1f1) = 1;
  if (cVar5 != '\0') {
    (**(code **)(*param_1 + 0xf0))(param_1[0x59c]);
  }
  if (-1 < param_1[0x588]) {
    if ((undefined4 *)param_1[0x77] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x77])(1);
      param_1[0x77] = 0;
    }
    FUN_00452e60("white_plane");
    FUN_0043d1e0(&fStack_248);
    fStack_250 = (float)FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00452e60("table_sort_color");
    fStack_258 = 0.0;
    iVar12 = -1;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar5 = FUN_00453140(auStack_1b8);
      if (cVar5 != '\0') {
        iVar12 = iVar11;
      }
      iVar11 = iVar11 + 1;
    } while (iVar12 == -1);
    if (-1 < iVar12) {
      _Format = "%x";
      pcVar7 = (char *)FUN_00452f30(&DAT_007c4a94,&fStack_258);
      FID_conflict__sscanf(pcVar7,_Format);
    }
    fVar1 = fStack_250;
    FUN_0045e470(fStack_258);
    FUN_00452ed0();
    iVar11 = param_1[0x588];
    fStack_258 = 0.0;
    if (0 < iVar11) {
      fStack_258 = (float)param_1[iVar11 + 0x573] * *(float *)(param_1[0xde] + 0x1ac);
    }
    fStack_250 = (float)param_1[iVar11 + 0x574] * *(float *)(param_1[0xde] + 0x1ac) +
                 (float)param_1[0x58b];
    fStack_24c = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.6) - (float)param_1[0x58b];
    fStack_258 = (float)param_1[0x58b] + fStack_258;
    iStack_254 = param_1[0x58b];
    (**(code **)(*param_1 + 0x8c))(7,fVar1,&fStack_258,&fStack_250);
    *(undefined1 *)((int)param_1 + 0x1ef) = 1;
  }
  return;
}


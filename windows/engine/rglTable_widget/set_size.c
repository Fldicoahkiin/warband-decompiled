// rglTable_widget::set_size(rglVec2 const&)  Windows 0x461d90

void __thiscall FUN_00461d90(int *param_1,int *param_2)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  char *_Src;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *puVar14;
  char *_Format;
  undefined1 *puStack_204;
  undefined4 *puStack_200;
  undefined4 *puStack_1fc;
  float *pfStack_1f8;
  float *pfStack_1f4;
  undefined4 *puStack_1f0;
  float *pfStack_1ec;
  float *pfStack_1e8;
  float fVar15;
  float fStack_1d4;
  float local_1d0;
  float fStack_1cc;
  undefined1 auStack_1c8 [4];
  float local_1c4;
  int iStack_1c0;
  undefined4 auStack_1b4 [12];
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  undefined1 auStack_174 [24];
  undefined4 auStack_15c [27];
  undefined1 auStack_f0 [36];
  undefined1 auStack_cc [120];
  undefined4 auStack_54 [21];
  
  param_1[0x6b] = *param_2;
  param_1[0x6c] = param_2[1];
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 0x6c))();
  }
  if (param_1[0xde] != 0) {
    local_1c4 = (float)(param_1[0x586] - param_1[0x585] >> 2);
    fVar15 = (float)(int)local_1c4;
    if ((int)local_1c4 < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    pfVar1 = (float *)(param_1 + 0x58b);
    pfStack_1e8 = &local_1d0;
    auStack_1c8 = (undefined1  [4])(fVar15 * (float)param_1[0xa5] * 1.1);
    local_1d0 = *pfVar1;
    fStack_1cc = *pfVar1;
    pfStack_1ec = (float *)0x461e1e;
    FUN_00456bf0();
    fStack_1cc = *pfVar1 + *pfVar1;
    pfStack_1e8 = &local_1d0;
    local_1d0 = ((float)param_1[0x6b] - (float)param_1[0x58a]) - fStack_1cc;
    fStack_1cc = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.7) - fStack_1cc;
    pfStack_1ec = (float *)0x461e60;
    (**(code **)(*(int *)param_1[0xde] + 0x74))();
    *(undefined4 *)(*(int *)(param_1[0xde] + 0x754) + 0x634) = 1;
    pfStack_1ec = &fStack_1d4;
    fStack_1d4 = ((float)param_1[0x6b] - (float)param_1[0x58a] * 0.9) - *pfVar1;
    local_1d0 = *pfVar1;
    puStack_1f0 = (undefined4 *)0x461eac;
    FUN_00456bf0();
    fStack_1d4 = (float)param_1[0x58a] * 0.8;
    local_1d0 = ((float)param_1[0x6c] - (float)param_1[0xa5] * 1.7) - (*pfVar1 + *pfVar1);
    pfStack_1ec = &fStack_1d4;
    puStack_1f0 = (undefined4 *)0x461ef2;
    (**(code **)(**(int **)(param_1[0xde] + 0x754) + 0x74))();
    puStack_1f0 = auStack_1b4 + -9;
    fStack_1d4 = 0.0;
    pfStack_1f4 = (float *)0x461f12;
    FUN_00456bf0();
    puStack_1f0 = auStack_1b4 + -9;
    fStack_1d4 = local_1d0;
    pfStack_1f4 = (float *)0x461f3e;
    (**(code **)(**(int **)(param_1[0xde] + 0x760) + 0x74))();
    iVar11 = 0;
    uVar6 = 0;
    if (param_1[0x586] - param_1[0x585] >> 2 != 0) {
      piVar10 = (int *)param_1[0x585];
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
      iStack_1c0 = iVar11 + -1;
      do {
        pfVar3 = *(float **)(param_1[0x585] + uVar13 * 4);
        piVar10 = (int *)pfVar3[0xaa];
        pfStack_1f4 = pfVar3;
        if (*(char *)((int)pfVar3 + 0x37d) == '\0') {
          auStack_1b4[2] = 0x41200000;
          auStack_1b4[3] = 0x41200000;
          pfVar3[0x69] = 10.0;
          pfVar3[0x6a] = 10.0;
          if (piVar10 == (int *)0x0) {
            pfVar3[0x67] = 10.0;
            pfVar3[0x68] = 10.0;
          }
          else {
            pfStack_1f8 = (float *)0x462096;
            (**(code **)(*piVar10 + 0x6c))();
          }
          pfStack_1f4 = (float *)0x4620ad;
          (**(code **)((int)*pfVar3 + 0x70))();
        }
        else {
          local_1d0 = 0.0;
          fVar15 = (float)param_1[0xa5];
          fVar2 = (float)param_1[0xa5];
          pfVar3[0x69] = 0.0;
          fStack_1cc = fVar2 * 0.3 + (float)iStack_1c0 * fVar15 * 1.1;
          pfVar3[0x6a] = fStack_1cc;
          if (piVar10 == (int *)0x0) {
            pfVar3[0x67] = 0.0;
            pfVar3[0x68] = fStack_1cc;
          }
          else {
            pfStack_1f8 = (float *)0x46201c;
            (**(code **)(*piVar10 + 0x6c))();
          }
          pfStack_1f4 = (float *)0x462033;
          (**(code **)((int)*pfVar3 + 0x70))();
          uVar9 = uVar6 & 0x80000001;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
          }
          pfStack_1f4 = (float *)(auStack_1c8 + 3);
          auStack_1c8[3] = uVar9 == 1;
          pfStack_1f8 = (float *)0x462063;
          FUN_0045ffa0();
          uVar6 = uVar6 + 1;
          iStack_1c0 = iStack_1c0 + -1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < (uint)(param_1[0x586] - param_1[0x585] >> 2));
    }
    if ((undefined4 *)param_1[0x70] != (undefined4 *)0x0) {
      pfStack_1f4 = (float *)0x1;
      pfStack_1f8 = (float *)0x4620d9;
      (*(code *)**(undefined4 **)param_1[0x70])();
      param_1[0x70] = 0;
    }
    pfStack_1f4 = (float *)0x7c55d0;
    pfStack_1f8 = (float *)0x4620f0;
    FUN_00452e60();
    pfStack_1f4 = (float *)0x7c55c0;
    pfStack_1f8 = (float *)0x462101;
    FUN_00452e60();
    puStack_1fc = auStack_1b4 + -10;
    puStack_200 = auStack_15c;
    puStack_204 = auStack_cc;
    pfStack_1f8 = (float *)(param_1 + 0x6b);
    pfStack_1f4 = pfVar1;
    (**(code **)(*param_1 + 0xa4))(auStack_1b4 + -0xb);
    FUN_00452ed0();
    FUN_00452ed0();
    FUN_00452e60("white_plane");
    FUN_0043d1e0(auStack_174);
    pfStack_1f8 = (float *)FUN_0041c2b0();
    FUN_00452ed0();
    pfStack_1f4 = (float *)((float)param_1[0x6b] - *pfVar1);
    puStack_1f0 = (undefined4 *)((float)param_1[0x6c] - *pfVar1);
    pfStack_1e8 = (float *)*pfVar1;
    FUN_00421300(&pfStack_1e8,&pfStack_1f4);
    FUN_0045e470(0x66000000);
    fStack_1d4 = 0.0;
    local_1d0 = 0.0;
    fStack_1cc = 0.0;
    puVar7 = (undefined4 *)FUN_00414630(auStack_54);
    pfVar3 = pfStack_1f8;
    puVar14 = auStack_1b4;
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar14 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar14 = puVar14 + 1;
    }
    fStack_184 = fStack_1d4;
    fStack_180 = local_1d0;
    fStack_17c = fStack_1cc;
    fStack_178 = (float)auStack_1c8;
    FUN_0045dce0(pfStack_1f8,auStack_1b4,0xffffffff,0xffffffff,0);
    if (pfVar3 != (float *)0x0) {
      (**(code **)*pfVar3)(1);
    }
    if ((undefined4 *)param_1[0x79] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x79])(1);
      param_1[0x79] = 0;
    }
    iVar11 = FUN_00624936(0x378);
    if (iVar11 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_0041c030();
    }
    (**(code **)(*param_1 + 0x94))(9,uVar8);
    puStack_200 = (undefined4 *)0x0;
    if (0 < param_1[0xdf]) {
      piVar10 = param_1 + 0x58c;
      do {
        piVar4 = (int *)*piVar10;
        fVar15 = 0.0;
        if (0 < (int)puStack_200) {
          fVar15 = (float)piVar10[-0x19] * *(float *)(param_1[0xde] + 0x1ac);
        }
        puStack_1fc = (undefined4 *)(*pfVar1 + fVar15);
        pfStack_1f8 = (float *)(((float)param_1[0x6c] - (float)param_1[0xa5] * 1.2) - *pfVar1);
        piVar4[0x69] = (int)puStack_1fc;
        piVar4[0x6a] = (int)pfStack_1f8;
        if ((int *)piVar4[0xaa] == (int *)0x0) {
          piVar4[0x67] = (int)puStack_1fc;
          piVar4[0x68] = (int)pfStack_1f8;
        }
        else {
          (**(code **)(*(int *)piVar4[0xaa] + 0x6c))(piVar4);
        }
        (**(code **)(*piVar4 + 0x70))();
        (**(code **)(*piVar4 + 0x84))(auStack_1b4 + -0xc);
        pfStack_1e8 = (float *)0xff55ff50;
        (**(code **)(*piVar4 + 0xc0))(&pfStack_1e8);
        fStack_1cc = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar10[-0x18] - (float)pfStack_1e8;
        auStack_1c8 = (undefined1  [4])((float)param_1[0xa5] * 1.3);
        (**(code **)(*piVar4 + 0x74))(&fStack_1cc);
        pfStack_1e8 = (float *)0x0;
        (**(code **)(*piVar4 + 0x80))(&pfStack_1e8);
        (**(code **)(*piVar4 + 0x7c))(param_1 + 0xa4);
        puVar7 = puStack_200;
        if (*(char *)((int)(puStack_200 + 0x570) + (int)param_1) == '\0') {
          (**(code **)(*(int *)*piVar10 + 0xd8))();
        }
        else {
          puStack_200 = (undefined4 *)((float)param_1[0x6c] - *pfVar1);
          fStack_1cc = *(float *)(param_1[0xde] + 0x1ac) * (float)piVar10[-0x18] + *pfVar1;
          puStack_1f0 = (undefined4 *)0x1;
          FUN_004214b0(&puStack_1f0,param_1 + 0x67,&fStack_1cc,pfVar1,&puStack_200,
                       auStack_1b4 + -0xc);
          *(undefined1 *)((int)param_1 + 0x1f1) = 1;
        }
        puStack_200 = (undefined4 *)((int)puVar7 + 1);
        piVar10 = piVar10 + 1;
      } while ((int)puStack_200 < param_1[0xdf]);
    }
    fStack_1cc = ((float)param_1[0x6b] - *pfVar1) - (float)param_1[0x58a];
    puStack_1f0 = (undefined4 *)0xff000000;
    puStack_200 = (undefined4 *)0x0;
    FUN_004214b0(&puStack_200,param_1 + 0x67,auStack_1b4 + -0xc,pfVar1,&fStack_1cc,&puStack_1f0);
    piVar10 = (int *)param_1[0xde];
    *(undefined1 *)((int)param_1 + 0x1f1) = 1;
    puStack_1f0 = (undefined4 *)((float)piVar10[0x6c] - (float)pfStack_1f4);
    puStack_200 = (undefined4 *)0x0;
    if (0.0 < (float)puStack_1f0) {
      puStack_200 = puStack_1f0;
    }
    puStack_1fc = (undefined4 *)piVar10[0x69];
    iVar11 = 0;
    piVar10[0x69] = (int)puStack_1fc;
    pfStack_1f8 = (float *)((float)piVar10[0x6a] + (float)puStack_200);
    piVar10[0x6a] = (int)pfStack_1f8;
    if ((int *)piVar10[0xaa] == (int *)0x0) {
      piVar10[0x67] = (int)puStack_1fc;
      piVar10[0x68] = (int)pfStack_1f8;
    }
    else {
      (**(code **)(*(int *)piVar10[0xaa] + 0x6c))(piVar10);
    }
    (**(code **)(*piVar10 + 0x70))();
    piVar10 = (int *)param_1[0xde];
    if ((float)piVar10[0x6c] <= (float)pfStack_1f4) {
      pfStack_1f4 = (float *)piVar10[0x6c];
    }
    (**(code **)(*piVar10 + 0x74))(auStack_1b4 + -10);
    FUN_00456fd0();
    if ((undefined4 *)param_1[0x77] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x77])(1);
      param_1[0x77] = 0;
    }
    FUN_00452e60("white_plane");
    FUN_0043d1e0(&fStack_180);
    pfStack_1f4 = (float *)FUN_0041c2b0();
    FUN_00452ed0();
    FUN_00452e60("table_sort_color");
    puStack_204 = (undefined1 *)0x0;
    iVar12 = -1;
    pfStack_1f8 = (float *)&DAT_00caf458;
    do {
      if (DAT_00dcf458 <= iVar11) break;
      cVar5 = FUN_00453140(auStack_f0);
      if (cVar5 != '\0') {
        iVar12 = iVar11;
      }
      pfStack_1f8 = (float *)((int)pfStack_1f8 + 0x120);
      iVar11 = iVar11 + 1;
    } while (iVar12 == -1);
    if (-1 < iVar12) {
      _Format = "%x";
      _Src = (char *)FUN_00452f30(&DAT_007c4a94,&puStack_204);
      FID_conflict__sscanf(_Src,_Format);
    }
    pfVar3 = pfStack_1f4;
    FUN_0045e470(puStack_204);
    FUN_00452ed0();
    pfStack_1f8 = (float *)0x0;
    if (0 < param_1[0x588]) {
      pfStack_1f8 = (float *)((float)param_1[param_1[0x588] + 0x573] *
                             *(float *)(param_1[0xde] + 0x1ac));
    }
    auStack_1c8 = (undefined1  [4])(*pfVar1 + (float)pfStack_1f8);
    local_1c4 = *pfVar1;
    (**(code **)(*param_1 + 0x8c))(7,pfVar3,auStack_1c8,auStack_1b4 + -0xb);
  }
  if ((int *)param_1[0xaa] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaa] + 0x6c))();
  }
  return;
}


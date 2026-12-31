// rglWidget_base::tick(float)  macOS 0x10092a2e6

void FUN_10092a2e6(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  bool bVar11;
  code *pcVar12;
  long lVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  (**(code **)(*param_1 + 0x20))();
  lVar13 = (&DAT_101843d90)[(int)param_1[3]];
  lVar1 = param_1[4];
  lVar2 = (&DAT_101843d90)[(int)param_1[5]];
  lVar3 = param_1[6];
  lVar4 = (&DAT_101843d90)[(int)param_1[7]];
  lVar5 = param_1[8];
  lVar6 = (&DAT_101843d90)[(int)param_1[9]];
  lVar7 = param_1[10];
  fVar14 = (float)((&DAT_101843d90)[(int)param_1[0xb]] - param_1[0xc]) / 100000.0;
  lVar8 = (&DAT_101843d90)[(int)param_1[0xd]];
  lVar9 = param_1[0xe];
  fVar18 = *(float *)(param_1 + 0x11);
  if (fVar18 <= fVar14) {
    if (*(char *)((long)param_1 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd4) = 0;
      *(long *)((long)param_1 + 0x19c) = param_1[0x13];
      pcVar12 = *(code **)(*param_1 + 0x100);
      goto LAB_10092a43e;
    }
    bVar11 = false;
  }
  else {
    *(ulong *)((long)param_1 + 0x19c) =
         CONCAT44((1.0 / fVar18) *
                  (fVar14 * (float)((ulong)param_1[0x13] >> 0x20) +
                  (fVar18 - fVar14) * (float)((ulong)param_1[0x17] >> 0x20)),
                  (1.0 / fVar18) *
                  (fVar14 * (float)param_1[0x13] + (fVar18 - fVar14) * (float)param_1[0x17]));
    pcVar12 = *(code **)(*param_1 + 0x100);
LAB_10092a43e:
    (*pcVar12)(param_1);
    bVar11 = true;
  }
  if (*(float *)(param_1 + 0xf) <= (float)(lVar13 - lVar1) / 100000.0) {
    if ((char)param_1[0x1a] != '\0') {
      *(undefined1 *)(param_1 + 0x1a) = 0;
      lVar13 = *param_1;
      goto LAB_10092a611;
    }
  }
  else {
    _floorf();
    _floorf();
    _floorf();
    lVar13 = *param_1;
LAB_10092a611:
    (**(code **)(lVar13 + 0x180))(param_1);
    bVar11 = true;
  }
  if (*(float *)((long)param_1 + 0x7c) <= (float)(lVar2 - lVar3) / 100000.0) {
    if (*(char *)((long)param_1 + 0xd1) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd1) = 0;
      lVar13 = *param_1;
      goto LAB_10092a70b;
    }
  }
  else {
    _floorf();
    lVar13 = *param_1;
LAB_10092a70b:
    (**(code **)(lVar13 + 0x180))(param_1);
    bVar11 = true;
  }
  if (*(float *)(param_1 + 0x10) <= (float)(lVar4 - lVar5) / 100000.0) {
    if (*(char *)((long)param_1 + 0xd2) != '\0') {
      *(undefined1 *)((long)param_1 + 0xd2) = 0;
      lVar13 = *param_1;
      goto LAB_10092a8d3;
    }
  }
  else {
    _floorf();
    _floorf();
    _floorf();
    lVar13 = *param_1;
LAB_10092a8d3:
    (**(code **)(lVar13 + 0x188))(param_1);
    bVar11 = true;
  }
  fVar18 = (float)(lVar8 - lVar9) / 100000.0;
  if (*(float *)((long)param_1 + 0x84) <= (float)(lVar6 - lVar7) / 100000.0) {
    if (*(char *)((long)param_1 + 0xd3) == '\0') goto LAB_10092a9cd;
    *(undefined1 *)((long)param_1 + 0xd3) = 0;
    lVar13 = *param_1;
  }
  else {
    _floorf();
    lVar13 = *param_1;
  }
  (**(code **)(lVar13 + 0x188))(param_1);
  bVar11 = true;
LAB_10092a9cd:
  fVar14 = *(float *)((long)param_1 + 0x8c);
  if (fVar14 <= fVar18) {
    if (*(char *)((long)param_1 + 0xd5) != '\0') {
      fVar14 = 0.0;
      fVar18 = 0.0;
      if ((*(uint *)((long)param_1 + 0x2dc) & 0x10) != 0) {
        fVar18 = *(float *)((long)param_1 + 0x1b4) * 0.5;
      }
      if ((*(uint *)((long)param_1 + 0x2dc) & 0x1000) != 0) {
        fVar14 = *(float *)(param_1 + 0x37) * 0.5;
      }
      uVar15 = CONCAT44((float)((ulong)param_1[0x12] >> 0x20) - fVar14,(float)param_1[0x12] - fVar18
                       );
      *(undefined8 *)((long)param_1 + 0x1ac) = uVar15;
      plVar10 = (long *)param_1[0x5d];
      if (plVar10 == (long *)0x0) {
        *(undefined8 *)((long)param_1 + 0x1a4) = uVar15;
      }
      else {
        (**(code **)(*plVar10 + 0xe0))(plVar10,param_1);
      }
      (**(code **)(*param_1 + 0xe8))(param_1);
      *(undefined1 *)((long)param_1 + 0xd5) = 0;
    }
  }
  else {
    fVar17 = 0.0;
    fVar16 = 0.0;
    if ((*(uint *)((long)param_1 + 0x2dc) & 0x10) != 0) {
      fVar16 = *(float *)((long)param_1 + 0x1b4) * 0.5;
    }
    if ((*(uint *)((long)param_1 + 0x2dc) & 0x1000) != 0) {
      fVar17 = *(float *)(param_1 + 0x37) * 0.5;
    }
    uVar15 = CONCAT44((1.0 / fVar14) *
                      (fVar18 * ((float)((ulong)param_1[0x12] >> 0x20) - fVar17) +
                      (fVar14 - fVar18) * (float)((ulong)param_1[0x16] >> 0x20)),
                      (1.0 / fVar14) *
                      (fVar18 * ((float)param_1[0x12] - fVar16) +
                      (fVar14 - fVar18) * (float)param_1[0x16]));
    *(undefined8 *)((long)param_1 + 0x1ac) = uVar15;
    plVar10 = (long *)param_1[0x5d];
    if (plVar10 == (long *)0x0) {
      *(undefined8 *)((long)param_1 + 0x1a4) = uVar15;
    }
    else {
      (**(code **)(*plVar10 + 0xe0))(plVar10,param_1);
    }
    (**(code **)(*param_1 + 0xe8))(param_1);
  }
  if (bVar11) {
    (**(code **)(*param_1 + 0x178))(param_1);
  }
  return;
}


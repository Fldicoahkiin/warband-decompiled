// FUN_10093646c  macOS 0x10093646c

void FUN_10093646c(undefined4 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  (**(code **)(*param_2 + 0x20))();
  param_2[0x107] = *(long *)(param_2[0x106] + 0x1bc);
  lVar11 = 0;
  do {
    plVar5 = *(long **)((long)param_2 + lVar11 * 2 + 0x818);
    if ((plVar5 != (long *)0x0) && (*(int *)((long)param_2 + lVar11 + 0x828) != 0)) {
      fVar13 = (float)(**(code **)(*plVar5 + 0xa0))();
      fVar15 = *(float *)(param_2[0x106] + 0x1bc + lVar11);
      *(float *)((long)param_2 + lVar11 + 0x838) =
           ((*(float *)(param_2[0x106] + 0x1b4 + lVar11) - fVar15) -
           *(float *)((long)param_2 + lVar11 + 0x1b4)) * fVar13 + fVar15;
    }
    lVar11 = lVar11 + 4;
  } while (lVar11 != 8);
  (**(code **)(*param_2 + 0xe0))(param_2);
  lVar11 = (&DAT_101843d90)[(int)param_2[3]];
  lVar6 = param_2[4];
  lVar7 = (&DAT_101843d90)[(int)param_2[5]];
  lVar8 = param_2[6];
  fVar13 = (float)((&DAT_101843d90)[(int)param_2[0xb]] - param_2[0xc]) / 100000.0;
  lVar9 = (&DAT_101843d90)[(int)param_2[0xd]];
  lVar10 = param_2[0xe];
  fVar15 = *(float *)(param_2 + 0x11);
  if (fVar15 <= fVar13) {
    if (*(char *)((long)param_2 + 0xd4) != '\0') {
      *(undefined1 *)((long)param_2 + 0xd4) = 0;
      (**(code **)(*(long *)**(undefined8 **)(param_2[0x106] + 0x3b0) + 0x100))();
      *(long *)((long)param_2 + 0x19c) = param_2[0x13];
      goto LAB_100936661;
    }
  }
  else {
    lVar1 = param_2[0x17];
    lVar2 = param_2[0x13];
    (**(code **)(*(long *)**(undefined8 **)(param_2[0x106] + 0x3b0) + 0x100))();
    *(ulong *)((long)param_2 + 0x19c) =
         CONCAT44((1.0 / fVar15) *
                  (fVar13 * (float)((ulong)lVar2 >> 0x20) +
                  (fVar15 - fVar13) * (float)((ulong)lVar1 >> 0x20)),
                  (1.0 / fVar15) * (fVar13 * (float)lVar2 + (fVar15 - fVar13) * (float)lVar1));
LAB_100936661:
    FUN_100937642(param_2);
  }
  fVar15 = (float)(lVar7 - lVar8) / 100000.0;
  if (*(float *)(param_2 + 0xf) <= (float)(lVar11 - lVar6) / 100000.0) {
    if ((char)param_2[0x1a] != '\0') {
      *(undefined1 *)(param_2 + 0x1a) = 0;
      (**(code **)(*(long *)**(undefined8 **)(param_2[0x106] + 0x3b0) + 0x180))();
      goto LAB_100936864;
    }
  }
  else {
    _floorf();
    _floorf();
    _floorf();
    (**(code **)(*(long *)**(undefined8 **)(param_2[0x106] + 0x3b0) + 0x180))();
LAB_100936864:
    (**(code **)(*(long *)**(undefined8 **)(param_2[0x106] + 0x3b0) + 0x178))();
  }
  fVar13 = *(float *)((long)param_2 + 0x7c);
  if (fVar13 <= fVar15) {
    if (*(char *)((long)param_2 + 0xd1) == '\0') goto LAB_100936933;
    *(undefined1 *)((long)param_2 + 0xd1) = 0;
    uVar12 = (uint)*(byte *)((long)param_2 + 0xa7);
  }
  else {
    bVar3 = *(byte *)((long)param_2 + 199);
    bVar4 = *(byte *)((long)param_2 + 0xa7);
    fVar14 = (float)_floorf();
    uVar12 = (int)fVar14 +
             (uint)(0.5 < (1.0 / fVar13) *
                          ((float)bVar4 * fVar15 + (fVar13 - fVar15) * (float)bVar3) - fVar14);
  }
  FUN_100937894(param_2,uVar12);
LAB_100936933:
  if (*(float *)((long)param_2 + 0x8c) <= (float)(lVar9 - lVar10) / 100000.0) {
    if (*(char *)((long)param_2 + 0xd5) != '\0') {
      FUN_100937944(param_2,param_2 + 0x12);
      *(undefined1 *)((long)param_2 + 0xd5) = 0;
    }
  }
  else {
    FUN_100937944(param_2);
  }
  FUN_100937992(param_1,param_2);
  return;
}


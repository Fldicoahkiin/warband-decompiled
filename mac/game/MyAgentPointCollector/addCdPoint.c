// MyAgentPointCollector::addCdPoint(hkpCdPoint const&)  macOS 0x100a6f36c

void FUN_100a6f36c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  plVar1 = (long *)param_2[7];
  plVar2 = plVar1;
  do {
    plVar5 = plVar2;
    plVar2 = (long *)plVar5[3];
  } while (plVar2 != (long *)0x0);
  switch(*(undefined4 *)((long)plVar5 + 0x2c)) {
  case 4:
  case 0xd:
  case 0xf:
  case 0x11:
    plVar2 = plVar1;
    do {
      plVar5 = plVar2;
      plVar2 = (long *)plVar5[3];
    } while ((long *)plVar5[3] != (long *)0x0);
    plVar2 = *(long **)((long)plVar5 + (long)(char)plVar5[4] + 0x18);
    lVar6 = *(long *)(param_1 + 0x228);
    bVar4 = 1;
    if (((plVar2 != (long *)0x0) && (*(int *)(lVar6 + 0x2c) == 0)) &&
       ((*(byte *)((long)plVar2 + 0xe) & 8) != 0)) {
      bVar4 = 0;
      if ((0.2 <= *(float *)(param_2 + 3)) && (*(float *)(param_2 + 3) < 0.8)) {
        return;
      }
    }
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x60))();
      lVar6 = *(long *)(param_1 + 0x228);
    }
    fVar7 = *(float *)(param_2 + 1) - *(float *)(lVar6 + 0x4c);
    lVar3 = *plVar1;
    local_58 = *(float *)(param_2 + 2);
    fStack_54 = *(float *)((long)param_2 + 0x14);
    fStack_50 = *(float *)(param_2 + 3);
    uStack_4c = *(undefined4 *)((long)param_2 + 0x1c);
    if (*(char *)(lVar3 + 0xc) == '\t') {
      return;
    }
    if (*(char *)(lVar3 + 0xc) == '\x02') {
      if (((float)((&DAT_101843d90)[*(int *)(lVar6 + 0x92f0)] - *(long *)(lVar6 + 0x92f8)) /
           100000.0 < -0.1) &&
         ((0.05 < ABS((float)*param_2 - *(float *)(lVar6 + 0x44)) ||
          (0.05 < ABS((float)((ulong)*param_2 >> 0x20) - *(float *)(lVar6 + 0x48)))))) {
        if ((fVar7 < 0.75) && (0.45 < fStack_50)) {
          return;
        }
        if ((((fVar7 < 0.75) && (0.5 < fVar7)) && (0.22 < fStack_50)) &&
           (*(char *)(param_1 + 0x221) == '\0')) {
          return;
        }
      }
      fVar7 = *(float *)(lVar3 + 0x20) - *(float *)(lVar3 + 0x40);
      fVar8 = *(float *)(lVar3 + 0x24) - *(float *)(lVar3 + 0x44);
      fVar9 = *(float *)(lVar3 + 0x28) - *(float *)(lVar3 + 0x48);
      fVar10 = *(float *)(lVar3 + 0x30) - *(float *)(lVar3 + 0x40);
      fVar11 = (float)*(undefined8 *)(lVar3 + 0x34) - *(float *)(lVar3 + 0x44);
      fVar12 = (float)((ulong)*(undefined8 *)(lVar3 + 0x34) >> 0x20) - *(float *)(lVar3 + 0x48);
      fStack_44 = fVar10 * fVar9 - fVar12 * fVar7;
      fStack_40 = fVar7 * fVar11 - fVar8 * fVar10;
      local_48 = fVar8 * fVar12 - fVar9 * fVar11;
      fVar7 = local_48 * local_48 + fStack_44 * fStack_44 + fStack_40 * fStack_40;
      if (fVar7 <= -0.0) {
        return;
      }
      fStack_3c = 0.0;
      if (0.0 < fVar7) {
        fVar8 = fVar7 * 0.5;
        fVar7 = (float)(0x5f375a86U - ((int)fVar7 >> 1) & (int)fVar7 + 0x7f800000 >> 0x1f);
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar8 * fVar7;
        fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar8 * fVar7;
        fStack_3c = fVar7 * 1.5 - fVar7 * fVar7 * fVar8 * fVar7;
      }
      local_48 = fStack_3c * local_48;
      fStack_44 = fStack_3c * fStack_44;
      fStack_40 = fStack_3c * fStack_40;
      fStack_3c = fStack_3c * 0.0;
      FUN_1007faa50(&local_58,plVar1[2]);
      if ((float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20) * fStack_50 +
          local_58 * *(float *)(param_2 + 2) +
          (float)*(undefined8 *)((long)param_2 + 0x14) * fStack_54 < 0.0) {
        return;
      }
      if ((fStack_50 < 0.9) && (!(bool)(bVar4 | fStack_50 < 0.1))) {
        return;
      }
    }
    break;
  default:
    goto switchD_100a6f3b4_caseD_5;
  case 6:
  case 7:
  case 0x10:
    local_48 = 0.0;
    fStack_44 = -1.0;
    fStack_40 = 0.0;
    fStack_3c = 0.0;
    FUN_1007faa50(&local_58,plVar1[2]);
    if (fStack_50 * (float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20) +
        *(float *)(param_2 + 2) * local_58 +
        fStack_54 * (float)*(undefined8 *)((long)param_2 + 0x14) < 0.5) {
      return;
    }
  }
  FUN_100880f60(param_1,param_2);
switchD_100a6f3b4_caseD_5:
  return;
}


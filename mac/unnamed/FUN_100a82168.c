// FUN_100a82168  macOS 0x100a82168

void FUN_100a82168(long param_1,float *param_2,float *param_3,long *param_4)

{
  bool bVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  long *plVar5;
  int iVar6;
  long *plVar7;
  int iVar8;
  long *plVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  undefined8 *puVar13;
  float fVar14;
  int local_68 [4];
  long local_58;
  long *local_50;
  long local_48;
  long local_40;
  __less local_38 [8];
  
  puVar10 = (ulong *)*param_4;
  param_4[1] = (long)puVar10;
  lVar2 = 0;
  do {
    fVar14 = (param_2[lVar2] - *(float *)(param_1 + 0x10 + lVar2 * 4)) /
             *(float *)(param_1 + 0x20 + lVar2 * 4);
    iVar6 = 0;
    if (0.0 < fVar14) {
      iVar8 = *(int *)(param_1 + 8 + lVar2 * 4) + -1;
      iVar6 = (int)fVar14 + 1;
      if ((float)iVar8 <= fVar14) {
        iVar6 = iVar8;
      }
    }
    local_68[lVar2] = iVar6;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  lVar2 = 0;
  do {
    fVar14 = (param_3[lVar2] - *(float *)(param_1 + 0x10 + lVar2 * 4)) /
             *(float *)(param_1 + 0x20 + lVar2 * 4);
    iVar6 = 0;
    if (0.0 < fVar14) {
      iVar8 = *(int *)(param_1 + 8 + lVar2 * 4) + -1;
      iVar6 = (int)fVar14 + 1;
      if ((float)iVar8 <= fVar14) {
        iVar6 = iVar8;
      }
    }
    local_68[lVar2 + 2] = iVar6;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 2);
  puVar11 = puVar10;
  local_40 = param_1;
  if (local_68[0] <= local_68[2]) {
    local_48 = (long)local_68[1];
    local_58 = (long)local_68[3];
    lVar2 = (long)local_68[0];
    local_50 = param_4;
    do {
      if ((int)local_48 <= (int)local_58) {
        lVar12 = local_48;
        do {
          for (puVar13 = *(undefined8 **)
                          (*(long *)(*(long *)(local_40 + 0x28) + lVar2 * 8) + 0x48 + lVar12 * 0x50)
              ; puVar13 != (undefined8 *)0x0; puVar13 = (undefined8 *)*puVar13) {
            pfVar3 = (float *)(**(code **)(*(long *)puVar13[2] + 0x88))();
            pfVar4 = (float *)(**(code **)(*(long *)puVar13[2] + 0x80))();
            if ((((*param_2 <= *pfVar4) && (*pfVar3 <= *param_3)) && (param_2[1] <= pfVar4[1])) &&
               (((pfVar3[1] <= param_3[1] && (param_2[2] <= pfVar4[2])) && (pfVar3[2] <= param_3[2])
                ))) {
              if ((undefined8 *)local_50[1] == (undefined8 *)local_50[2]) {
                FUN_100a45b7e();
              }
              else {
                *(undefined8 *)local_50[1] = puVar13[2];
                local_50[1] = local_50[1] + 8;
              }
            }
          }
          bVar1 = lVar12 < local_58;
          lVar12 = lVar12 + 1;
        } while (bVar1);
      }
      bVar1 = lVar2 < local_68[2];
      lVar2 = lVar2 + 1;
    } while (bVar1);
    puVar11 = (ulong *)*local_50;
    puVar10 = (ulong *)local_50[1];
    param_4 = local_50;
  }
  std::__sort<std::__less<unsigned_long,unsigned_long>&,unsigned_long*>(puVar11,puVar10,local_38);
  plVar7 = (long *)*param_4;
  plVar5 = (long *)param_4[1];
  if (plVar7 == plVar5) {
LAB_100a82390:
    if (plVar7 != plVar5) {
      plVar9 = plVar7 + 2;
      if (plVar9 != plVar5) {
        do {
          if (*plVar7 != *plVar9) {
            plVar7[1] = *plVar9;
            plVar7 = plVar7 + 1;
          }
          plVar9 = plVar9 + 1;
        } while (plVar5 != plVar9);
        plVar5 = (long *)param_4[1];
      }
      plVar7 = plVar7 + 1;
    }
  }
  else {
    plVar9 = plVar7 + 1;
    if (plVar9 != plVar5) {
      lVar2 = *plVar7;
      do {
        lVar12 = *plVar9;
        if (lVar2 == lVar12) {
          plVar7 = plVar9 + -1;
          goto LAB_100a82390;
        }
        plVar9 = plVar9 + 1;
        lVar2 = lVar12;
      } while (plVar5 != plVar9);
    }
    plVar7 = plVar5;
  }
  if (plVar5 != plVar7) {
    param_4[1] = (long)plVar7;
  }
  return;
}


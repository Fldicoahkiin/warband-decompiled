// FUN_00751b90  Windows 0x751b90

void __thiscall FUN_00751b90(int param_1,float param_2,int param_3,int param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_10;
  
  fVar7 = param_2;
  fVar1 = *(float *)(param_4 + 4);
  cVar4 = *(char *)(param_4 + 0xc);
  iVar9 = 0;
  bVar6 = false;
  if ('\0' < *(char *)(*(int *)(param_3 + 0x1c) + 0x20)) {
    iVar10 = 0;
    iVar8 = 0;
    fVar2 = 1.0 / param_2;
    local_10 = 0;
    do {
      *(bool *)(iVar9 + param_5[3]) =
           *(char *)(*(int *)(param_1 + 8) + 8 + iVar10) != '\0' && cVar4 != '\0';
      if (*(float *)(*(int *)(param_1 + 8) + 4 + iVar10) < fVar1) {
        bVar6 = true;
      }
      iVar5 = *(int *)(*(int *)(param_3 + 0x1c) + 0x8c);
      param_2 = *(float *)(iVar5 + local_10);
      param_2 = param_2 * -(*(float *)(iVar5 + local_10 + 4) * fVar2 *
                           param_2 * *(float *)(iVar8 + 0xc0 + *(int *)(param_3 + 0x48)));
      fVar3 = *(float *)(*(int *)(param_1 + 8) + iVar10) * fVar1;
      if (fVar3 < ABS(param_2)) {
        if (param_2 <= 0.0) {
          param_2 = -fVar3;
        }
        else {
          param_2 = fVar3;
        }
      }
      local_10 = local_10 + 0x28;
      *(float *)(*param_5 + iVar9 * 4) = param_2;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + 0xe0;
      iVar10 = iVar10 + 0xc;
    } while (iVar9 < *(char *)(*(int *)(param_3 + 0x1c) + 0x20));
    if (bVar6) {
      fVar2 = (float)param_5[6];
      fVar3 = *(float *)(param_1 + 0x14);
      if (!((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2))) {
        iVar9 = 0;
        if ('\0' < *(char *)(*(int *)(param_3 + 0x1c) + 0x20)) {
          iVar8 = 0;
          do {
            if (*(float *)(iVar8 + 4 + *(int *)(param_1 + 8)) < fVar1) {
              *(undefined1 *)(iVar9 + param_5[3]) = 1;
            }
            iVar9 = iVar9 + 1;
            iVar8 = iVar8 + 0xc;
          } while (iVar9 < *(char *)(*(int *)(param_3 + 0x1c) + 0x20));
        }
        return;
      }
      param_5[6] = (int)(fVar7 + (float)param_5[6]);
      return;
    }
  }
  param_5[6] = 0;
  return;
}


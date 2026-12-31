// FUN_100900346  macOS 0x100900346

void FUN_100900346(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  int *param_5)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int aiStack_78 [2];
  float afStack_70 [2];
  undefined8 *local_68;
  float local_5c;
  float local_58 [4];
  undefined8 local_48;
  float local_3c;
  float local_38 [2];
  
  local_58[0] = (float)*param_3 - (float)*param_2;
  local_58[1] = (float)((ulong)*param_3 >> 0x20) - (float)((ulong)*param_2 >> 0x20);
  local_58[3] = SQRT(local_58[1] * local_58[1] + local_58[0] * local_58[0]);
  if (local_58[3] <= 0.0) {
    local_58[0] = 0.0;
    local_58[1] = 1.0;
  }
  else {
    local_58[0] = local_58[0] / local_58[3];
    local_58[1] = local_58[1] / local_58[3];
  }
  lVar6 = 0;
  local_68 = param_4;
  do {
    local_3c = *(float *)((long)local_58 + lVar6);
    uVar2 = 0xffffffff;
    if (0.0 < local_3c) {
      uVar2 = 1;
    }
    *(undefined4 *)((long)aiStack_78 + lVar6) = uVar2;
    fVar9 = *(float *)(param_1 + 0x20 + lVar6);
    *(float *)((long)afStack_70 + lVar6) = ABS(fVar9 / local_3c);
    fVar8 = *(float *)((long)param_2 + lVar6);
    fVar1 = *(float *)(param_1 + 0x10 + lVar6);
    local_5c = fVar8 - fVar1;
    fVar7 = (float)_floorf(local_5c / fVar9);
    iVar5 = (int)fVar7 + 1;
    *(int *)((long)local_58 + lVar6 + 0x10) = iVar5;
    iVar3 = 0;
    if ((int)fVar7 < -1) {
LAB_10090044e:
      *(int *)((long)local_58 + lVar6 + 0x10) = iVar3;
    }
    else {
      iVar3 = *(int *)(param_1 + 8 + lVar6);
      if (iVar3 <= iVar5) {
        iVar3 = iVar3 + -1;
        goto LAB_10090044e;
      }
    }
    if (fVar1 <= fVar8) {
      fVar1 = *(float *)(param_1 + 0x18 + lVar6);
      if (fVar8 <= fVar1) {
        fVar8 = (float)_fmodf(local_5c);
        fVar9 = ABS((float)(-(uint)(0.0 < local_3c) & (uint)(fVar9 - fVar8) |
                           ~-(uint)(0.0 < local_3c) & (uint)fVar8) / local_3c);
      }
      else {
        fVar9 = 1e+10;
        if (local_3c <= 0.0) {
          fVar9 = ABS((fVar8 - fVar1) / local_3c);
        }
      }
    }
    else {
      fVar9 = 1e+10;
      if (0.0 < local_3c) {
        fVar9 = ABS((fVar1 - fVar8) / local_3c);
      }
    }
    *(float *)((long)local_38 + lVar6) = fVar9;
    lVar6 = lVar6 + 4;
    if (lVar6 == 8) {
      *param_5 = 1;
      *local_68 = local_48;
      fVar9 = 0.0;
      if ((local_38[0] + 0.0 < local_58[3]) || (local_38[1] + 0.0 < local_58[3])) {
        do {
          uVar4 = (ulong)(local_38[1] <= local_38[0]);
          fVar8 = local_58[uVar4 + 4];
          iVar5 = aiStack_78[uVar4];
          local_58[uVar4 + 4] = (float)((int)fVar8 + iVar5);
          iVar3 = *param_5;
          iVar5 = iVar5 + (int)fVar8;
          *param_5 = iVar3 + 1;
          local_68[iVar3] = local_48;
          local_38[local_38[0] < local_38[1]] =
               local_38[local_38[0] < local_38[1]] - local_38[uVar4];
          fVar9 = fVar9 + local_38[uVar4];
          fVar8 = 1e+10;
          if ((iVar5 != 0) && (iVar5 != *(int *)(param_1 + 8 + uVar4 * 4) + -1)) {
            fVar8 = afStack_70[uVar4];
          }
          local_38[uVar4] = fVar8;
        } while ((fVar9 + local_38[0] < local_58[3]) || (fVar9 + local_38[1] < local_58[3]));
      }
      return;
    }
  } while( true );
}


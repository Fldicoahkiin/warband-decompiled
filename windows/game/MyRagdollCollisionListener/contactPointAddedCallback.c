// MyRagdollCollisionListener::contactPointAddedCallback(hkpContactPointAddedEvent&)  Windows 0x42a310

void __thiscall FUN_0042a310(int param_1,undefined4 *param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  bool bVar9;
  float10 fVar10;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  piVar2 = (int *)param_2[1];
  bVar9 = true;
  piVar8 = piVar2;
  for (piVar6 = (int *)piVar2[3]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[3]) {
    piVar8 = piVar6;
  }
  iVar3 = piVar8[7];
  if ((iVar3 == 0xb) || (iVar3 == 0xc)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (((iVar3 == 2) || (iVar3 == 3)) || (piVar8 = piVar2, bVar5)) {
    piVar8 = (int *)*param_2;
    bVar9 = false;
    if ((*(int *)(*piVar8 + 8) != 0) && (*(int *)(*piVar8 + 8) == *(int *)(param_1 + 4))) {
      bVar9 = true;
      piVar8 = piVar2;
    }
  }
  pfVar4 = (float *)param_2[4];
  piVar6 = (int *)piVar8[3];
  piVar2 = piVar8;
  while (piVar7 = piVar6, piVar7 != (int *)0x0) {
    piVar2 = piVar7;
    piVar6 = (int *)piVar7[3];
  }
  iVar3 = piVar2[7];
  if (iVar3 == 5) {
    if (0.1 <= pfVar4[6]) {
      iVar3 = *piVar8;
      if (*(int *)(iVar3 + 0xc) == 3) {
        local_20 = *(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x40);
        local_1c = *(float *)(iVar3 + 0x24) - *(float *)(iVar3 + 0x44);
        local_18 = *(float *)(iVar3 + 0x28) - *(float *)(iVar3 + 0x48);
        local_30 = *(float *)(iVar3 + 0x30) - *(float *)(iVar3 + 0x40);
        local_2c = *(float *)(iVar3 + 0x34) - *(float *)(iVar3 + 0x44);
        local_28 = *(float *)(iVar3 + 0x38) - *(float *)(iVar3 + 0x48);
        local_40 = local_1c * local_28 - local_18 * local_2c;
        local_3c = local_30 * local_18 - local_20 * local_28;
        local_38 = local_2c * local_20 - local_1c * local_30;
        local_48 = local_38 * local_38 + local_40 * local_40 + local_3c * local_3c;
        fVar1 = 0.0;
        if (local_48 != 0.0) {
          fVar10 = (float10)FUN_00623ff0();
          fVar1 = 1.0 / (float)fVar10;
        }
        local_40 = fVar1 * local_40;
        local_3c = local_3c * fVar1;
        fVar1 = fVar1 * local_38;
      }
      else {
        if (*(int *)(iVar3 + 0xc) == 10) goto LAB_0042a787;
        local_20 = *pfVar4;
        local_1c = pfVar4[1];
        local_18 = pfVar4[2];
        local_14 = pfVar4[3];
        local_48 = 0.0;
        local_44 = 0.0;
        FUN_0042a180(&local_20,&local_44,(int *)&local_48);
        local_40 = *(float *)((int)local_48 + 0xc4);
        local_3c = *(float *)((int)local_48 + 200);
        fVar1 = *(float *)((int)local_48 + 0xcc);
      }
      if (pfVar4[6] * fVar1 + pfVar4[4] * local_40 + pfVar4[5] * local_3c < 0.8) {
        param_2[8] = 1;
        return;
      }
      return;
    }
  }
  else {
    if (((iVar3 == 4) || (iVar3 == 0xd)) || ((iVar3 == 0x11 || (iVar3 == 0xf)))) {
      iVar3 = *piVar8;
      if (*(int *)(iVar3 + 0xc) == 3) {
        local_30 = *(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x40);
        local_2c = *(float *)(iVar3 + 0x24) - *(float *)(iVar3 + 0x44);
        local_28 = *(float *)(iVar3 + 0x28) - *(float *)(iVar3 + 0x48);
        local_20 = *(float *)(iVar3 + 0x30) - *(float *)(iVar3 + 0x40);
        local_1c = *(float *)(iVar3 + 0x34) - *(float *)(iVar3 + 0x44);
        local_18 = *(float *)(iVar3 + 0x38) - *(float *)(iVar3 + 0x48);
        local_40 = local_2c * local_18 - local_28 * local_1c;
        local_3c = local_20 * local_28 - local_30 * local_18;
        local_38 = local_1c * local_30 - local_2c * local_20;
        local_44 = local_38 * local_38 + local_3c * local_3c + local_40 * local_40;
        local_48 = 0.0;
        if (local_44 != 0.0) {
          fVar10 = (float10)FUN_00623ff0();
          local_44 = (float)fVar10;
          local_48 = 1.0 / local_44;
        }
        local_40 = local_48 * local_40;
        local_3c = local_3c * local_48;
        local_38 = local_38 * local_48;
        local_34 = local_48 * 0.0;
        FUN_00646270(piVar8[2],&local_40);
        if (!bVar9) {
          local_20 = local_20 * -1.0;
          local_1c = local_1c * -1.0;
          local_18 = local_18 * -1.0;
        }
        if (pfVar4[6] * local_18 + pfVar4[4] * local_20 + pfVar4[5] * local_1c < 0.2) {
          param_2[8] = 1;
          return;
        }
        return;
      }
      bVar9 = *(int *)(iVar3 + 0xc) == 10;
    }
    else {
      if (*(char *)(param_1 + 8) != '\0') {
        return;
      }
      bVar9 = iVar3 == 0xe;
    }
    if (!bVar9) {
      return;
    }
  }
LAB_0042a787:
  param_2[8] = 1;
  return;
}


// hkpVehicleDefaultAnalogDriverInput::calcTryingToReverse(float, hkpVehicleInstance const*, hkpVehicleDriverInputAnalogStatus const*, hkpVehicleDriverInput::FilteredDriverInputOutput&)  Windows 0x7548b0

void __thiscall FUN_007548b0(int param_1,char *param_2,undefined4 param_3,int param_4,int param_5)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  char cVar13;
  float10 fVar14;
  float local_68;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    *param_2 = *(char *)(param_5 + 0x11);
    return;
  }
  iVar3 = *(int *)(param_4 + 0x18);
  fVar4 = *(float *)(iVar3 + 0x1b4);
  fVar5 = *(float *)(iVar3 + 0x1b0);
  fVar6 = *(float *)(iVar3 + 0x1b8);
  fVar14 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar14;
  cVar2 = *(char *)(param_4 + 0xcc);
  if (*(float *)(param_5 + 0xc) <= 0.1) {
    cVar13 = '\0';
  }
  else {
    cVar13 = '\x01';
    if (1.1920929e-07 < fVar1) {
      iVar7 = *(int *)(param_4 + 0x1c);
      fVar8 = *(float *)(iVar7 + 0x40);
      fVar9 = *(float *)(iVar7 + 0x44);
      fVar10 = *(float *)(iVar7 + 0x48);
      fVar12 = fVar10 * *(float *)(iVar3 + 0x110) +
               fVar8 * *(float *)(iVar3 + 0xf0) + fVar9 * *(float *)(iVar3 + 0x100);
      fVar11 = fVar10 * *(float *)(iVar3 + 0x114) +
               fVar8 * *(float *)(iVar3 + 0xf4) + fVar9 * *(float *)(iVar3 + 0x104);
      fVar8 = fVar10 * *(float *)(iVar3 + 0x118) +
              fVar8 * *(float *)(iVar3 + 0xf8) + *(float *)(iVar3 + 0x108) * fVar9;
      if (fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4 == 0.0) {
        local_68 = 0.0;
      }
      else {
        fVar14 = (float10)FUN_00623ff0();
        local_68 = 1.0 / (float)fVar14;
      }
      fVar9 = 0.0;
      if (fVar8 * fVar8 + fVar12 * fVar12 + fVar11 * fVar11 != 0.0) {
        fVar14 = (float10)FUN_00623ff0();
        fVar9 = 1.0 / (float)fVar14;
      }
      if (fVar9 * fVar8 * local_68 * fVar6 +
          fVar9 * fVar12 * local_68 * fVar5 + fVar9 * fVar11 * local_68 * fVar4 < 1.1920929e-07)
      goto LAB_00754ba6;
    }
  }
  if (cVar2 == '\0') {
    if ((fVar1 >= 1.388889) || (cVar13 == '\0')) {
      *param_2 = '\0';
      return;
    }
  }
  else if (fVar1 < 1.388889) {
    *param_2 = cVar13;
    return;
  }
LAB_00754ba6:
  *param_2 = '\x01';
  return;
}


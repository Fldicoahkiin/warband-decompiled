// FUN_00547fe0  Windows 0x547fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00547fe0(int param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  uVar1 = *(uint *)(param_1 + 0x94);
  if ((int)uVar1 < 0) {
    return uVar1 & 0xffffff00;
  }
  iVar5 = 0;
  piVar6 = (int *)(param_1 + 0xbc1c);
  piVar4 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4) + 0x7b4 +
                           (uVar1 & 0xf) * 0x6200) * 0x34 + 0xb648 + param_1);
  while ((*piVar4 != -1 || (*piVar6 < 1))) {
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
    piVar6 = piVar6 + 6;
    if (7 < iVar5) {
      fVar2 = (float)((float10)_DAT_008b84d8 / (float10)100000.0) - *(float *)(param_1 + 0xbcd8);
      fVar3 = (float)param_2;
      if ((NAN(fVar3) || NAN(fVar2)) || fVar3 < fVar2 == (fVar3 == fVar2)) {
        return 0;
      }
      return 1;
    }
  }
  return 0;
}


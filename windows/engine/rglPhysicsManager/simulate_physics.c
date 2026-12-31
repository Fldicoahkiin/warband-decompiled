// rglPhysicsManager::simulate_physics(float const&, bool const&)  Windows 0x427210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00427210(int param_1,float *param_2,char *param_3)

{
  int iVar1;
  float fVar2;
  LPVOID pvVar3;
  int iVar4;
  uint uVar5;
  
  _DAT_0086bb50 = *param_2 + _DAT_0086bb50;
  fVar2 = 0.0;
  if (0.0 <= _DAT_0086bb50) {
    if (_DAT_0086bb50 < 0.1) goto LAB_00427258;
    fVar2 = 0.1;
  }
  _DAT_0086bb50 = fVar2;
LAB_00427258:
  param_2 = (float *)_DAT_0085eeb0;
  if (*param_3 != '\0') {
    param_2 = (float *)(_DAT_0085eeb0 * 0.2);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  while ((float)param_2 < _DAT_0086bb50) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    _DAT_0086bb50 = _DAT_0086bb50 - (float)param_2;
    uVar5 = 0;
    iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar1 = iVar4 >> 0x1f;
    if (iVar4 / 0x30 + iVar1 != iVar1) {
      do {
        FUN_00426720(uVar5);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x30));
    }
    FUN_006a5980(param_2);
    pvVar3 = TlsGetValue(DAT_02dad244);
    FUN_00645e00(pvVar3);
  }
  return;
}


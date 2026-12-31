// rglPhysicsManager::check_ragdoll(int)  Windows 0x426720

void __thiscall FUN_00426720(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 local_50 [76];
  
  iVar1 = param_2 * 0x30 + *(int *)(param_1 + 4);
  if ((*(int *)(param_2 * 0x30 + 8 + *(int *)(param_1 + 4)) != 0) &&
     (uVar4 = 0, *(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2 != 0)) {
    piVar3 = *(int **)(iVar1 + 0x10);
    while ((iVar2 = *piVar3, iVar2 == 0 ||
           ((*(float *)(iVar2 + 0x1b8) * *(float *)(iVar2 + 0x1b8) +
             *(float *)(iVar2 + 0x1b0) * *(float *)(iVar2 + 0x1b0) +
             *(float *)(iVar2 + 0x1b4) * *(float *)(iVar2 + 0x1b4) <= 900.0 &&
            (*(float *)(iVar2 + 0x1c8) * *(float *)(iVar2 + 0x1c8) +
             *(float *)(iVar2 + 0x1c0) * *(float *)(iVar2 + 0x1c0) +
             *(float *)(iVar2 + 0x1c4) * *(float *)(iVar2 + 0x1c4) <= 81.0))))) {
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 1;
      if ((uint)(*(int *)(iVar1 + 0x14) - *(int *)(iVar1 + 0x10) >> 2) <= uVar4) {
        return;
      }
    }
    iVar1 = *(int *)(iVar1 + 8);
    FUN_006e0a70(local_50,2);
    FUN_006e0af0(iVar1 + 0x14,0,0);
  }
  return;
}


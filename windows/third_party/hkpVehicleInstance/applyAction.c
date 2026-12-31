// hkpVehicleInstance::applyAction(hkStepInfo const&)  Windows 0x7514b0

void __thiscall thunk_FUN_007513f0(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  FUN_0074f550();
  uVar5 = (uint)*(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  piVar2 = TlsGetValue(DAT_02dad240);
  iVar3 = piVar2[8];
  iVar4 = uVar5 * 0x60 + 0x10;
  uVar1 = iVar3 + iVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    iVar3 = (**(code **)(*piVar2 + 0x14))(iVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))(*(undefined4 *)(param_2 + 8),param_1,iVar3);
  FUN_007512a0(param_2,iVar3);
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  if (-1 < (int)(uVar5 | 0x80000000)) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iVar3,(uVar5 & 0x3fffffff) * 0x60,0x18);
  }
  return;
}


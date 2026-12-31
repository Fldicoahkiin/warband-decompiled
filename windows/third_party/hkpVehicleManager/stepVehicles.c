// hkpVehicleManager::stepVehicles(hkStepInfo const&)  Windows 0x753a00

void __thiscall FUN_00753a00(int *param_1)

{
  uint uVar1;
  LPVOID pvVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_EBP;
  undefined8 uVar8;
  undefined4 in_stack_00000010;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *local_4;
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar2 + 4);
  local_4 = param_1;
  if (puVar6 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar6 = "TtDoVehiclesSynchronously";
    uVar8 = rdtsc();
    local_4 = (int *)uVar8;
    puVar6[1] = local_4;
    *(undefined4 **)((int)pvVar2 + 4) = puVar6 + 3;
  }
  (**(code **)(*param_1 + 0x1c))();
  iVar3 = (**(code **)(*param_1 + 0x20))(in_stack_00000010);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar5 = (int *)piVar4[8];
  uVar7 = iVar3 + 0x10U & 0xfffffff0;
  uVar1 = uVar7 + (int)piVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    piVar5 = (int *)(**(code **)(*piVar4 + 0x14))(uVar7);
  }
  else {
    piVar4[8] = uVar1;
  }
  puVar6 = TlsGetValue(DAT_02dad240);
  uVar11 = 0xb;
  piVar4 = (int *)0x4;
  uVar10 = 0x80;
  iVar3 = (**(code **)*puVar6)(0x80,4,0xb);
  if (iVar3 != 0) {
    FUN_0075b010(0,1000);
  }
  piVar9 = piVar5;
  uVar8 = FUN_007539e0(unaff_EBP,in_stack_00000010,local_4,iVar3);
  (**(code **)((int)((ulonglong)uVar8 >> 0x20) + 0x24))(unaff_EBP,(int)uVar8);
  FUN_006a4f70();
  (**(code **)(*piVar4 + 0xc))(uVar11,9);
  FUN_00759c30();
  (**(code **)(*piVar9 + 0x10))();
  FUN_0075b040();
  FUN_006a4f80();
  FUN_0075b030();
  piVar4 = TlsGetValue(DAT_02dad240);
  (**(code **)(*piVar4 + 4))(iVar3);
  (**(code **)(*param_1 + 0x28))(unaff_EBP + 0x1c0,uVar10,piVar5);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = (int)piVar5;
  if (piVar5 == (int *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(piVar5);
  }
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar6 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar6 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar6 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar6[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar2 + 4) = puVar6 + 3;
  }
  return;
}


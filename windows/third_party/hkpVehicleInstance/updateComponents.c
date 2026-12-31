// hkpVehicleInstance::updateComponents(hkStepInfo const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput const*, hkpVehicleAerodynamics::AerodynamicsDragOutput&, hkArray<float, hkContainerHeapAllocator>&, hkArray<float, hkContainerHeapAllocator>&)  Windows 0x751060

void __thiscall
FUN_00751060(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int *param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  LPVOID pvVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  undefined1 local_40 [16];
  undefined1 local_30 [8];
  int local_28;
  int local_1c [7];
  
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar5 = "TtUpdateComponents";
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
  }
  local_1c[2] = -0x80000000;
  local_1c[5] = 0x80000000;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[3] = 0;
  local_1c[4] = 0;
  cVar4 = *(char *)(*(int *)(param_1 + 0x1c) + 0x20);
  piVar11 = TlsGetValue(DAT_02dad240);
  local_28 = piVar11[8];
  uVar15 = cVar4 * 4 + 0x10U & 0xfffffff0;
  uVar13 = local_28 + uVar15;
  if ((uint)piVar11[0xb] < uVar13) {
    local_28 = (**(code **)(*piVar11 + 0x14))(uVar15);
  }
  else {
    piVar11[8] = uVar13;
  }
  uVar3 = *(undefined4 *)(param_2 + 8);
  FUN_0074f6c0(uVar3,param_3);
  FUN_0074e8f0(uVar3,local_40);
  FUN_00750f50(uVar3,local_40);
  FUN_0074e930(uVar3,local_30);
  FUN_0074e9b0(uVar3,local_40,local_30);
  FUN_00750c60(uVar3,local_40,local_1c);
  FUN_0074ec10(uVar3,param_3,param_5);
  FUN_0074ea10(uVar3,param_4);
  iVar9 = local_28;
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar12 = 0;
  if ('\0' < *(char *)(iVar6 + 0x20)) {
    iVar7 = *param_6;
    pfVar14 = *(float **)(iVar6 + 0x8c);
    do {
      iVar1 = iVar12 * 4;
      iVar2 = iVar12 * 4;
      iVar12 = iVar12 + 1;
      *(float *)(iVar7 + -4 + iVar12 * 4) =
           (*(float *)(local_1c[0] + iVar1) + *(float *)(local_28 + iVar2)) / *pfVar14;
      pfVar14 = pfVar14 + 10;
    } while (iVar12 < *(char *)(iVar6 + 0x20));
  }
  piVar11 = TlsGetValue(DAT_02dad240);
  piVar11[8] = iVar9;
  if (iVar9 == piVar11[10]) {
    (**(code **)(*piVar11 + 0x18))(iVar9);
  }
  pvVar10 = TlsGetValue(DAT_02dad244);
  puVar5 = *(undefined4 **)((int)pvVar10 + 4);
  if (puVar5 < *(undefined4 **)((int)pvVar10 + 0xc)) {
    *puVar5 = &DAT_0083b1d0;
    uVar8 = rdtsc();
    puVar5[1] = (int)uVar8;
    *(undefined4 **)((int)pvVar10 + 4) = puVar5 + 3;
  }
  if (-1 < local_1c[5]) {
    uVar13 = local_1c[5] & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_1c[3],uVar13,0x18);
  }
  iVar6 = local_1c[2];
  if (-1 < local_1c[2]) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_1c[0],iVar6 * 4,0x18);
  }
  return;
}


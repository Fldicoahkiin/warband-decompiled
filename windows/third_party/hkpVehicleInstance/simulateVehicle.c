// hkpVehicleInstance::simulateVehicle(hkStepInfo const&, hkpVehicleAerodynamics::AerodynamicsDragOutput const&, hkArray<float, hkContainerHeapAllocator> const&, hkArray<float, hkContainerHeapAllocator> const&, hkpVehicleJobResults*)  Windows 0x750d40

void __thiscall
FUN_00750d40(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_ESI;
  undefined4 uStack_3f4;
  undefined1 auStack_3f0 [4];
  undefined4 local_3ec;
  undefined4 auStack_3d8 [42];
  undefined4 uStack_330;
  undefined1 auStack_320 [256];
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [284];
  
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = "TtSimulateVehicle";
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  iVar4 = *(int *)(param_1 + 0x18);
  local_3ec = *(undefined4 *)(param_2 + 8);
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar4 + 0xe0) + 0x5c))(local_3ec,param_3);
  iVar4 = *(int *)(param_1 + 0x18);
  FUN_006a39a0();
  (**(code **)(*(int *)(iVar4 + 0xe0) + 0x60))(uStack_3f4,param_3 + 0x10);
  if (*(int *)(param_1 + 0x44) != 0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0xc))(unaff_ESI,param_1);
  }
  iVar4 = 2;
  puVar3 = auStack_3d8;
  do {
    puVar3[-3] = 0;
    iVar4 = iVar4 + -1;
    puVar3[-4] = 0;
    puVar3[-5] = 0;
    puVar3[-6] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[-1] = 0;
    puVar3[-2] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *(undefined1 *)(puVar3 + 0xe) = 0;
    puVar3[8] = 0;
    puVar3[6] = 0;
    puVar3[9] = 0;
    puVar3[7] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3 = puVar3 + 0x18;
  } while (iVar4 != 0);
  FUN_0074f100(unaff_ESI,param_4,param_5,auStack_3f0 + -8,auStack_3f0);
  uStack_330 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x70);
  FUN_0074fac0(param_2,auStack_3f0 + -8,auStack_220,auStack_120,auStack_3f0);
  FUN_0074f2f0(param_2,auStack_3f0);
  FUN_0074f220(unaff_ESI,auStack_320);
  FUN_0074fe90(param_2,auStack_3f0);
  FUN_0074fed0(auStack_320);
  FUN_0074ff80(unaff_ESI,auStack_3f0,auStack_3f0 + -8);
  FUN_007503d0(unaff_ESI,auStack_3f0 + -8,auStack_3f0);
  pvVar2 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar2 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar2 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar1 = rdtsc();
    puVar3[1] = (int)uVar1;
    *(undefined4 **)((int)pvVar2 + 4) = puVar3 + 3;
  }
  return;
}


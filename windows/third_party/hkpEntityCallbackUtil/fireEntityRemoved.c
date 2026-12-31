// hkpEntityCallbackUtil::fireEntityRemoved(hkpEntity*)  Windows 0x6c9830

void FUN_006c9830(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  uint uVar6;
  
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar2 != 0) {
    uVar6 = (uint)*(ushort *)(iVar2 + 0xc);
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      if (*(int *)(*(int *)(iVar2 + 8) + uVar6 * 4) != 0) {
        pvVar5 = TlsGetValue(DAT_02dad244);
        puVar3 = *(undefined4 **)((int)pvVar5 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
          *puVar3 = "TtentRemCb";
          uVar4 = rdtsc();
          puVar3[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
        }
        (**(code **)(**(int **)(*(int *)(iVar2 + 8) + uVar6 * 4) + 8))(param_1);
        pvVar5 = TlsGetValue(DAT_02dad244);
        puVar3 = *(undefined4 **)((int)pvVar5 + 4);
        if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
          *puVar3 = &DAT_0083b1d0;
          uVar4 = rdtsc();
          puVar3[1] = (int)uVar4;
          *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
        }
      }
    }
  }
  sVar1 = *(short *)(param_1 + 0xac);
  while (sVar1 != 0) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "TtentRemCb";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xa8) + 0x10))(param_1);
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    sVar1 = *(short *)(param_1 + 0xac);
  }
  FUN_006a4740();
  iVar2 = *(int *)(param_1 + 0xb4);
  while (iVar2 != 0) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "TtentRemCb";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xb0) + 0x10))(param_1);
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    iVar2 = *(int *)(param_1 + 0xb4);
  }
  sVar1 = *(short *)(param_1 + 0x20c);
  while (sVar1 != 0) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = "TtentRemCb";
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x208) + 0x18))(param_1);
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar4 = rdtsc();
      puVar3[1] = (int)uVar4;
      *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
    }
    sVar1 = *(short *)(param_1 + 0x20c);
  }
  return;
}


// hkpEntityCallbackUtil::fireEntitySetMotionType(hkpEntity*)  Windows 0x6c9b20

void FUN_006c9b20(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  uint uVar5;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  if (iVar1 != 0) {
    uVar5 = (uint)*(ushort *)(iVar1 + 0xc);
    while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
      if (*(int *)(*(int *)(iVar1 + 8) + uVar5 * 4) != 0) {
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar2 = "TtsetMotionTypeCb";
          uVar3 = rdtsc();
          puVar2[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
        }
        (**(code **)(**(int **)(*(int *)(iVar1 + 8) + uVar5 * 4) + 0x10))(param_1);
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar2 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          puVar2[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
        }
      }
    }
  }
  return;
}


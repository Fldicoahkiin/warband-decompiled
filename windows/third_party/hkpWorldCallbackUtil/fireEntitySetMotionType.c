// hkpWorldCallbackUtil::fireEntitySetMotionType(hkpWorld*, hkpEntity*)  Windows 0x6cf8d0

void FUN_006cf8d0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  
  iVar1 = *(int *)(param_1 + 0x120);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if (*(int *)(*(int *)(param_1 + 0x11c) + iVar1 * 4) != 0) {
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar2 = "TtsetMotionTypeCb";
        uVar3 = rdtsc();
        puVar2[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar4 + 4) = puVar2 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x11c) + iVar1 * 4) + 0x10))(param_2);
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
  FUN_006cf4d0();
  return;
}


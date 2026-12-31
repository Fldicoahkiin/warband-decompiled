// FUN_006a5bb0  Windows 0x6a5bb0

void __thiscall FUN_006a5bb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  LPVOID pvVar5;
  undefined1 uStack_5;
  undefined4 uStack_4;
  
  FUN_006cb850(param_2,param_3);
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    pcVar4 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&uStack_5,piVar1[2]);
    if (*pcVar4 == '\0') {
      pvVar5 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = "TtWatchDog:FreeMem";
        uVar3 = rdtsc();
        uStack_4 = (undefined4)uVar3;
        puVar2[1] = uStack_4;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
      (**(code **)(*piVar1 + 0xc))(param_1);
      pvVar5 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar2 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        uStack_4 = (undefined4)uVar3;
        puVar2[1] = uStack_4;
        *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
      }
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(char *)(param_1 + 0x5c) != '\0') {
      FUN_006a5030(param_2,param_3);
      return;
    }
    FUN_006a5020();
  }
  return;
}


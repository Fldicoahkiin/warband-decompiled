// FUN_006a5ae0  Windows 0x6a5ae0

int __fastcall FUN_006a5ae0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  char *pcVar4;
  LPVOID pvVar5;
  undefined1 uStack_9;
  undefined4 uStack_8;
  int iStack_4;
  
  FUN_006a4f50();
  iStack_4 = (**(code **)(**(int **)(param_1 + 8) + 0x18))();
  if (((iStack_4 == 0) && (piVar1 = *(int **)(param_1 + 0x50), piVar1 != (int *)0x0)) &&
     (pcVar4 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&uStack_9,piVar1[2]), *pcVar4 == '\0')) {
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = "TtWatchDog:FreeMem";
      uVar3 = rdtsc();
      uStack_8 = (undefined4)uVar3;
      puVar2[1] = uStack_8;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
    (**(code **)(*piVar1 + 0xc))(param_1);
    pvVar5 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar5 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar5 + 0xc)) {
      *puVar2 = &DAT_0083b1d0;
      uVar3 = rdtsc();
      uStack_8 = (undefined4)uVar3;
      puVar2[1] = uStack_8;
      *(undefined4 **)((int)pvVar5 + 4) = puVar2 + 3;
    }
  }
  FUN_006a4f60();
  return iStack_4;
}


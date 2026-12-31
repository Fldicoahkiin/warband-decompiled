// hkpWorld::stepDeltaTime(float)  Windows 0x6a5980

int __thiscall FUN_006a5980(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  LPVOID pvVar6;
  undefined1 uStack00000000;
  int iVar7;
  
  iVar7 = param_1;
  FUN_006a4f50();
  iVar4 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(param_2);
  if (((iVar4 == 0) && (piVar1 = *(int **)(param_1 + 0x50), piVar1 != (int *)0x0)) &&
     (pcVar5 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&uStack00000000,piVar1[2]),
     *pcVar5 == '\0')) {
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = "TtWatchDog:FreeMem";
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
    (**(code **)(*piVar1 + 0xc))(param_1);
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar2 = &DAT_0083b1d0;
      uVar3 = rdtsc();
      puVar2[1] = (int)uVar3;
      *(undefined4 **)((int)pvVar6 + 4) = puVar2 + 3;
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(char *)(param_1 + 0x5c) != '\0') {
      iVar7 = 0;
      FUN_006a5030(0);
      FUN_006a4f60();
      return iVar7;
    }
    FUN_006a5020(param_2,iVar4,iVar7);
  }
  FUN_006a4f60();
  return iVar4;
}


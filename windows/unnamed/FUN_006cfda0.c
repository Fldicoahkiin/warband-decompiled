// FUN_006cfda0  Windows 0x6cfda0

void FUN_006cfda0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  
  iVar1 = *(int *)(param_1 + 0x138);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x134) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      pvVar5 = TlsGetValue(DAT_02dad244);
      puVar3 = *(undefined4 **)((int)pvVar5 + 4);
      if (puVar3 < *(undefined4 **)((int)pvVar5 + 0xc)) {
        *puVar3 = "TtconRepairedCb";
        uVar4 = rdtsc();
        puVar3[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar5 + 4) = puVar3 + 3;
      }
      (**(code **)(*piVar2 + 0x14))(param_2);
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
  FUN_006cf4d0();
  return;
}


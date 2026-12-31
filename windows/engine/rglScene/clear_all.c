// rglScene::clear_all()  Windows 0x448950

void __fastcall FUN_00448950(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_004486f0();
  FUN_004481b0();
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 != 0) {
    FUN_00446a10();
    FUN_00624159(iVar2);
    *(undefined4 *)(param_1 + 0xd0) = 0;
  }
  piVar1 = *(int **)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 != 0) {
      iVar2 = 0;
      if (-1 < piVar1[5]) {
        do {
          FUN_00625b52(*(undefined4 *)(*piVar1 + iVar2 * 4));
          iVar2 = iVar2 + 1;
        } while (iVar2 <= piVar1[5]);
      }
      FUN_00625b52(*piVar1);
    }
    FUN_00624159(piVar1);
    *(undefined4 *)(param_1 + 100) = 0;
  }
  *(undefined1 *)(param_1 + 0x124) = 0;
  return;
}


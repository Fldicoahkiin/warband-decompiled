// rglResource_manager::invalidate_resources()  Windows 0x43d8f0

undefined4 __fastcall FUN_0043d8f0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x454);
  if (piVar2 != *(int **)(param_1 + 0x458)) {
    do {
      if ((*(char *)(*piVar2 + 0xa0) != '\0') &&
         (((iVar1 = *(int *)(*piVar2 + 0xa8), iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))) {
        FUN_00454990();
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x458));
  }
  *(undefined4 *)(param_1 + 0x4fc) = 0;
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x508) = 0;
  *(undefined4 *)(param_1 + 0x50c) = 0;
  *(undefined4 *)(param_1 + 0x510) = 0;
  *(undefined4 *)(param_1 + 0x514) = 0;
  *(undefined4 *)(param_1 + 0x518) = 0;
  *(undefined4 *)(param_1 + 0x520) = 0;
  return 0;
}


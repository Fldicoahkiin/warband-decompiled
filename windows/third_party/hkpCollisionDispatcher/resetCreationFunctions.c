// hkpCollisionDispatcher::resetCreationFunctions()  Windows 0x6893a0

void __fastcall FUN_006893a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 400) = 1;
  *(undefined4 *)(param_1 + 0xea0) = 1;
  iVar2 = 0;
  iVar3 = param_1 + 0xeb0;
  do {
    iVar1 = 0;
    do {
      if (*(int *)(param_1 + 0x1e30) != 0) {
        *(undefined1 *)(iVar2 + 2 + *(int *)(param_1 + 0x1e30)) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x1e34) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x1e38) + 2 + iVar2) = 100;
        *(undefined1 *)(*(int *)(param_1 + 0x1e3c) + 2 + iVar2) = 100;
      }
      *(undefined1 *)(iVar3 + -0xd10 + iVar1) = 0;
      *(undefined1 *)(iVar3 + iVar1) = 0;
      *(undefined1 *)(iVar3 + -0x910 + iVar1) = 0;
      *(undefined1 *)(iVar3 + 0x400 + iVar1) = 0;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 3;
    } while (iVar1 < 0x20);
    iVar3 = iVar3 + 0x20;
  } while (iVar2 < 0xc00);
  *(code **)(param_1 + 0x9a0) = FUN_0069f7c0;
  *(code **)(param_1 + 0x9a4) = FUN_0069f7a0;
  *(code **)(param_1 + 0x9a8) = FUN_0069f790;
  *(code **)(param_1 + 0x9ac) = FUN_0069f7b0;
  *(undefined1 *)(param_1 + 0x9b0) = 0;
  *(undefined1 *)(param_1 + 0x9b1) = 1;
  *(code **)(param_1 + 0x16b0) = FUN_00689370;
  *(code **)(param_1 + 0x16b4) = FUN_00689380;
  *(undefined4 *)(param_1 + 0x16b8) = 0;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(undefined4 *)(param_1 + 0x16c0) = 0;
  *(undefined4 *)(param_1 + 0x16c4) = 0;
  *(undefined4 *)(param_1 + 0x16c8) = 0;
  *(undefined4 *)(param_1 + 0x16cc) = 0;
  *(undefined4 *)(param_1 + 0x16d8) = 0;
  *(undefined4 *)(param_1 + 0x16d0) = 0;
  *(undefined4 *)(param_1 + 0x16d4) = 0;
  *(code **)(param_1 + 0x16dc) = FUN_00689390;
  *(undefined4 *)(param_1 + 0x16f0) = 0;
  FUN_0069f9e0(param_1);
  *(undefined1 *)(param_1 + 0x1e20) = 0;
  if (*(int *)(param_1 + 0x1e38) != 0) {
    iVar3 = 0;
    do {
      iVar2 = 0x20;
      do {
        *(undefined1 *)(iVar3 + 2 + *(int *)(param_1 + 0x1e38)) = 100;
        *(undefined1 *)(iVar3 + 2 + *(int *)(param_1 + 0x1e3c)) = 100;
        iVar3 = iVar3 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    } while (iVar3 < 0xc00);
  }
  return;
}


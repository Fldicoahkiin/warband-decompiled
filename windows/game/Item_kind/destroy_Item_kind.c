// Item_kind::~Item_kind()  Windows 0x596010

void __fastcall FUN_00596010(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x20c);
  iVar1 = 0x10;
  do {
    iVar4 = *piVar3;
    if (iVar4 != 0) {
      FUN_0043ea00();
      FUN_00624159(iVar4);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = *(int *)(param_1 + 0xc30);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + -4) + -1;
    if (-1 < iVar4) {
      iVar2 = *(int *)(iVar1 + -4) * 0xb0 + iVar1 + 4;
      do {
        piVar3 = (int *)(iVar2 + -0xb0);
        iVar2 = iVar2 + -0xb0;
        if (*piVar3 != 0) {
          FUN_00625b52(*piVar3);
        }
        FUN_00452ed0();
        iVar4 = iVar4 + -1;
      } while (-1 < iVar4);
    }
    FUN_00625b52(iVar1 + -4);
    *(undefined4 *)(param_1 + 0xc30) = 0;
  }
  iVar1 = 0xf;
  do {
    FUN_00452ed0();
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  if (*(int *)(param_1 + 0x1f8) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x1f8));
  }
  *(undefined4 *)(param_1 + 0x1f8) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}


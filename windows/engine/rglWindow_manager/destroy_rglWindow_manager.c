// rglWindow_manager::~rglWindow_manager()  Windows 0x45c9c0

void __fastcall FUN_0045c9c0(int param_1)

{
  int *piVar2;
  int *piVar1;
  int iVar3;
  int local_4;
  
  *(undefined1 *)(param_1 + 0x79) = 1;
  *(undefined1 *)(param_1 + 0x329) = 1;
  *(undefined1 *)(param_1 + 0x5d9) = 1;
  FUN_00452ed0();
  FUN_004203e0();
  FUN_0043ea90();
  iVar3 = 0x1f;
  do {
    FUN_00452ed0();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0x1f;
  do {
    FUN_004203e0();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  local_4 = 0x1f;
  piVar1 = (int *)(param_1 + 0x7870);
  do {
    piVar2 = piVar1 + -0x5d;
    iVar3 = 0;
    if (0 < *piVar2) {
      do {
        FUN_0043e830();
        iVar3 = iVar3 + 1;
      } while (iVar3 < *piVar2);
    }
    FUN_00452ed0();
    FUN_004173f0(piVar1 + -0x71,0x10,5,FUN_0043e7c0);
    local_4 = local_4 + -1;
    piVar1 = piVar2;
  } while (-1 < local_4);
  FUN_004203e0();
  FUN_004203e0();
  FUN_004203e0();
  iVar3 = 0x4f;
  do {
    FUN_00452ed0();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_004203e0();
  FUN_0042f0e0();
  FUN_0042f0e0();
  FUN_0042f0e0();
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00624159(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


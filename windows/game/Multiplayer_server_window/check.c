// Multiplayer_server_window::check(float)  Windows 0x6105a0

/* WARNING: Removing unreachable block (ram,0x00610631) */

void __thiscall FUN_006105a0(int param_1,float param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  char cVar4;
  
  FUN_0059bed0(&param_2);
  param_2 = (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x158) * 2] -
                                      *(int *)(param_1 + 0x164)) -
                                      (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] <
                                            *(uint *)(param_1 + 0x160)),
                                      (&DAT_008b84c8)[*(int *)(param_1 + 0x158) * 2] -
                                      *(uint *)(param_1 + 0x160)) / (float10)100000.0);
  if (param_2 <= *(float *)(param_1 + 0x168)) {
    if (DAT_01d9a1b8 != '\0') {
      if (DAT_0087c338 == '\0') {
        FUN_004987e0();
        DAT_0087c338 = '\x01';
      }
      cVar2 = FUN_0047e5b0();
      cVar4 = (char)unaff_ESI;
      while (cVar2 != '\0') {
        Sleep(10);
        cVar2 = FUN_0047e5b0();
        cVar4 = (char)unaff_ESI;
      }
      FUN_0048b840();
      if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        DAT_01d9a1a8 = DAT_0085f3a0 >> 0x10 & 0x7fff;
      }
      FUN_0047a650();
      FUN_005b7c00(DAT_01d9a1a0,DAT_01d9a190,0);
      FUN_005d5370();
      *(undefined1 *)(DAT_008b829c + 0xbd31) = 1;
      (**(code **)(*DAT_00dd9b18 + 0x18))();
      DAT_00dd9b18[6] = 100;
      FUN_00551890(10);
      cVar2 = FUN_00486520();
      if (cVar2 == '\0') {
        FUN_00455da0("Server could not be started due to a network error. Quitting...",cVar4);
      }
    }
    return;
  }
  DAT_008b8518 = 0;
  if (*(int *)(param_1 + 0x144) != *(int *)(param_1 + 0x148)) {
    *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x144);
  }
  if (*(int **)(param_1 + 0x16c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x16c) + 0xec))();
  }
  if ((*(int *)(DAT_008b82a0 + 0x7ac) - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) ||
     (iVar1 = *(int *)(DAT_008b82a0 + 0x7ac), *(int *)(iVar1 + -8) != 0xf)) {
    if (*(int *)(param_1 + 0x18) == 100) {
      FUN_00608bf0(&param_2);
      return;
    }
    FUN_00551890(*(int *)(param_1 + 0x18));
    return;
  }
  if (iVar1 - *(int *)(DAT_008b82a0 + 0x7a8) >> 3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + -4);
  }
  *(undefined4 *)(param_1 + 4) = uVar3;
  FUN_00597000();
  FUN_005c3ed0(*(undefined4 *)(param_1 + 0x13c),*(undefined4 *)(param_1 + 4),0);
  return;
}


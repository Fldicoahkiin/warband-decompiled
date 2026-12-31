// FUN_0053dbb0  Windows 0x53dbb0

undefined4 __fastcall FUN_0053dbb0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 uStack_1c;
  int iStack_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,0x14,&local_14);
    if (iVar2 < 0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8));
      if (iVar2 == -0x7ff8ffe2) {
        do {
          iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))(*(int **)(param_1 + 8));
        } while (iVar2 == -0x7ff8ffe2);
        return 0;
      }
    }
    else {
      *(uint *)(param_1 + 0x394) = local_14 >> 0x10 & 0x80;
      *(uint *)(param_1 + 0x38c) = local_14 & 0x80;
      *(uint *)(param_1 + 0x390) = local_14 >> 8 & 0x80;
      *(uint *)(param_1 + 0x398) = local_14 >> 0x18 & 0x80;
      *(uint *)(param_1 + 0x39c) = local_10 & 0x80;
      *(uint *)(param_1 + 0x3a0) = local_10 >> 8 & 0x80;
      *(uint *)(param_1 + 0x3a4) = local_10 >> 0x10 & 0x80;
      *(uint *)(param_1 + 0x3a8) = local_10 >> 0x18 & 0x80;
      *(undefined4 *)(param_1 + 0xc58) = unaff_ESI;
      *(undefined4 *)(param_1 + 0xc5c) = uStack_1c;
      *(int *)(param_1 + 0xc60) = iStack_18;
      *(undefined4 *)(param_1 + 0x3c4) = 0;
      *(undefined4 *)(param_1 + 0x3c8) = 0;
      if (iStack_18 < 1) {
        if ((iStack_18 < 0) &&
           (0.5 < (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc30) * 2] -
                                            *(int *)(param_1 + 0xc3c)) -
                                            (uint)((uint)(&DAT_008b84c8)
                                                         [*(int *)(param_1 + 0xc30) * 2] <
                                                  *(uint *)(param_1 + 0xc38)),
                                            (&DAT_008b84c8)[*(int *)(param_1 + 0xc30) * 2] -
                                            *(uint *)(param_1 + 0xc38)) / (float10)100000.0))) {
          *(undefined4 *)(param_1 + 0xc38) = (&DAT_008b84c8)[*(int *)(param_1 + 0xc30) * 2];
          *(undefined4 *)(param_1 + 0xc3c) = (&DAT_008b84cc)[*(int *)(param_1 + 0xc30) * 2];
          *(undefined4 *)(param_1 + 0x3c8) = 1;
        }
      }
      else if (0.5 < (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0xc30) * 2] -
                                               *(int *)(param_1 + 0xc3c)) -
                                               (uint)((uint)(&DAT_008b84c8)
                                                            [*(int *)(param_1 + 0xc30) * 2] <
                                                     *(uint *)(param_1 + 0xc38)),
                                               (&DAT_008b84c8)[*(int *)(param_1 + 0xc30) * 2] -
                                               *(uint *)(param_1 + 0xc38)) / (float10)100000.0)) {
        *(undefined4 *)(param_1 + 0xc38) = (&DAT_008b84c8)[*(int *)(param_1 + 0xc30) * 2];
        *(undefined4 *)(param_1 + 0xc3c) = (&DAT_008b84cc)[*(int *)(param_1 + 0xc30) * 2];
        *(undefined4 *)(param_1 + 0x3c4) = 1;
        return 0;
      }
    }
  }
  return 0;
}


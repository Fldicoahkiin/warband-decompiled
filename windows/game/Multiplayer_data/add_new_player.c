// Multiplayer_data::add_new_player(unsigned int const&, MBNetAddress const&)  Windows 0x479e50

int __thiscall FUN_00479e50(int param_1,int *param_2,int *param_3)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float local_10;
  
  local_10 = -1e+07;
  piVar2 = (int *)(param_1 + 0x130);
  iVar4 = 0;
  piVar3 = piVar2;
  do {
    if (*piVar3 == 0) {
      fVar1 = (float)((float10)CONCAT44(((&DAT_008b84cc)[piVar3[2] * 2] - piVar3[5]) -
                                        (uint)((uint)(&DAT_008b84c8)[piVar3[2] * 2] <
                                              (uint)piVar3[4]),
                                        (&DAT_008b84c8)[piVar3[2] * 2] - piVar3[4]) /
                     (float10)100000.0);
      if (0.0 <= fVar1) goto LAB_00479f57;
      if (local_10 <= fVar1) {
        local_10 = fVar1;
      }
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 0x4084;
  } while (iVar4 < 0xfa);
  iVar4 = 0;
  while ((*piVar2 != 0 ||
         ((float)((float10)CONCAT44(((&DAT_008b84cc)[piVar2[2] * 2] - piVar2[5]) -
                                    (uint)((uint)(&DAT_008b84c8)[piVar2[2] * 2] < (uint)piVar2[4]),
                                    (&DAT_008b84c8)[piVar2[2] * 2] - piVar2[4]) / (float10)100000.0)
          < local_10 - 0.1))) {
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 0x4084;
    if (0xf9 < iVar4) {
      return -1;
    }
  }
LAB_00479f57:
  piVar2 = (int *)(iVar4 * 0x10210 + 0x130 + param_1);
  FUN_0048b100(piVar2);
  fVar5 = (float10)FUN_0040e890(5);
  *(double *)(piVar2 + 0x3cc6) = (double)fVar5;
  fVar5 = (float10)FUN_0040e890(5);
  *(double *)(piVar2 + 0x3cc8) = (double)fVar5;
  FUN_0048a730(1);
  *(undefined1 *)(piVar2 + 8) = 0;
  piVar2[0x15] = *param_2;
  piVar2[0x16] = *param_3;
  piVar2[0x17] = param_3[1];
  return iVar4;
}


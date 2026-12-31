// FUN_0049f750  Windows 0x49f750

uint __fastcall FUN_0049f750(int *param_1)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  
  if ((char)param_1[4] != '\0') {
    iVar2 = ((&DAT_008b84cc)[*param_1 * 2] - param_1[3]) -
            (uint)((uint)(&DAT_008b84c8)[*param_1 * 2] < (uint)param_1[2]);
    fVar1 = (float)((float10)CONCAT44(iVar2,(&DAT_008b84c8)[*param_1 * 2] - param_1[2]) /
                   (float10)100000.0);
    in_EAX = CONCAT22((short)((uint)iVar2 >> 0x10),
                      (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                      (ushort)(fVar1 == 0.0) << 0xe);
    if (fVar1 >= 0.0) {
      *(undefined1 *)(param_1 + 4) = 0;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


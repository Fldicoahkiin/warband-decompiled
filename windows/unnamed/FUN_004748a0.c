// FUN_004748a0  Windows 0x4748a0

uint __fastcall FUN_004748a0(int param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 in_EAX;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  
  fVar1 = *(float *)(param_1 + 0x140);
  uVar3 = CONCAT22((short)((uint)in_EAX >> 0x10),
                   (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                   (ushort)(fVar1 == 0.0) << 0xe);
  if (((fVar1 == 0.0) && (uVar2 = *(uint *)(param_1 + 0x13c), uVar2 != 0)) &&
     (uVar3 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2, uVar2 <= uVar3)) {
    iVar5 = 0;
    if (0 < (int)uVar2) {
      pfVar4 = *(float **)(param_1 + 0x148);
      do {
        fVar1 = *pfVar4;
        uVar3 = CONCAT22((short)(uVar3 >> 0x10),
                         (ushort)(0.0 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.0) << 0xe);
        if (0.0 < fVar1) goto LAB_004748f0;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 1;
      } while (iVar5 < (int)uVar2);
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
LAB_004748f0:
  return uVar3 & 0xffffff00;
}


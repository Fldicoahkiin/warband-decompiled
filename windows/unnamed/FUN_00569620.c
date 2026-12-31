// FUN_00569620  Windows 0x569620

uint __thiscall FUN_00569620(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  undefined1 uVar6;
  undefined1 uVar5;
  
  fVar1 = *(float *)(param_1 + 0x48 + param_2 * 4);
  uVar6 = 1;
  uVar5 = 1;
  uVar2 = (uint)(ushort)((ushort)(0.01 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 0.01) << 0xe);
  if (!(0.01 >= fVar1 && (fVar1 == 0.01) == 0)) {
    param_2 = param_2 + 1;
    if (param_2 < 0xf) {
      fVar1 = 1.0;
      uVar2 = 0xf - param_2;
      uVar5 = uVar6;
      if (3 < (int)uVar2) {
        iVar3 = (0xbU - param_2 >> 2) + 1;
        pfVar4 = (float *)(param_1 + 0x4c + param_2 * 4);
        param_2 = param_2 + iVar3 * 4;
        do {
          fVar1 = (1.0 - pfVar4[-1]) * fVar1;
          if (fVar1 < 0.01) {
            uVar6 = 0;
          }
          fVar1 = (1.0 - *pfVar4) * fVar1;
          if (fVar1 < 0.01) {
            uVar6 = 0;
          }
          fVar1 = (1.0 - pfVar4[1]) * fVar1;
          if (fVar1 < 0.01) {
            uVar6 = 0;
          }
          fVar1 = (1.0 - pfVar4[2]) * fVar1;
          uVar2 = (uint)(ushort)((ushort)(fVar1 < 0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.01) << 0xe);
          if (fVar1 < 0.01) {
            uVar6 = 0;
          }
          pfVar4 = pfVar4 + 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        uVar5 = uVar6;
      }
      if (param_2 < 0xf) {
        pfVar4 = (float *)(param_1 + 0x48 + param_2 * 4);
        param_2 = 0xf - param_2;
        do {
          fVar1 = (1.0 - *pfVar4) * fVar1;
          uVar2 = (uint)(ushort)((ushort)(fVar1 < 0.01) << 8 | (ushort)NAN(fVar1) << 10 |
                                (ushort)(fVar1 == 0.01) << 0xe);
          if (fVar1 < 0.01) {
            uVar5 = 0;
          }
          pfVar4 = pfVar4 + 1;
          param_2 = param_2 + -1;
        } while (param_2 != 0);
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),uVar5);
  }
  return uVar2;
}


// hkStringBuf::chompStart(int)  Linux 0x1100a60

/* hkStringBuf::chompStart(int) */

ulong __thiscall hkStringBuf::chompStart(hkStringBuf *this,int param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar5 = *(int *)(this + 8) - 1;
  uVar4 = (ulong)uVar5;
  if ((int)uVar5 <= param_1) {
    param_1 = uVar5;
  }
  if (0 < param_1) {
    uVar5 = *(int *)(this + 8) - param_1;
    *(uint *)(this + 8) = uVar5;
    uVar1 = *(ulong *)this;
    uVar7 = (long)param_1 + uVar1;
    if (0 < (int)uVar5) {
      uVar9 = uVar5 >> 4;
      uVar8 = uVar9 << 4;
      if ((uVar1 < uVar7 + 0x10 && uVar7 < uVar1 + 0x10 || uVar5 < 0x10) || (uVar9 == 0)) {
        uVar8 = 0;
      }
      else {
        lVar3 = 0;
        uVar6 = 0;
        do {
          uVar2 = ((undefined8 *)(uVar7 + lVar3))[1];
          uVar6 = uVar6 + 1;
          *(undefined8 *)(uVar1 + lVar3) = *(undefined8 *)(uVar7 + lVar3);
          ((undefined8 *)(uVar1 + lVar3))[1] = uVar2;
          lVar3 = lVar3 + 0x10;
        } while (uVar6 < uVar9);
        if (uVar5 == uVar8) {
          return lVar3;
        }
      }
      uVar4 = 0;
      do {
        *(undefined1 *)(uVar1 + (long)(int)uVar8 + uVar4) =
             *(undefined1 *)(uVar7 + (long)(int)uVar8 + uVar4);
        uVar4 = uVar4 + 1;
      } while ((int)(uVar8 + (int)uVar4) < (int)uVar5);
    }
  }
  return uVar4;
}


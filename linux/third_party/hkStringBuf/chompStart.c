// hkStringBuf::chompStart(int)  Linux 0x1100a60

/* hkStringBuf::chompStart(int) */

void __thiscall hkStringBuf::chompStart(hkStringBuf *this,int param_1)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar1 = *(int *)(this + 8) + -1;
  if (iVar1 <= param_1) {
    param_1 = iVar1;
  }
  if (0 < param_1) {
    uVar5 = *(int *)(this + 8) - param_1;
    *(uint *)(this + 8) = uVar5;
    uVar2 = *(ulong *)this;
    uVar7 = (long)param_1 + uVar2;
    if (0 < (int)uVar5) {
      uVar9 = uVar5 >> 4;
      uVar8 = uVar9 << 4;
      if ((uVar2 < uVar7 + 0x10 && uVar7 < uVar2 + 0x10 || uVar5 < 0x10) || (uVar9 == 0)) {
        uVar8 = 0;
      }
      else {
        lVar4 = 0;
        uVar6 = 0;
        do {
          uVar3 = ((undefined8 *)(uVar7 + lVar4))[1];
          uVar6 = uVar6 + 1;
          *(undefined8 *)(uVar2 + lVar4) = *(undefined8 *)(uVar7 + lVar4);
          ((undefined8 *)(uVar2 + lVar4))[1] = uVar3;
          lVar4 = lVar4 + 0x10;
        } while (uVar6 < uVar9);
        if (uVar5 == uVar8) {
          return;
        }
      }
      lVar4 = 0;
      do {
        *(undefined1 *)(uVar2 + (long)(int)uVar8 + lVar4) =
             *(undefined1 *)(uVar7 + (long)(int)uVar8 + lVar4);
        lVar4 = lVar4 + 1;
      } while ((int)(uVar8 + (int)lVar4) < (int)uVar5);
    }
  }
  return;
}


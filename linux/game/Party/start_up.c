// Party::start_up()  Linux 0xe6bd30

/* Party::start_up() */

void __thiscall Party::start_up(Party *this)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  
  lVar6 = *(long *)(this + 0x5360);
  if ((lVar6 == 0) || (*(float *)(lVar6 + 0xd8) <= 0.04 && *(float *)(lVar6 + 0xd8) != 0.04)) {
LAB_00e6bd59:
    lVar6 = FUN_00e6b440(this + 0x148);
    *(long *)(this + 0x5360) = lVar6;
    fVar11 = *(float *)(this + 0x14c);
    fVar12 = *(float *)(this + 0x148);
    if (lVar6 == 0) {
      uVar7 = rglString::char_p((rglString *)(this + 0x10));
      rgl_error("Unable to position party %s at (%2.2f, %2.2f).",(double)fVar12,(double)fVar11,uVar7
               );
      lVar6 = *(long *)(this + 0x5360);
      fVar12 = *(float *)(this + 0x148);
      fVar11 = *(float *)(this + 0x14c);
    }
  }
  else {
    iVar4 = *(int *)(lVar6 + 0x120);
    iVar8 = 0;
    pfVar10 = (float *)(lVar6 + 0x54);
    fVar11 = *(float *)(this + 0x14c);
    fVar12 = *(float *)(this + 0x148);
    if (0 < iVar4) {
      do {
        iVar8 = iVar8 + 1;
        fVar2 = *pfVar10;
        pfVar1 = pfVar10 + -1;
        pfVar10 = pfVar10 + 4;
        lVar9 = (long)(iVar8 % iVar4) * 0x10 + lVar6;
        if ((*(float *)(lVar9 + 0x50) - *pfVar1) * (fVar11 - fVar2) -
            (*(float *)(lVar9 + 0x54) - fVar2) * (fVar12 - *pfVar1) < 0.0) goto LAB_00e6bd59;
      } while (iVar8 < iVar4);
    }
    *(long *)(this + 0x5360) = lVar6;
  }
  *(float *)(this + 0x150) =
       *(float *)(lVar6 + 0x58) -
       ((fVar12 - *(float *)(lVar6 + 0x50)) * *(float *)(lVar6 + 0xd0) +
       (fVar11 - *(float *)(lVar6 + 0x54)) * *(float *)(lVar6 + 0xd4)) / *(float *)(lVar6 + 0xd8);
  uVar7 = *(undefined8 *)(this + 0x150);
  uVar3 = *(undefined4 *)
           ((long)*(int *)(lVar6 + 8) * 0x90 +
            *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18) + 0x24);
  *(undefined4 *)(this + 0x5374) = 0xffffffff;
  *(undefined4 *)(this + 0x5370) = 0;
  *(undefined4 *)(this + 0x536c) = 0x40a00000;
  *(undefined8 *)(this + 0x53c4) = *(undefined8 *)(this + 0x148);
  *(undefined8 *)(this + 0x53cc) = uVar7;
  *(undefined4 *)(this + 0x5368) = uVar3;
  uVar5 = *(undefined8 *)(this + 0x148);
  this[0x2d8] = (Party)0x0;
  *(undefined8 *)(this + 0x350) = uVar5;
  *(undefined8 *)(this + 0x348) = uVar5;
  *(undefined8 *)(this + 0x538c) = uVar5;
  lVar6 = *(long *)(this + 0x53b8);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(this + 0x148);
    *(undefined8 *)(lVar6 + 0xa0) = uVar7;
    *(undefined4 *)(lVar6 + 0x198) = 0;
    *(undefined4 *)(lVar6 + 0x19c) = 0;
    *(undefined4 *)(lVar6 + 0x1a0) = 0;
  }
  return;
}


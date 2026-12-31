// hkpSimpleClosestContactCollector::addCdPoint(hkpCdPoint const&)  Linux 0x1215ea0

/* hkpSimpleClosestContactCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall
hkpSimpleClosestContactCollector::addCdPoint
          (hkpSimpleClosestContactCollector *this,hkpCdPoint *param_1)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  if ((this[0xc] == (hkpSimpleClosestContactCollector)0x0) || (fVar1 < *(float *)(this + 0x2c))) {
    this[0xc] = (hkpSimpleClosestContactCollector)0x1;
    uVar2 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
    *(undefined8 *)(this + 0x18) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    *(float *)(this + 8) = fVar1;
    *(undefined8 *)(this + 0x20) = uVar2;
    *(undefined8 *)(this + 0x28) = uVar3;
  }
  return;
}


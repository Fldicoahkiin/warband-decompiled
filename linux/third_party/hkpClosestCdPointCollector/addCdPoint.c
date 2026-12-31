// hkpClosestCdPointCollector::addCdPoint(hkpCdPoint const&)  Linux 0x1229fb0

/* hkpClosestCdPointCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall
hkpClosestCdPointCollector::addCdPoint(hkpClosestCdPointCollector *this,hkpCdPoint *param_1)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  long lVar4;
  
  fVar2 = *(float *)(param_1 + 0x1c);
  if ((*(long *)(this + 0x30) != 0) && (*(float *)(this + 0x2c) <= fVar2)) {
    return;
  }
  uVar3 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x28) = uVar3;
  lVar4 = *(long *)(param_1 + 0x30);
  while (*(long *)(lVar4 + 0x18) != 0) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  *(long *)(this + 0x30) = lVar4;
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(*(long *)(param_1 + 0x30) + 8);
  lVar4 = *(long *)(param_1 + 0x38);
  while (*(long *)(lVar4 + 0x18) != 0) {
    lVar4 = *(long *)(lVar4 + 0x18);
  }
  *(long *)(this + 0x40) = lVar4;
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x38) + 8);
  *(float *)(this + 8) = fVar2;
  *(undefined4 *)(this + 0x48) = uVar1;
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(this + 0x58) = uVar3;
  return;
}


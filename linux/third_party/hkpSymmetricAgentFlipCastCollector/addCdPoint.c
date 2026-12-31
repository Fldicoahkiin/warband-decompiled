// hkpSymmetricAgentFlipCastCollector::addCdPoint(hkpCdPoint const&)  Linux 0x121f610

/* hkpSymmetricAgentFlipCastCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall
hkpSymmetricAgentFlipCastCollector::addCdPoint
          (hkpSymmetricAgentFlipCastCollector *this,hkpCdPoint *param_1)

{
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  uint local_38;
  uint uStack_34;
  uint uStack_30;
  float fStack_2c;
  uint local_28;
  uint uStack_24;
  uint uStack_20;
  float fStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  fStack_2c = *(float *)(param_1 + 0x1c);
  local_10 = *(undefined8 *)(param_1 + 0x30);
  local_18 = *(undefined8 *)(param_1 + 0x38);
  uStack_30 = *(uint *)(param_1 + 0x18) ^ 0x80000000;
  local_38 = *(uint *)(param_1 + 0x10) ^ 0x80000000;
  uStack_34 = *(uint *)(param_1 + 0x14) ^ 0x80000000;
  local_48 = fStack_2c * *(float *)(this + 0x10) + *(float *)param_1;
  fStack_44 = fStack_2c * *(float *)(this + 0x14) + *(float *)(param_1 + 4);
  fStack_40 = fStack_2c * *(float *)(this + 0x18) + *(float *)(param_1 + 8);
  fStack_3c = fStack_2c * *(float *)(this + 0x1c) + *(float *)(param_1 + 0xc);
  local_28 = *(uint *)(param_1 + 0x10) ^ 0x80000000;
  uStack_24 = *(uint *)(param_1 + 0x14) ^ 0x80000000;
  uStack_20 = uStack_30;
  fStack_1c = fStack_2c;
  (**(code **)(**(long **)(this + 0x20) + 0x10))(*(long **)(this + 0x20),&local_48);
  *(undefined4 *)(this + 8) = *(undefined4 *)(*(long *)(this + 0x20) + 8);
  return;
}


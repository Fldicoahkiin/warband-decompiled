// hkpSymmetricAgentFlipCollector::addCdPoint(hkpCdPoint const&)  Linux 0x121f690

/* hkpSymmetricAgentFlipCollector::addCdPoint(hkpCdPoint const&) */

void __thiscall
hkpSymmetricAgentFlipCollector::addCdPoint(hkpSymmetricAgentFlipCollector *this,hkpCdPoint *param_1)

{
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined8 local_18;
  undefined8 local_10;
  
  local_28 = *(float *)(param_1 + 0x10);
  fStack_24 = *(float *)(param_1 + 0x14);
  fStack_2c = *(float *)(param_1 + 0x1c);
  local_10 = *(undefined8 *)(param_1 + 0x30);
  local_18 = *(undefined8 *)(param_1 + 0x38);
  fStack_30 = -*(float *)(param_1 + 0x18);
  local_38 = -local_28;
  fStack_34 = -fStack_24;
  local_48 = fStack_2c * local_28 + *(float *)param_1;
  fStack_44 = fStack_2c * fStack_24 + *(float *)(param_1 + 4);
  fStack_40 = fStack_2c * *(float *)(param_1 + 0x18) + *(float *)(param_1 + 8);
  fStack_3c = fStack_2c * fStack_2c + *(float *)(param_1 + 0xc);
  local_28 = -local_28;
  fStack_24 = -fStack_24;
  fStack_20 = fStack_30;
  fStack_1c = fStack_2c;
  (**(code **)(**(long **)(this + 0x10) + 0x10))(*(long **)(this + 0x10),&local_48);
  *(undefined4 *)(this + 8) = *(undefined4 *)(*(long *)(this + 0x10) + 8);
  return;
}


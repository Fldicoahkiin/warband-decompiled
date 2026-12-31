// hkpMoppAabbCastVirtualMachine::aabbCast(hkpMoppAabbCastVirtualMachine::hkpAabbCastInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Linux 0x12c7670

/* hkpMoppAabbCastVirtualMachine::aabbCast(hkpMoppAabbCastVirtualMachine::hkpAabbCastInput const&,
   hkpCdPointCollector&, hkpCdPointCollector*) */

void __thiscall
hkpMoppAabbCastVirtualMachine::aabbCast
          (hkpMoppAabbCastVirtualMachine *this,hkpAabbCastInput *param_1,
          hkpCdPointCollector *param_2,hkpCdPointCollector *param_3)

{
  byte bVar1;
  long lVar2;
  uchar *puVar3;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if (DAT_0487d370 == '\0') {
    hkpCheckKeycode();
    hkpProcessFlyingColors(&DAT_0487d370);
    if (DAT_0487d370 == '\0') {
      return;
    }
  }
  *(hkpAabbCastInput **)(this + 0x40) = param_1;
  lVar2 = *(long *)(**(long **)(param_1 + 0x40) + 0x20);
  *(hkpCdPointCollector **)(this + 0x38) = param_3;
  *(hkpCdPointCollector **)(this + 0x30) = param_2;
  *(long *)(this + 0x18) = lVar2;
  bVar1 = *(byte *)(**(long **)(param_1 + 0x38) + 0xc);
  *(undefined4 *)(this + 0x28) = 0x3f800000;
  *(undefined4 *)(this + 0x2c) = 0x3f800000;
  local_48 = 0;
  uStack_40 = 0;
  *(uint *)(this + 0x24) = (uint)bVar1;
  puVar3 = *(uchar **)(lVar2 + 0x20);
  *(float *)(this + 0x20) = 1.0 / *(float *)(lVar2 + 0x1c);
  local_20 = *(float *)(lVar2 + 0x1c) * 1.5258789e-05;
  local_38 = *(float *)(param_1 + 0x20) * local_20;
  fStack_34 = *(float *)(param_1 + 0x24) * local_20;
  fStack_30 = *(float *)(param_1 + 0x28) * local_20;
  fStack_2c = *(float *)(param_1 + 0x2c) * local_20;
  local_28 = (fStack_30 + fStack_34 + local_38) * (float)0x40400000;
  local_1c = 0;
  local_24 = 0;
  local_68 = (*(float *)param_1 - *(float *)(lVar2 + 0x10)) * local_20;
  fStack_64 = (*(float *)(param_1 + 4) - *(float *)(lVar2 + 0x14)) * local_20;
  fStack_60 = (*(float *)(param_1 + 8) - *(float *)(lVar2 + 0x18)) * local_20;
  fStack_5c = (*(float *)(param_1 + 0xc) - *(float *)(lVar2 + 0x1c)) * local_20;
  local_58 = (*(float *)(param_1 + 0x10) - *(float *)(lVar2 + 0x10)) * local_20;
  fStack_54 = (*(float *)(param_1 + 0x14) - *(float *)(lVar2 + 0x14)) * local_20;
  fStack_50 = (*(float *)(param_1 + 0x18) - *(float *)(lVar2 + 0x18)) * local_20;
  fStack_4c = (*(float *)(param_1 + 0x1c) - *(float *)(lVar2 + 0x1c)) * local_20;
  local_18 = 0;
  *(uint *)(this + 0x48) = (*puVar3 != '\r') - 1;
  queryRayOnTree(this,(hkpMoppAabbCastVirtualMachineQueryInt *)&local_48,puVar3,
                 (hkpMoppAabbCastVirtualMachineQueryFloat *)&local_68,0);
  return;
}


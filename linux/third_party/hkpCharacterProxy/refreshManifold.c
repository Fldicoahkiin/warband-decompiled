// hkpCharacterProxy::refreshManifold(hkpAllCdPointCollector&)  Linux 0x131a2f0

/* hkpCharacterProxy::refreshManifold(hkpAllCdPointCollector&) */

void __thiscall
hkpCharacterProxy::refreshManifold(hkpCharacterProxy *this,hkpAllCdPointCollector *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  undefined **local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  plVar1 = *(long **)(this + 0x80);
  puVar2 = *(undefined8 **)(plVar1[2] + 0xb8);
  local_238 = (undefined **)*puVar2;
  local_230 = puVar2[1];
  local_220 = puVar2[3];
  local_228._0_4_ = (float)puVar2[2];
  local_218 = puVar2[4];
  local_210 = puVar2[5];
  local_208 = puVar2[6];
  local_200 = puVar2[7];
  local_1f8 = puVar2[8];
  local_1f0 = puVar2[9];
  local_1e8 = puVar2[10];
  local_1e0 = puVar2[0xb];
  local_228 = (undefined8 *)
              CONCAT44((int)((ulong)puVar2[2] >> 0x20),
                       *(float *)(this + 0xac) + *(float *)(this + 0xa8) + (float)local_228);
  (**(code **)(*plVar1 + 0x98))(plVar1,param_1,&local_238);
  local_230 = CONCAT44(local_230._4_4_,0x7f7fffee);
  local_220 = -0x7ffffff800000000;
  local_228 = &local_218;
  local_238 = &PTR__hkpAllCdPointCollector_019bd7f0;
  (**(code **)(*(long *)this + 0x28))(this,param_1,&local_238,this + 0x20,this + 0x30,this + 0x40,0)
  ;
  lVar3 = local_220;
  uVar4 = local_220._4_4_;
  local_238 = &PTR__hkpAllCdPointCollector_019bd7f0;
  local_220 = (ulong)local_220._4_4_ << 0x20;
  if (-1 < lVar3) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_228,uVar4 << 6);
  }
  return;
}


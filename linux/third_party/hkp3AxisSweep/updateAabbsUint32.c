// hkp3AxisSweep::updateAabbsUint32(hkpBroadPhaseHandle**, hkAabbUint32 const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e1ca0

/* hkp3AxisSweep::updateAabbsUint32(hkpBroadPhaseHandle**, hkAabbUint32 const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::updateAabbsUint32
          (hkp3AxisSweep *this,hkpBroadPhaseHandle **param_1,hkAabbUint32 *param_2,int param_3,
          hkArray *param_4,hkArray *param_5)

{
  hkAabbUint32 *phVar1;
  uint uVar2;
  hkAabbUint32 *phVar3;
  hkAabbUint32 *phVar4;
  hkAabbUint32 *phVar5;
  hkAabbUint32 *phVar6;
  hkAabbUint32 *phVar7;
  undefined1 auVar8 [16];
  hkpBroadPhaseHandle **pphVar10;
  hkpBroadPhaseHandle **pphVar9;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 local_58;
  int local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  if (param_1 < param_1 + param_3) {
    pphVar9 = param_1;
    do {
      pphVar10 = pphVar9 + 1;
      uVar2 = *(uint *)param_2;
      phVar3 = param_2 + 4;
      phVar4 = param_2 + 8;
      phVar1 = param_2 + 0x10;
      phVar5 = param_2 + 0x14;
      phVar6 = param_2 + 0x18;
      phVar7 = param_2 + 0x1c;
      param_2 = param_2 + 0x20;
      local_58 = CONCAT44((*(uint *)phVar3 >> 0x10) << 1,(uVar2 >> 0x10) << 1);
      local_50 = (*(uint *)phVar4 >> 0x10) << 1;
      auVar11._0_4_ = *(uint *)phVar1 >> 0xf;
      auVar11._4_4_ = *(uint *)phVar5 >> 0xf;
      auVar11._8_4_ = *(uint *)phVar6 >> 0xf;
      auVar11._12_4_ = *(uint *)phVar7 >> 0xf;
      auVar12._8_8_ = 0x100000001;
      auVar12._0_8_ = 0x100000001;
      auVar12 = paddusw(auVar11,auVar12);
      auVar8._8_8_ = 0x100000001;
      auVar8._0_8_ = 0x100000001;
      local_48 = SUB168(auVar8 | auVar12,0);
      local_40 = SUB164(auVar8 | auVar12,8);
      updateAabb(this,*pphVar9,(hkAabbUint32 *)&local_58,param_4,param_5);
      pphVar9 = pphVar10;
    } while (pphVar10 < param_1 + param_3);
  }
  return;
}


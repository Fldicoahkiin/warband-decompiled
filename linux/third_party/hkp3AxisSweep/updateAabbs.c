// hkp3AxisSweep::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, int, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&)  Linux 0x11e1d80

/* hkp3AxisSweep::updateAabbs(hkpBroadPhaseHandle**, hkAabb const*, int,
   hkArray<hkpBroadPhaseHandlePair, hkContainerHeapAllocator>&, hkArray<hkpBroadPhaseHandlePair,
   hkContainerHeapAllocator>&) */

void __thiscall
hkp3AxisSweep::updateAabbs
          (hkp3AxisSweep *this,hkpBroadPhaseHandle **param_1,hkAabb *param_2,int param_3,
          hkArray *param_4,hkArray *param_5)

{
  hkpBroadPhaseHandle **pphVar2;
  hkpBroadPhaseHandle **pphVar1;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint local_48;
  uint uStack_44;
  uint local_40;
  
  if (param_1 < param_1 + param_3) {
    pphVar1 = param_1;
    do {
      pphVar2 = pphVar1 + 1;
      auVar3._0_4_ = (*(float *)param_2 + *(float *)(this + 0x50)) * *(float *)(this + 0x70);
      auVar3._4_4_ = (*(float *)(param_2 + 4) + *(float *)(this + 0x54)) * *(float *)(this + 0x74);
      auVar3._8_4_ = (*(float *)(param_2 + 8) + *(float *)(this + 0x58)) * *(float *)(this + 0x78);
      auVar3._12_4_ =
           (*(float *)(param_2 + 0xc) + *(float *)(this + 0x5c)) * *(float *)(this + 0x7c);
      auVar3 = minps(auVar3,s_MaxVal);
      auVar3 = maxps(auVar3,ZEXT816(0));
      local_58 = ((int)auVar3._0_4_ ^ -(uint)((float)0x4f000000 <= auVar3._0_4_)) & 0xfffffffe;
      uStack_54 = ((int)auVar3._4_4_ ^ -(uint)((float)0x4f000000 <= auVar3._4_4_)) & 0xfffffffe;
      local_50 = ((int)auVar3._8_4_ ^ -(uint)((float)0x4f000000 <= auVar3._8_4_)) & 0xfffffffe;
      auVar4._0_4_ = (*(float *)(param_2 + 0x10) + *(float *)(this + 0x60)) *
                     *(float *)(this + 0x70);
      auVar4._4_4_ = (*(float *)(param_2 + 0x14) + *(float *)(this + 100)) * *(float *)(this + 0x74)
      ;
      auVar4._8_4_ = (*(float *)(param_2 + 0x18) + *(float *)(this + 0x68)) *
                     *(float *)(this + 0x78);
      auVar4._12_4_ =
           (*(float *)(param_2 + 0x1c) + *(float *)(this + 0x6c)) * *(float *)(this + 0x7c);
      auVar3 = minps(auVar4,s_MaxVal);
      auVar3 = maxps(auVar3,ZEXT816(0));
      local_48 = (int)auVar3._0_4_ ^ -(uint)((float)0x4f000000 <= auVar3._0_4_) | 1;
      uStack_44 = (int)auVar3._4_4_ ^ -(uint)((float)0x4f000000 <= auVar3._4_4_) | 1;
      local_40 = (int)auVar3._8_4_ ^ -(uint)((float)0x4f000000 <= auVar3._8_4_) | 1;
      updateAabb(this,*pphVar1,(hkAabbUint32 *)&local_58,param_4,param_5);
      param_2 = param_2 + 0x20;
      pphVar1 = pphVar2;
    } while (pphVar2 < param_1 + param_3);
  }
  return;
}


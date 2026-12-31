// hkMoppBvTreeShapeBase::queryAabbImpl(hkAabb const&, unsigned int*, int) const  Linux 0x120c1b0

/* hkMoppBvTreeShapeBase::queryAabbImpl(hkAabb const&, unsigned int*, int) const */

undefined4 __thiscall
hkMoppBvTreeShapeBase::queryAabbImpl
          (hkMoppBvTreeShapeBase *this,hkAabb *param_1,uint *param_2,int param_3)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  float fVar2;
  undefined1 auVar3 [16];
  uint *local_e8;
  undefined4 local_e0;
  uint local_dc;
  hkAabb local_d8 [16];
  undefined1 local_c8 [16];
  long local_b8 [11];
  hkpMoppCode ahStack_60 [16];
  undefined1 local_50 [16];
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  long local_10;
  
  local_dc = param_3 | 0x80000000;
  local_38 = *(undefined4 *)(this + 0x30);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_40 = *(undefined8 *)(this + 0x28);
  local_50 = *(undefined1 (*) [16])(this + 0x40);
  local_30 = 2;
  fVar2 = 16777216.0 / *(float *)(this + 0x4c);
  auVar3._0_4_ = fVar2 + local_50._0_4_;
  auVar3._4_4_ = fVar2 + local_50._4_4_;
  auVar3._8_4_ = fVar2 + local_50._8_4_;
  auVar3._12_4_ = fVar2 + local_50._12_4_;
  local_d8 = (hkAabb  [16])maxps(local_50,*(undefined1 (*) [16])param_1);
  local_e0 = 0;
  local_c8 = minps(auVar3,*(undefined1 (*) [16])(param_1 + 0x10));
  local_e8 = param_2;
  local_34 = local_38;
  hkpMoppObbVirtualMachine::queryAabb
            ((hkpMoppObbVirtualMachine *)local_b8,ahStack_60,local_d8,(hkArray *)&local_e8);
  uVar1 = *(undefined4 *)(local_b8[0] + 8);
  local_e0 = 0;
  if (-1 < (int)local_dc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_e8,local_dc << 2);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}


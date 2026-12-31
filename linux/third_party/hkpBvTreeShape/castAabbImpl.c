// hkpBvTreeShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&) const  Linux 0x1229d80

/* hkpBvTreeShape::castAabbImpl(hkAabb const&, hkVector4f const&, hkpAabbCastCollector&) const */

void __thiscall
hkpBvTreeShape::castAabbImpl
          (hkpBvTreeShape *this,hkAabb *param_1,hkVector4f *param_2,hkpAabbCastCollector *param_3)

{
  long lVar1;
  hkLifoAllocator *phVar2;
  int iVar3;
  void *extraout_RAX;
  long lVar4;
  void *pvVar5;
  undefined8 *in_FS_OFFSET;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  auVar7._0_8_ = CONCAT44(*(float *)(param_2 + 4) -
                          (*(float *)(param_1 + 4) + *(float *)(param_1 + 0x14)) * (float)0x3f000000
                          ,*(float *)param_2 -
                           (*(float *)param_1 + *(float *)(param_1 + 0x10)) * (float)0x3f000000);
  auVar7._8_4_ = *(float *)(param_2 + 8) -
                 (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x18)) * (float)0x3f000000;
  auVar7._12_4_ =
       *(float *)(param_2 + 0xc) -
       (*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x1c)) * (float)0x3f000000;
  auVar6._8_4_ = auVar7._8_4_;
  auVar6._0_8_ = auVar7._0_8_;
  auVar6._12_4_ = auVar7._12_4_;
  auVar7 = maxps(auVar7,(undefined1  [16])g_vectorfConstants._32_16_);
  auVar6 = minps(auVar6,(undefined1  [16])g_vectorfConstants._32_16_);
  local_38 = (float)*(undefined8 *)(param_1 + 0x10);
  fStack_34 = (float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
  fStack_30 = (float)*(undefined8 *)(param_1 + 0x18);
  fStack_2c = (float)((ulong)*(undefined8 *)(param_1 + 0x18) >> 0x20);
  local_48 = (float)*(undefined8 *)param_1;
  fStack_44 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  fStack_40 = (float)*(undefined8 *)(param_1 + 8);
  fStack_3c = (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  _local_38 = CONCAT44(auVar7._4_4_ + fStack_34,auVar7._0_4_ + local_38);
  _fStack_30 = CONCAT44(auVar7._12_4_ + fStack_2c,auVar7._8_4_ + fStack_30);
  _local_48 = CONCAT44(auVar6._4_4_ + fStack_44,auVar6._0_4_ + local_48);
  _fStack_40 = CONCAT44(auVar6._12_4_ + fStack_3c,auVar6._8_4_ + fStack_40);
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  pvVar5 = *(void **)(phVar2 + 0x18);
  if ((*(int *)(phVar2 + 0x10) < 0x2000) || (*(ulong *)(phVar2 + 0x20) < (long)pvVar5 + 0x2000U)) {
    hkLifoAllocator::allocateFromNewSlab(phVar2,0x2000);
    pvVar5 = extraout_RAX;
  }
  else {
    *(ulong *)(phVar2 + 0x18) = (long)pvVar5 + 0x2000U;
  }
  iVar3 = (**(code **)(*(long *)this + 0xa8))(this,&local_48,pvVar5,0x800);
  if (iVar3 < 0x800) {
    if ((iVar3 == 0) || (iVar3 < 1)) goto LAB_01229e6e;
  }
  else {
    iVar3 = 0x800;
  }
  lVar4 = 0;
  do {
    lVar1 = lVar4 * 4;
    lVar4 = lVar4 + 1;
    (*(code *)**(undefined8 **)param_3)(param_3,*(undefined4 *)((long)pvVar5 + lVar1));
  } while ((int)lVar4 < iVar3);
LAB_01229e6e:
  phVar2 = *(hkLifoAllocator **)*in_FS_OFFSET;
  if (((*(int *)(phVar2 + 0x10) < 0x2000) || (*(long *)(phVar2 + 0x18) != (long)pvVar5 + 0x2000)) ||
     (pvVar5 == *(void **)(phVar2 + 0x28))) {
    hkLifoAllocator::slowBlockFree(phVar2,pvVar5,0x2000);
  }
  else {
    *(void **)(phVar2 + 0x18) = pvVar5;
  }
  return;
}


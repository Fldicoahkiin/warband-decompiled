// hkpConvexListShape::setUseCachedAabb(bool)  Linux 0x122e1c0

/* hkpConvexListShape::setUseCachedAabb(bool) */

void __thiscall hkpConvexListShape::setUseCachedAabb(hkpConvexListShape *this,bool param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  this[0x50] = (hkpConvexListShape)param_1;
  if (param_1) {
    auVar4 = (undefined1  [16])g_vectorfConstants._528_16_;
    auVar5 = (undefined1  [16])g_vectorfConstants._608_16_;
    if (0 < *(int *)(this + 0x60)) {
      lVar3 = 0;
      iVar2 = 0;
      do {
        iVar2 = iVar2 + 1;
        puVar1 = (undefined8 *)(*(long *)(this + 0x58) + lVar3);
        lVar3 = lVar3 + 8;
        (**(code **)(*(long *)*puVar1 + 0x30))(0,(long *)*puVar1,0x1444b20,local_48);
        auVar4 = minps(auVar4,local_48);
        auVar5 = maxps(auVar5,local_38);
      } while (iVar2 < *(int *)(this + 0x60));
    }
    *(float *)(this + 0x40) = (auVar4._0_4_ + auVar5._0_4_) * (float)0x3f000000;
    *(float *)(this + 0x44) = (auVar4._4_4_ + auVar5._4_4_) * (float)0x3f000000;
    *(float *)(this + 0x48) = (auVar4._8_4_ + auVar5._8_4_) * (float)0x3f000000;
    *(float *)(this + 0x4c) = (auVar4._12_4_ + auVar5._12_4_) * (float)0x3f000000;
    *(float *)(this + 0x30) = (auVar5._0_4_ - auVar4._0_4_) * (float)0x3f000000;
    *(float *)(this + 0x34) = (auVar5._4_4_ - auVar4._4_4_) * (float)0x3f000000;
    *(float *)(this + 0x38) = (auVar5._8_4_ - auVar4._8_4_) * (float)0x3f000000;
    *(float *)(this + 0x3c) = (auVar5._12_4_ - auVar4._12_4_) * (float)0x3f000000;
  }
  return;
}


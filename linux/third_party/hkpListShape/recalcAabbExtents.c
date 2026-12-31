// hkpListShape::recalcAabbExtents(hkAabb&)  Linux 0x120abe0

/* hkpListShape::recalcAabbExtents(hkAabb&) */

void __thiscall hkpListShape::recalcAabbExtents(hkpListShape *this,hkAabb *param_1)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  
  lVar9 = 0x20;
  iVar8 = 1;
  (**(code **)(*(long *)**(undefined8 **)(this + 0x28) + 0x30))
            ((long *)**(undefined8 **)(this + 0x28),0x1444b20,param_1);
  if (*(int *)(this + 0x30) < 2) {
    auVar10 = *(undefined1 (*) [16])(param_1 + 0x10);
    auVar11 = *(undefined1 (*) [16])param_1;
  }
  else {
    do {
      iVar8 = iVar8 + 1;
      puVar1 = (undefined8 *)(*(long *)(this + 0x28) + lVar9);
      lVar9 = lVar9 + 0x20;
      (**(code **)(*(long *)*puVar1 + 0x30))((long *)*puVar1,0x1444b20,local_48);
      auVar11 = minps(*(undefined1 (*) [16])param_1,local_48);
      auVar10 = maxps(*(undefined1 (*) [16])(param_1 + 0x10),local_38);
      *(undefined1 (*) [16])param_1 = auVar11;
      *(undefined1 (*) [16])(param_1 + 0x10) = auVar10;
    } while (iVar8 < *(int *)(this + 0x30));
  }
  *(float *)(this + 0x50) = (auVar10._0_4_ + auVar11._0_4_) * (float)0x3f000000;
  *(float *)(this + 0x54) = (auVar10._4_4_ + auVar11._4_4_) * (float)0x3f000000;
  *(float *)(this + 0x58) = (auVar10._8_4_ + auVar11._8_4_) * (float)0x3f000000;
  *(float *)(this + 0x5c) = (auVar10._12_4_ + auVar11._12_4_) * (float)0x3f000000;
  fVar2 = *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(param_1 + 0x1c);
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  *(float *)(this + 0x40) = (*(float *)(param_1 + 0x10) - *(float *)param_1) * (float)0x3f000000;
  *(float *)(this + 0x44) = (fVar2 - fVar5) * (float)0x3f000000;
  *(float *)(this + 0x48) = (fVar3 - fVar6) * (float)0x3f000000;
  *(float *)(this + 0x4c) = (fVar4 - fVar7) * (float)0x3f000000;
  return;
}


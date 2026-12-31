// hkpConvexVerticesShape::getFirstVertex(hkVector4f&) const  Linux 0x12310b0

/* hkpConvexVerticesShape::getFirstVertex(hkVector4f&) const */

void __thiscall
hkpConvexVerticesShape::getFirstVertex(hkpConvexVerticesShape *this,hkVector4f *param_1)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  
  puVar1 = *(undefined4 **)(this + 0x40);
  auVar2._4_4_ = puVar1[4];
  auVar2._0_4_ = *puVar1;
  auVar2._8_4_ = puVar1[8];
  auVar2._12_4_ = 0;
  *(undefined1 (*) [16])param_1 = auVar2;
  return;
}


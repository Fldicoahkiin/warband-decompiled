// hkcdDynamicAabbTree::tryInsertPoint(hkVector4f const&, unsigned int, hkResult&)  Linux 0x11759b0

/* hkcdDynamicAabbTree::tryInsertPoint(hkVector4f const&, unsigned int, hkResult&) */

void __thiscall
hkcdDynamicAabbTree::tryInsertPoint
          (hkcdDynamicAabbTree *this,hkVector4f *param_1,uint param_2,hkResult *param_3)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *(undefined8 *)param_1;
  uStack_20 = *(undefined8 *)(param_1 + 8);
  local_18 = local_28;
  uStack_10 = uStack_20;
  tryInsert(this,(hkAabb *)&local_28,param_2,param_3);
  return;
}


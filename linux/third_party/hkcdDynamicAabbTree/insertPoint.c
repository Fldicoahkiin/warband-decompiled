// hkcdDynamicAabbTree::insertPoint(hkVector4f const&, unsigned int)  Linux 0x1176590

/* hkcdDynamicAabbTree::insertPoint(hkVector4f const&, unsigned int) */

void __thiscall
hkcdDynamicAabbTree::insertPoint(hkcdDynamicAabbTree *this,hkVector4f *param_1,uint param_2)

{
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_28 = *(undefined8 *)param_1;
  uStack_20 = *(undefined8 *)(param_1 + 8);
  local_18 = local_28;
  uStack_10 = uStack_20;
  insert(this,(hkAabb *)&local_28,param_2);
  return;
}


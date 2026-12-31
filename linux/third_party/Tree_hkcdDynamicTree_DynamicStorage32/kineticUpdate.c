// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::kineticUpdate(unsigned int, hkAabb const&)  Linux 0x1308780

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::kineticUpdate(unsigned int, hkAabb
   const&) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::kineticUpdate
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,hkAabb *param_2)

{
  undefined8 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar2 = internalRemove(this,param_1,param_2);
  uVar1 = *(undefined8 *)(param_2 + 8);
  puVar3 = (undefined8 *)(*(long *)this + (ulong)param_1 * 0x30);
  *puVar3 = *(undefined8 *)param_2;
  puVar3[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  puVar3[2] = *(undefined8 *)(param_2 + 0x10);
  puVar3[3] = uVar1;
  puVar3 = (undefined8 *)((ulong)param_1 * 0x30 + *(long *)this);
  local_38 = *puVar3;
  uStack_30 = puVar3[1];
  local_28 = puVar3[2];
  uStack_20 = puVar3[3];
  internalInsert(this,param_1,uVar2,(hkAabb *)&local_38);
  return;
}


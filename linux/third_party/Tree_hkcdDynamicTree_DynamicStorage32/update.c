// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::update(unsigned int, hkAabb const&)  Linux 0x13086e0

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::update(unsigned int, hkAabb const&) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::update
          (Tree<hkcdDynamicTree::DynamicStorage32> *this,uint param_1,hkAabb *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  lVar3 = (ulong)param_1 * 0x30;
  puVar2 = (undefined8 *)(*(long *)this + lVar3);
  local_48 = *puVar2;
  uStack_40 = puVar2[1];
  local_38 = puVar2[2];
  uStack_30 = puVar2[3];
  internalRemove(this,param_1,(hkAabb *)&local_48);
  uVar1 = *(undefined8 *)(param_2 + 8);
  puVar2 = (undefined8 *)(*(long *)this + lVar3);
  *puVar2 = *(undefined8 *)param_2;
  puVar2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  puVar2[2] = *(undefined8 *)(param_2 + 0x10);
  puVar2[3] = uVar1;
  puVar2 = (undefined8 *)(lVar3 + *(long *)this);
  local_48 = *puVar2;
  uStack_40 = puVar2[1];
  local_38 = puVar2[2];
  uStack_30 = puVar2[3];
  internalInsert(this,param_1,*(uint *)(this + 0x1c),(hkAabb *)&local_48);
  return;
}


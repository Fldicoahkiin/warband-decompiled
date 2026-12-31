// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::kineticUpdate(unsigned short, hkAabb const&)  Linux 0x12f9710

/* WARNING: Removing unreachable block (ram,0x012f9780) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::kineticUpdate(unsigned short, hkAabb
   const&) */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::kineticUpdate
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,hkAabb *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  
  uVar3 = internalRemove(this,param_1,param_2);
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar5 = (undefined4 *)(*(long *)this + (ulong)param_1 * 0x20);
  *puVar5 = *(undefined4 *)param_2;
  puVar5[1] = uVar1;
  puVar5[2] = uVar2;
  puVar5[3] = puVar5[3];
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  puVar5[4] = *(undefined4 *)(param_2 + 0x10);
  puVar5[5] = uVar1;
  puVar5[6] = uVar2;
  puVar5[7] = puVar5[7];
  puVar4 = (undefined8 *)((ulong)param_1 * 0x20 + *(long *)this);
  local_38._0_8_ = puVar4[2] << 0x20;
  local_38._8_8_ = puVar4[3] << 0x20 | (ulong)puVar4[2] >> 0x20;
  local_38 = local_38 >> 0x20;
  local_48 = *puVar4;
  uStack_40 = puVar4[1];
  internalInsert(this,param_1,uVar3,(hkAabb *)&local_48);
  return;
}


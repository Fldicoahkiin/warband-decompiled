// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::update(unsigned short, hkAabb const&)  Linux 0x12f97c0

/* WARNING: Removing unreachable block (ram,0x012f9856) */
/* WARNING: Removing unreachable block (ram,0x012f97fa) */
/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::update(unsigned short, hkAabb const&)
    */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::update
          (Tree<hkcdDynamicTree::DynamicStorage16> *this,ushort param_1,hkAabb *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  
  lVar5 = (ulong)param_1 * 0x20;
  puVar3 = (undefined8 *)(*(long *)this + lVar5);
  local_38._0_8_ = puVar3[2] << 0x20;
  local_38._8_8_ = puVar3[3] << 0x20 | (ulong)puVar3[2] >> 0x20;
  local_38 = local_38 >> 0x20;
  local_48 = *puVar3;
  uStack_40 = puVar3[1];
  internalRemove(this,param_1,(hkAabb *)&local_48);
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar4 = (undefined4 *)(*(long *)this + lVar5);
  *puVar4 = *(undefined4 *)param_2;
  puVar4[1] = uVar1;
  puVar4[2] = uVar2;
  puVar4[3] = puVar4[3];
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  puVar4[4] = *(undefined4 *)(param_2 + 0x10);
  puVar4[5] = uVar1;
  puVar4[6] = uVar2;
  puVar4[7] = puVar4[7];
  puVar3 = (undefined8 *)(lVar5 + *(long *)this);
  auVar6._0_8_ = puVar3[2] << 0x20;
  auVar6._8_8_ = puVar3[3] << 0x20 | (ulong)puVar3[2] >> 0x20;
  local_38 = auVar6 >> 0x20;
  local_48 = *puVar3;
  uStack_40 = puVar3[1];
  internalInsert(this,param_1,*(ushort *)(this + 0x1c),(hkAabb *)&local_48);
  return;
}


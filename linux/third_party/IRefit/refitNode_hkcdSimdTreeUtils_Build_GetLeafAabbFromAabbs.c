// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>(hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x1173ba0

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>(hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs>
               (GetLeafAabbFromAabbs *param_1,Node *param_2,Node *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  hkAabb local_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uVar1 = *(uint *)(param_3 + 0x60);
  if (uVar1 == 0) {
    local_98 = 0x7f7fffee7f7fffee;
    uStack_90 = 0x7f7fffee7f7fffee;
    local_88 = 0xff7fffeeff7fffee;
    uStack_80 = 0xff7fffeeff7fffee;
LAB_01173d25:
    uVar1 = *(uint *)(param_3 + 100);
    if (uVar1 == 0) goto LAB_01173be8;
LAB_01173d30:
    if ((uVar1 & 1) == 0) {
      hkcdFourAabb::getCompoundAabb
                ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_78);
      goto LAB_01173c16;
    }
    puVar2 = (undefined8 *)((ulong)(uVar1 >> 1) * 0x20 + *(long *)param_1);
    local_78 = *puVar2;
    uStack_70 = puVar2[1];
    local_68 = puVar2[2];
    uStack_60 = puVar2[3];
    uVar1 = *(uint *)(param_3 + 0x68);
    if (uVar1 != 0) goto LAB_01173c21;
LAB_01173d5e:
    local_58 = 0x7f7fffee7f7fffee;
    uStack_50 = 0x7f7fffee7f7fffee;
    local_48 = 0xff7fffeeff7fffee;
    uStack_40 = 0xff7fffeeff7fffee;
  }
  else {
    if ((uVar1 & 1) == 0) {
      hkcdFourAabb::getCompoundAabb
                ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_98);
      goto LAB_01173d25;
    }
    puVar2 = (undefined8 *)((ulong)(uVar1 >> 1) * 0x20 + *(long *)param_1);
    local_98 = *puVar2;
    uStack_90 = puVar2[1];
    local_88 = puVar2[2];
    uStack_80 = puVar2[3];
    uVar1 = *(uint *)(param_3 + 100);
    if (uVar1 != 0) goto LAB_01173d30;
LAB_01173be8:
    local_78 = 0x7f7fffee7f7fffee;
    uStack_70 = 0x7f7fffee7f7fffee;
    local_68 = 0xff7fffeeff7fffee;
    uStack_60 = 0xff7fffeeff7fffee;
LAB_01173c16:
    uVar1 = *(uint *)(param_3 + 0x68);
    if (uVar1 == 0) goto LAB_01173d5e;
LAB_01173c21:
    if ((uVar1 & 1) != 0) {
      puVar2 = (undefined8 *)((ulong)(uVar1 >> 1) * 0x20 + *(long *)param_1);
      local_58 = *puVar2;
      uStack_50 = puVar2[1];
      local_48 = puVar2[2];
      uStack_40 = puVar2[3];
      uVar1 = *(uint *)(param_3 + 0x6c);
      goto joined_r0x01173d91;
    }
    hkcdFourAabb::getCompoundAabb
              ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_58);
  }
  uVar1 = *(uint *)(param_3 + 0x6c);
joined_r0x01173d91:
  if (uVar1 == 0) {
    local_38._0_4_ = 0x7f7fffee;
    local_38._4_4_ = 0x7f7fffee;
    local_38._8_4_ = 0x7f7fffee;
    local_28 = 0xff7fffee;
    uStack_24 = 0xff7fffee;
    uStack_20 = 0xff7fffee;
  }
  else if ((uVar1 & 1) == 0) {
    hkcdFourAabb::getCompoundAabb((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),local_38);
  }
  else {
    puVar3 = (undefined4 *)((ulong)(uVar1 >> 1) * 0x20 + *(long *)param_1);
    local_38._0_4_ = *puVar3;
    local_38._4_4_ = puVar3[1];
    local_38._8_4_ = puVar3[2];
    local_28 = puVar3[4];
    uStack_24 = puVar3[5];
    uStack_20 = puVar3[6];
  }
  *(undefined4 *)param_3 = (undefined4)local_98;
  *(undefined4 *)(param_3 + 4) = (undefined4)local_78;
  *(undefined4 *)(param_3 + 8) = (undefined4)local_58;
  *(undefined4 *)(param_3 + 0xc) = local_38._0_4_;
  *(ulong *)(param_3 + 0x10) = CONCAT44((undefined4)local_68,(undefined4)local_88);
  *(ulong *)(param_3 + 0x18) = CONCAT44(local_28,(undefined4)local_48);
  *(undefined4 *)(param_3 + 0x20) = local_98._4_4_;
  *(undefined4 *)(param_3 + 0x24) = local_78._4_4_;
  *(undefined4 *)(param_3 + 0x28) = local_58._4_4_;
  *(undefined4 *)(param_3 + 0x2c) = local_38._4_4_;
  *(undefined4 *)(param_3 + 0x30) = local_88._4_4_;
  *(undefined4 *)(param_3 + 0x34) = local_68._4_4_;
  *(undefined4 *)(param_3 + 0x38) = local_48._4_4_;
  *(undefined4 *)(param_3 + 0x3c) = uStack_24;
  *(undefined4 *)(param_3 + 0x40) = (undefined4)uStack_90;
  *(undefined4 *)(param_3 + 0x44) = (undefined4)uStack_70;
  *(undefined4 *)(param_3 + 0x48) = (undefined4)uStack_50;
  *(undefined4 *)(param_3 + 0x4c) = local_38._8_4_;
  *(ulong *)(param_3 + 0x50) = CONCAT44((undefined4)uStack_60,(undefined4)uStack_80);
  *(ulong *)(param_3 + 0x58) = CONCAT44(uStack_20,(undefined4)uStack_40);
  return;
}


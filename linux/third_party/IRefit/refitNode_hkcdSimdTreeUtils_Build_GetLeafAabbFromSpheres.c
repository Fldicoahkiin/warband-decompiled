// void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>(hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*)  Linux 0x11717a0

/* void 
   hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>(hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres
   const&, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) */

void hkcdSimdTreeUtils::Build::IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromSpheres>
               (GetLeafAabbFromSpheres *param_1,Node *param_2,Node *param_3)

{
  uint uVar1;
  float *pfVar2;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  
  uVar1 = *(uint *)(param_3 + 0x60);
  if (uVar1 == 0) {
    local_98 = (float)0x7f7fffee;
    fStack_94 = (float)0x7f7fffee;
    fStack_90 = (float)0x7f7fffee;
    fStack_8c = (float)0x7f7fffee;
    local_88 = -3.40282e+38;
    fStack_84 = -3.40282e+38;
    fStack_80 = -3.40282e+38;
    fStack_7c = -3.40282e+38;
LAB_0117194d:
    uVar1 = *(uint *)(param_3 + 100);
    if (uVar1 == 0) goto LAB_011717fb;
LAB_01171958:
    if ((uVar1 & 1) == 0) {
      hkcdFourAabb::getCompoundAabb
                ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_78);
      goto LAB_01171829;
    }
    pfVar2 = (float *)((ulong)(uVar1 >> 1) * 0x10 + *(long *)param_1);
    fStack_6c = pfVar2[3];
    local_78 = *pfVar2 - fStack_6c;
    fStack_74 = pfVar2[1] - fStack_6c;
    fStack_70 = pfVar2[2] - fStack_6c;
    fStack_6c = fStack_6c - fStack_6c;
    fStack_5c = pfVar2[3];
    uVar1 = *(uint *)(param_3 + 0x68);
    local_68 = fStack_5c + *pfVar2;
    fStack_64 = fStack_5c + pfVar2[1];
    fStack_60 = fStack_5c + pfVar2[2];
    fStack_5c = fStack_5c + fStack_5c;
    if (uVar1 != 0) goto LAB_01171834;
LAB_01171999:
    local_58 = (float)0x7f7fffee;
    fStack_54 = (float)0x7f7fffee;
    fStack_50 = (float)0x7f7fffee;
    fStack_4c = (float)0x7f7fffee;
    local_48 = -3.40282e+38;
    fStack_44 = -3.40282e+38;
    fStack_40 = -3.40282e+38;
    fStack_3c = -3.40282e+38;
  }
  else {
    if ((uVar1 & 1) == 0) {
      hkcdFourAabb::getCompoundAabb
                ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_98);
      goto LAB_0117194d;
    }
    pfVar2 = (float *)((ulong)(uVar1 >> 1) * 0x10 + *(long *)param_1);
    fStack_8c = pfVar2[3];
    local_98 = *pfVar2 - fStack_8c;
    fStack_94 = pfVar2[1] - fStack_8c;
    fStack_90 = pfVar2[2] - fStack_8c;
    fStack_8c = fStack_8c - fStack_8c;
    fStack_7c = pfVar2[3];
    uVar1 = *(uint *)(param_3 + 100);
    local_88 = fStack_7c + *pfVar2;
    fStack_84 = fStack_7c + pfVar2[1];
    fStack_80 = fStack_7c + pfVar2[2];
    fStack_7c = fStack_7c + fStack_7c;
    if (uVar1 != 0) goto LAB_01171958;
LAB_011717fb:
    local_78 = (float)0x7f7fffee;
    fStack_74 = (float)0x7f7fffee;
    fStack_70 = (float)0x7f7fffee;
    fStack_6c = (float)0x7f7fffee;
    local_68 = -3.40282e+38;
    fStack_64 = -3.40282e+38;
    fStack_60 = -3.40282e+38;
    fStack_5c = -3.40282e+38;
LAB_01171829:
    uVar1 = *(uint *)(param_3 + 0x68);
    if (uVar1 == 0) goto LAB_01171999;
LAB_01171834:
    if ((uVar1 & 1) != 0) {
      pfVar2 = (float *)((ulong)(uVar1 >> 1) * 0x10 + *(long *)param_1);
      fStack_4c = pfVar2[3];
      local_58 = *pfVar2 - fStack_4c;
      fStack_54 = pfVar2[1] - fStack_4c;
      fStack_50 = pfVar2[2] - fStack_4c;
      fStack_4c = fStack_4c - fStack_4c;
      fStack_3c = pfVar2[3];
      uVar1 = *(uint *)(param_3 + 0x6c);
      local_48 = fStack_3c + *pfVar2;
      fStack_44 = fStack_3c + pfVar2[1];
      fStack_40 = fStack_3c + pfVar2[2];
      fStack_3c = fStack_3c + fStack_3c;
      goto joined_r0x011719cc;
    }
    hkcdFourAabb::getCompoundAabb
              ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_58);
  }
  uVar1 = *(uint *)(param_3 + 0x6c);
joined_r0x011719cc:
  if (uVar1 == 0) {
    local_38 = (float)0x7f7fffee;
    fStack_34 = (float)0x7f7fffee;
    fStack_30 = (float)0x7f7fffee;
    local_28 = -3.40282e+38;
    fStack_24 = -3.40282e+38;
    fStack_20 = -3.40282e+38;
  }
  else if ((uVar1 & 1) == 0) {
    hkcdFourAabb::getCompoundAabb
              ((hkcdFourAabb *)(param_2 + (ulong)(uVar1 >> 1) * 0x70),(hkAabb *)&local_38);
  }
  else {
    pfVar2 = (float *)((ulong)(uVar1 >> 1) * 0x10 + *(long *)param_1);
    fStack_30 = pfVar2[3];
    local_38 = *pfVar2 - fStack_30;
    fStack_34 = pfVar2[1] - fStack_30;
    fStack_30 = pfVar2[2] - fStack_30;
    fStack_20 = pfVar2[3];
    local_28 = fStack_20 + *pfVar2;
    fStack_24 = fStack_20 + pfVar2[1];
    fStack_20 = fStack_20 + pfVar2[2];
  }
  *(float *)param_3 = local_98;
  *(float *)(param_3 + 4) = local_78;
  *(float *)(param_3 + 8) = local_58;
  *(float *)(param_3 + 0xc) = local_38;
  *(ulong *)(param_3 + 0x10) = CONCAT44(local_68,local_88);
  *(ulong *)(param_3 + 0x18) = CONCAT44(local_28,local_48);
  *(float *)(param_3 + 0x20) = fStack_94;
  *(float *)(param_3 + 0x24) = fStack_74;
  *(float *)(param_3 + 0x28) = fStack_54;
  *(float *)(param_3 + 0x2c) = fStack_34;
  *(float *)(param_3 + 0x30) = fStack_84;
  *(float *)(param_3 + 0x34) = fStack_64;
  *(float *)(param_3 + 0x38) = fStack_44;
  *(float *)(param_3 + 0x3c) = fStack_24;
  *(float *)(param_3 + 0x40) = fStack_90;
  *(float *)(param_3 + 0x44) = fStack_70;
  *(float *)(param_3 + 0x48) = fStack_50;
  *(float *)(param_3 + 0x4c) = fStack_30;
  *(ulong *)(param_3 + 0x50) = CONCAT44(fStack_60,fStack_80);
  *(ulong *)(param_3 + 0x58) = CONCAT44(fStack_20,fStack_40);
  return;
}


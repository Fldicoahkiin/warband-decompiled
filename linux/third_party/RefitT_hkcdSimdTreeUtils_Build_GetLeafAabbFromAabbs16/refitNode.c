// hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitNode(hkVector4f const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) const  Linux 0x1174550

/* hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitNode(hkVector4f
   const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) const */

void __thiscall
hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitNode
          (RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *this,hkVector4f *param_1,
          int param_2,Node *param_3,Node *param_4)

{
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  hkVector4f *local_18;
  int local_10;
  int local_c;
  
  if (param_2 == 0) {
    IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>
              ((GetLeafAabbFromAabbs16 *)(this + 0x10),param_3,param_4);
    return;
  }
  local_88 = *(undefined8 *)(this + 0x10);
  local_80 = *(undefined8 *)(this + 0x18);
  local_78 = *(undefined8 *)(this + 0x20);
  local_70 = *(undefined8 *)(this + 0x28);
  local_68 = *(undefined8 *)(this + 0x30);
  local_60 = *(undefined8 *)(this + 0x38);
  local_58 = *(undefined8 *)(this + 0x40);
  local_50 = *(undefined8 *)(this + 0x48);
  local_48 = *(undefined8 *)(this + 0x50);
  local_40 = *(undefined8 *)(this + 0x58);
  local_38 = *(undefined8 *)(this + 0x60);
  local_30 = *(undefined8 *)(this + 0x68);
  local_28 = *(undefined8 *)(this + 0x70);
  local_20 = *(undefined8 *)(this + 0x78);
  local_c = (1 << ((byte)param_2 & 0x1f)) + -1;
  local_18 = param_1;
  local_10 = param_2;
  IRefit::
  _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>>
            ((GetClusterAabb *)&local_88,param_3,param_4);
  return;
}


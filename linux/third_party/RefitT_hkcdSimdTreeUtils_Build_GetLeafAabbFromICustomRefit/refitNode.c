// hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitNode(hkVector4f const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) const  Linux 0x116ea70

/* hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitNode(hkVector4f
   const*, int, hkcdSimdTree::Node const*, hkcdSimdTree::Node*) const */

void __thiscall
hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitNode
          (RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *this,hkVector4f *param_1,
          int param_2,Node *param_3,Node *param_4)

{
  undefined8 local_28;
  hkVector4f *local_20;
  int local_18;
  int local_14;
  
  if (param_2 == 0) {
    IRefit::_refitNode<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
              ((GetLeafAabbFromICustomRefit *)(this + 8),param_3,param_4);
    return;
  }
  local_28 = *(undefined8 *)(this + 8);
  local_14 = (1 << ((byte)param_2 & 0x1f)) + -1;
  local_20 = param_1;
  local_18 = param_2;
  IRefit::
  _refitNode<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>
            ((GetClusterAabb *)&local_28,param_3,param_4);
  return;
}


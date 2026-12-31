// hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitBranch(hkVector4f const*, int, hkcdSimdTree::Node*, int, int) const  Linux 0x116dce0

/* hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitBranch(hkVector4f
   const*, int, hkcdSimdTree::Node*, int, int) const */

void __thiscall
hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>::refitBranch
          (RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit> *this,hkVector4f *param_1,
          int param_2,Node *param_3,int param_4,int param_5)

{
  undefined8 local_28;
  hkVector4f *local_20;
  int local_18;
  int local_14;
  
  if (param_2 == 0) {
    IRefit::_refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>
              ((GetLeafAabbFromICustomRefit *)(this + 8),param_3,param_4,param_5);
    return;
  }
  local_28 = *(undefined8 *)(this + 8);
  local_14 = (1 << ((byte)param_2 & 0x1f)) + -1;
  local_20 = param_1;
  local_18 = param_2;
  IRefit::
  _refitBranch<hkcdSimdTreeUtils::Build::IRefit::GetClusterAabb<hkcdSimdTreeUtils::Build::GetLeafAabbFromICustomRefit>>
            ((GetClusterAabb *)&local_28,param_3,param_4,param_5);
  return;
}


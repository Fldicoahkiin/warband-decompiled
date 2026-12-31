// hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitBranch(hkVector4f const*, int, hkcdSimdTree::Node*, int, int) const  Linux 0x1174630

/* hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitBranch(hkVector4f
   const*, int, hkcdSimdTree::Node*, int, int) const */

void __thiscall
hkcdSimdTreeUtils::Build::RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>::refitBranch
          (RefitT<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16> *this,hkVector4f *param_1,
          int param_2,Node *param_3,int param_4,int param_5)

{
  if (param_2 == 0) {
    IRefit::_refitBranch<hkcdSimdTreeUtils::Build::GetLeafAabbFromAabbs16>
              ((GetLeafAabbFromAabbs16 *)(this + 0x10),param_3,param_4,param_5);
    return;
  }
  FUN_011688c0();
  return;
}


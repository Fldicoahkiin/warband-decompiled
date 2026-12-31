// hkcdSimdTree::buildCustom(hkcdSimdTree::BuildContext&, hkcdSimdTree::ICustomRefit const*)  Linux 0x116afc0

/* hkcdSimdTree::buildCustom(hkcdSimdTree::BuildContext&, hkcdSimdTree::ICustomRefit const*) */

void __thiscall
hkcdSimdTree::buildCustom(hkcdSimdTree *this,BuildContext *param_1,ICustomRefit *param_2)

{
  undefined **local_18;
  ICustomRefit *local_10;
  
  local_18 = &PTR__RefitT_0196f230;
  local_10 = param_2;
  hkcdSimdTreeUtils::Build::build(param_1,this,(IRefit *)&local_18);
  return;
}


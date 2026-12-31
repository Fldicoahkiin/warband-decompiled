// hkcdSimdTree::buildFromPoints(hkcdSimdTree::BuildContext&, hkVector4f const*)  Linux 0x116aff0

/* hkcdSimdTree::buildFromPoints(hkcdSimdTree::BuildContext&, hkVector4f const*) */

void __thiscall
hkcdSimdTree::buildFromPoints(hkcdSimdTree *this,BuildContext *param_1,hkVector4f *param_2)

{
  undefined **local_18;
  hkVector4f *local_10;
  
  local_18 = &PTR__RefitT_0196f1d0;
  local_10 = param_2;
  hkcdSimdTreeUtils::Build::build(param_1,this,(IRefit *)&local_18);
  return;
}


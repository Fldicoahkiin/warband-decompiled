// hkcdSimdTree::buildFromAabbs(hkcdSimdTree::BuildContext&, hkAabb const*)  Linux 0x116b050

/* hkcdSimdTree::buildFromAabbs(hkcdSimdTree::BuildContext&, hkAabb const*) */

void __thiscall
hkcdSimdTree::buildFromAabbs(hkcdSimdTree *this,BuildContext *param_1,hkAabb *param_2)

{
  undefined **local_18;
  hkAabb *local_10;
  
  local_18 = &PTR__RefitT_0196eff0;
  local_10 = param_2;
  hkcdSimdTreeUtils::Build::build(param_1,this,(IRefit *)&local_18);
  return;
}


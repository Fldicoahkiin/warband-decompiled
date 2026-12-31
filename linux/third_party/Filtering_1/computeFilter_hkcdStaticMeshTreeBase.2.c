// bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>(hkcdStaticMeshTreeBase const&, unsigned int*)  Linux 0x1175070

/* bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>(hkcdStaticMeshTreeBase
   const&, unsigned int*) */

bool hkcdStaticTree::Filtering<1>::computeFilter<hkcdStaticMeshTreeBase>
               (hkcdStaticMeshTreeBase *param_1,uint *param_2)

{
  bool bVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (*(int *)(param_1 + 8) == 0) {
    return false;
  }
  local_38 = *(undefined8 *)(param_1 + 0x10);
  uStack_30 = *(undefined8 *)(param_1 + 0x18);
  local_18 = 0;
  local_10 = *(undefined8 *)param_1;
  local_28 = *(undefined8 *)(param_1 + 0x20);
  uStack_20 = *(undefined8 *)(param_1 + 0x28);
  bVar1 = computeFilter<hkcdStaticMeshTreeBase>(param_1,(NodeContext *)&local_38,param_2);
  return bVar1;
}


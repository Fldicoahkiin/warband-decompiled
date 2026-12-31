// rglSkeleton::reloc_meta_mesh_to_bone(int const&, rglMeta_mesh*, rglMatrix_frame const&)  macOS 0x100a194dc

void FUN_100a194dc(long param_1,int *param_2,long param_3,undefined8 *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long local_10;
  
  *(undefined8 *)(param_3 + 0x100) = param_4[7];
  *(undefined8 *)(param_3 + 0xf8) = param_4[6];
  *(undefined8 *)(param_3 + 0xf0) = param_4[5];
  *(undefined8 *)(param_3 + 0xe8) = param_4[4];
  *(undefined8 *)(param_3 + 0xe0) = param_4[3];
  *(undefined8 *)(param_3 + 0xd8) = param_4[2];
  uVar2 = *param_4;
  *(undefined8 *)(param_3 + 0xd0) = param_4[1];
  *(undefined8 *)(param_3 + 200) = uVar2;
  lVar3 = *(long *)(param_1 + 8);
  lVar5 = (long)*param_2 * 0x248;
  plVar4 = *(long **)(lVar3 + 0x210 + lVar5);
  if (plVar4 == *(long **)(lVar3 + 0x218 + lVar5)) {
    local_10 = param_3;
    FUN_10093247a(lVar3 + 0x208 + lVar5,&local_10);
  }
  else {
    plVar1 = (long *)(lVar3 + 0x210 + lVar5);
    *plVar4 = param_3;
    *plVar1 = *plVar1 + 8;
  }
  return;
}


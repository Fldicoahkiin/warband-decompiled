// rglSkeleton::deform_mesh(rglMesh*, bool)  Linux 0xe21b30

/* rglSkeleton::deform_mesh(rglMesh*, bool) */

void __thiscall rglSkeleton::deform_mesh(rglSkeleton *this,rglMesh *param_1,bool param_2)

{
  deform_mesh_Imp(this,param_1);
  if ((param_2) || (*(int *)(*(long *)(*(long *)(param_1 + 0x150) + 0x168) + 0xac) < 0)) {
    if (*(int *)(param_1 + 0x2c4) != 0) {
      *(undefined4 *)(param_1 + 0x2c4) = 0;
      param_1[0x3c9] = (rglMesh)0x0;
      return;
    }
  }
  else if (*(int *)(param_1 + 0x2c4) != 1) {
    *(undefined4 *)(param_1 + 0x2c4) = 1;
    param_1[0x3c9] = (rglMesh)0x0;
  }
  return;
}


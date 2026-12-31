// Face_generator::build_meta_mesh(bool, bool, rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&)  Linux 0x1012d50

/* Face_generator::build_meta_mesh(bool, bool, rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&) */

void __thiscall
Face_generator::build_meta_mesh
          (Face_generator *this,bool param_1,bool param_2,rglMeta_mesh **param_3,
          rglMeta_mesh **param_4,rglMeta_mesh **param_5)

{
  long lVar1;
  int iVar2;
  long lVar3;
  Face_instance *this_00;
  int iVar4;
  
  this_00 = (Face_instance *)((long)*(int *)(this + 8) * 0x478 + *(long *)(this + 0x18));
  *(undefined4 *)(this + (long)(*(int *)(this_00 + 0x168) + -1) * 4 + 0x34) = 0x3f800000;
  iVar2 = *(int *)(this + 0xc);
  if (param_1) {
    iVar4 = *(int *)(this + 0x14);
    lVar3 = (long)iVar4 * 0x150 + *(long *)(this_00 + 0x428);
    lVar1 = *(long *)(lVar3 + 0xb0);
    iVar2 = *(int *)(lVar1 + ((ulong)(long)iVar2 % (ulong)(*(long *)(lVar3 + 0xb8) - lVar1 >> 2)) *
                             4);
  }
  else {
    iVar4 = *(int *)(this + 0x14);
  }
  Face_instance::build_meta_mesh
            (this_00,param_3,param_4,param_5,(float *)(this + 0x34),*(int *)(this + 4),*(int *)this,
             iVar4,iVar2,*(float *)(this + 0x130),*(float *)(this + 0x134),param_2);
  return;
}


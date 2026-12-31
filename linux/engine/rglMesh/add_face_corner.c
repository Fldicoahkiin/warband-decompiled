// rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned int const&)  Linux 0xde48a0

/* rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned
   int const&) */

undefined4 __thiscall
rglMesh::add_face_corner
          (rglMesh *this,int param_1,rglVec2 *param_2,uint *param_3,rglTrueVec3 *param_4,
          uint *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0();
  }
  lVar6 = *(long *)(this + 0x1b8);
  lVar4 = *(long *)(this + 0x1c0) - lVar6 >> 3;
  uVar5 = lVar4 * -0x71c71c71c71c71c7;
  iVar3 = (int)uVar5;
  uVar7 = (ulong)(iVar3 + 1);
  if (uVar5 < uVar7) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar7 + lVar4 * 0x71c71c71c71c71c7);
    lVar6 = *(long *)(this + 0x1b8);
  }
  else if (uVar7 < uVar5) {
    *(ulong *)(this + 0x1c0) = lVar6 + uVar7 * 0x48;
  }
  puVar1 = (undefined8 *)(lVar6 + (long)iVar3 * 0x48);
  uVar2 = *(undefined8 *)param_2;
  *(short *)(puVar1 + 7) = (short)param_1;
  puVar1[6] = uVar2;
  *(uint *)((long)puVar1 + 0x3c) = *param_3;
  *(uint *)((long)puVar1 + 0x44) = *param_5;
  *(undefined8 *)((long)puVar1 + 0x24) = *(undefined8 *)param_4;
  *(undefined4 *)((long)puVar1 + 0x2c) = *(undefined4 *)(param_4 + 8);
  *puVar1 = *(undefined8 *)param_4;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_4 + 8);
  return iVar3;
}


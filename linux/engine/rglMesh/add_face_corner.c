// rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned int const&)  Linux 0xde48a0

/* rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned
   int const&) */

void __thiscall
rglMesh::add_face_corner
          (rglMesh *this,int param_1,rglVec2 *param_2,uint *param_3,rglTrueVec3 *param_4,
          uint *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  if (this[0x231] == (rglMesh)0x0) {
    FUN_00dd11c0();
  }
  lVar5 = *(long *)(this + 0x1b8);
  lVar3 = *(long *)(this + 0x1c0) - lVar5 >> 3;
  uVar4 = lVar3 * -0x71c71c71c71c71c7;
  uVar6 = (ulong)((int)uVar4 + 1);
  if (uVar4 < uVar6) {
    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
              ((vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8),
               uVar6 + lVar3 * 0x71c71c71c71c71c7);
    lVar5 = *(long *)(this + 0x1b8);
  }
  else if (uVar6 < uVar4) {
    *(ulong *)(this + 0x1c0) = lVar5 + uVar6 * 0x48;
  }
  puVar1 = (undefined8 *)(lVar5 + (long)(int)uVar4 * 0x48);
  uVar2 = *(undefined8 *)param_2;
  *(short *)(puVar1 + 7) = (short)param_1;
  puVar1[6] = uVar2;
  *(uint *)((long)puVar1 + 0x3c) = *param_3;
  *(uint *)((long)puVar1 + 0x44) = *param_5;
  *(undefined8 *)((long)puVar1 + 0x24) = *(undefined8 *)param_4;
  *(undefined4 *)((long)puVar1 + 0x2c) = *(undefined4 *)(param_4 + 8);
  *puVar1 = *(undefined8 *)param_4;
  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(param_4 + 8);
  return;
}


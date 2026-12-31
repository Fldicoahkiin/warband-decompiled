// rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned int const&)  macOS 0x1008d94a4

int FUN_1008d94a4(long param_1,undefined2 param_2,undefined8 *param_3,undefined4 *param_4,
                 undefined8 *param_5,undefined4 *param_6)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  FUN_1008d8058();
  lVar3 = (*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7;
  FUN_1008d98ac(param_1 + 0x1b8,(lVar3 << 0x20) + 0x100000000 >> 0x20);
  iVar2 = (int)lVar3;
  lVar3 = *(long *)(param_1 + 0x1b8);
  lVar1 = (long)iVar2 * 0x48;
  *(undefined2 *)(lVar3 + 0x38 + lVar1) = param_2;
  *(undefined8 *)(lVar3 + 0x30 + lVar1) = *param_3;
  lVar3 = *(long *)(param_1 + 0x1b8);
  *(undefined4 *)(lVar3 + 0x3c + lVar1) = *param_4;
  *(undefined4 *)(lVar3 + 0x44 + lVar1) = *param_6;
  *(undefined4 *)(lVar3 + 0x2c + lVar1) = *(undefined4 *)(param_5 + 1);
  *(undefined8 *)(lVar3 + 0x24 + lVar1) = *param_5;
  *(undefined8 *)(lVar3 + lVar1) = *param_5;
  *(undefined4 *)(lVar3 + 8 + lVar1) = *(undefined4 *)(param_5 + 1);
  return iVar2;
}


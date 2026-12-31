// rglMesh::add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned int const&)  macOS 0x1008d94a4

void FUN_1008d94a4(long param_1,undefined2 param_2,undefined8 *param_3,undefined4 *param_4,
                  undefined8 *param_5,undefined4 *param_6)

{
  long lVar1;
  long lVar2;
  
  FUN_1008d8058();
  lVar2 = (*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7;
  FUN_1008d98ac(param_1 + 0x1b8,(lVar2 << 0x20) + 0x100000000 >> 0x20);
  lVar1 = *(long *)(param_1 + 0x1b8);
  lVar2 = (long)(int)lVar2 * 0x48;
  *(undefined2 *)(lVar1 + 0x38 + lVar2) = param_2;
  *(undefined8 *)(lVar1 + 0x30 + lVar2) = *param_3;
  lVar1 = *(long *)(param_1 + 0x1b8);
  *(undefined4 *)(lVar1 + 0x3c + lVar2) = *param_4;
  *(undefined4 *)(lVar1 + 0x44 + lVar2) = *param_6;
  *(undefined4 *)(lVar1 + 0x2c + lVar2) = *(undefined4 *)(param_5 + 1);
  *(undefined8 *)(lVar1 + 0x24 + lVar2) = *param_5;
  *(undefined8 *)(lVar1 + lVar2) = *param_5;
  *(undefined4 *)(lVar1 + 8 + lVar2) = *(undefined4 *)(param_5 + 1);
  return;
}


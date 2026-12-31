// rglMesh::add_vertex(rglTrueVec3 const&)  macOS 0x1008d9404

void FUN_1008d9404(long param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  
  FUN_1008d8058();
  lVar2 = (*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8) >> 3) * -0x5555555555555555;
  FUN_1008d9b60(param_1 + 0x1e8,(lVar2 << 0x20) + 0x100000000 >> 0x20);
  lVar1 = *(long *)(param_1 + 0x1e8);
  lVar2 = (long)(int)lVar2 * 0x18;
  *(undefined4 *)(lVar1 + 8 + lVar2) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar1 + lVar2) = *param_2;
  lVar1 = *(long *)(param_1 + 0x1e8);
  *(undefined4 *)(lVar1 + 0x14 + lVar2) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar1 + 0xc + lVar2) = *param_2;
  return;
}


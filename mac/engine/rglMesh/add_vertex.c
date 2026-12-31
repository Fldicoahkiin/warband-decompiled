// rglMesh::add_vertex(rglTrueVec3 const&)  macOS 0x1008d9404

int FUN_1008d9404(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  FUN_1008d8058();
  lVar3 = (*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8) >> 3) * -0x5555555555555555;
  FUN_1008d9b60(param_1 + 0x1e8,(lVar3 << 0x20) + 0x100000000 >> 0x20);
  iVar2 = (int)lVar3;
  lVar3 = *(long *)(param_1 + 0x1e8);
  lVar1 = (long)iVar2 * 0x18;
  *(undefined4 *)(lVar3 + 8 + lVar1) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar3 + lVar1) = *param_2;
  lVar3 = *(long *)(param_1 + 0x1e8);
  *(undefined4 *)(lVar3 + 0x14 + lVar1) = *(undefined4 *)(param_2 + 1);
  *(undefined8 *)(lVar3 + 0xc + lVar1) = *param_2;
  return iVar2;
}


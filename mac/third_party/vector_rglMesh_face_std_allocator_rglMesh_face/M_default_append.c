// std::vector<rglMesh_face, std::allocator<rglMesh_face>>::_M_default_append(unsigned long)  macOS 0x1008d9584

void FUN_1008d9584(long param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  long lVar1;
  long lVar2;
  
  FUN_1008d8012();
  lVar2 = (*(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218) >> 1) * -0x5555555555555555;
  FUN_1008d9614(param_1 + 0x218,(lVar2 << 0x20) + 0x100000000 >> 0x20);
  lVar1 = (long)(int)lVar2;
  lVar2 = *(long *)(param_1 + 0x218);
  *(undefined2 *)(lVar2 + lVar1 * 6) = param_2;
  *(undefined2 *)(lVar2 + 2 + lVar1 * 6) = param_3;
  *(undefined2 *)(lVar2 + 4 + lVar1 * 6) = param_4;
  return;
}


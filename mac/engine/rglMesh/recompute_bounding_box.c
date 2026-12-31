// rglMesh::recompute_bounding_box()  macOS 0x1008dcff0

void FUN_1008dcff0(long param_1)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  *(undefined8 *)(param_1 + 0x394) = 0x4cbebc204cbebc20;
  *(undefined4 *)(param_1 + 0x39c) = 0x4cbebc20;
  *(undefined8 *)(param_1 + 0x3a4) = 0xccbebc20ccbebc20;
  *(undefined4 *)(param_1 + 0x3ac) = 0xccbebc20;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(undefined8 *)(param_1 + 0x3b4) = 0;
  *(undefined4 *)(param_1 + 0x3bc) = 0;
  lVar5 = param_1;
  if (*(char *)(param_1 + 0x231) == '\0') {
    do {
      lVar5 = *(long *)(lVar5 + 0xb0);
    } while (*(char *)(lVar5 + 0x231) == '\0');
  }
  lVar2 = *(long *)(lVar5 + 0x1e8);
  if (*(long *)(lVar5 + 0x1f0) != lVar2) {
    uVar3 = 0;
    uVar4 = 1;
    do {
      local_40 = *(undefined4 *)(lVar2 + uVar3 * 0x18);
      local_3c = *(undefined4 *)(lVar2 + 4 + uVar3 * 0x18);
      local_38 = *(undefined4 *)(lVar2 + 8 + uVar3 * 0x18);
      FUN_1008dd186(param_1 + 0x394,&local_40);
      lVar2 = *(long *)(lVar5 + 0x1e8);
      bVar1 = uVar4 < (ulong)((*(long *)(lVar5 + 0x1f0) - lVar2 >> 3) * -0x5555555555555555);
      uVar3 = uVar4;
      uVar4 = (ulong)((int)uVar4 + 1);
    } while (bVar1);
  }
  FUN_1008dd106(param_1 + 0x394);
  return;
}


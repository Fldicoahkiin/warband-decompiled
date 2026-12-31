// hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer(hkVertexFormat const&, int)  macOS 0x100739810

void FUN_100739810(undefined8 *param_1,undefined8 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db21a0;
  FUN_10072ef00((long)param_1 + 0xc);
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0;
  *(undefined4 *)((long)param_1 + 0x19c) = 0x80000000;
  *(undefined1 *)((long)param_1 + 0x1a4) = 0;
  FUN_100739710(param_1);
  iVar2 = *(int *)(param_1 + 0x34);
  uVar1 = iVar2 * param_3 + 0xf;
  uVar5 = uVar1 & 0xfffffff0;
  uVar3 = *(uint *)((long)param_1 + 0x19c) & 0x3fffffff;
  if ((int)uVar3 < (int)uVar5) {
    uVar3 = uVar3 * 2;
    if ((int)uVar3 < (int)uVar5) {
      uVar3 = uVar5;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x32,uVar3,1);
  }
  *(uint *)(param_1 + 0x33) = uVar5;
  iVar4 = (int)uVar1 >> 4;
  if (0 < iVar4) {
    _memset((void *)param_1[0x32],0,(ulong)(iVar4 - 1) * 0x10 + 0x10);
  }
  *(int *)(param_1 + 0x33) = iVar2 * param_3;
  *(int *)(param_1 + 0x35) = param_3;
  *(undefined1 *)((long)param_1 + 0x1ac) = 0;
  return;
}


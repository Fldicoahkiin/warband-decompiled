// hkMemoryMeshVertexBuffer::clone()  macOS 0x100739bb0

undefined8 * FUN_100739bb0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  char cVar4;
  void *pvVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  uint uVar12;
  
  if (*(char *)((long)param_1 + 0x1ad) == '\0') {
    pvVar5 = _pthread_getspecific(DAT_103b88b88);
    puVar6 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                       (*(long **)((long)pvVar5 + 0x58),0x1b0);
    iVar2 = *(int *)(param_1 + 0x35);
    *(undefined4 *)(puVar6 + 1) = 0xffff0001;
    *puVar6 = &PTR_FUN_100db21a0;
    FUN_10072ef00((long)puVar6 + 0xc);
    puVar6[0x32] = 0;
    *(undefined4 *)(puVar6 + 0x33) = 0;
    *(undefined4 *)((long)puVar6 + 0x19c) = 0x80000000;
    *(undefined1 *)((long)puVar6 + 0x1a4) = 0;
    FUN_100739710(puVar6);
    iVar10 = *(int *)(puVar6 + 0x34) * iVar2;
    uVar1 = iVar10 + 0xf;
    uVar12 = uVar1 & 0xfffffff0;
    uVar7 = *(uint *)((long)puVar6 + 0x19c) & 0x3fffffff;
    puVar11 = puVar6 + 0x32;
    if ((int)uVar7 < (int)uVar12) {
      uVar7 = uVar7 * 2;
      if ((int)uVar7 < (int)uVar12) {
        uVar7 = uVar12;
      }
      FUN_1007fb270(&DAT_103b87f60,puVar11,uVar7,1);
    }
    *(uint *)(puVar6 + 0x33) = uVar12;
    iVar9 = (int)uVar1 >> 4;
    if (0 < iVar9) {
      _memset((void *)*puVar11,0,(ulong)(iVar9 - 1) * 0x10 + 0x10);
    }
    *(int *)(puVar6 + 0x33) = iVar10;
    *(int *)(puVar6 + 0x35) = iVar2;
    *(undefined1 *)((long)puVar6 + 0x1ac) = 0;
    iVar2 = *(int *)(param_1 + 0x35);
    iVar10 = *(int *)(param_1 + 0x34);
    iVar9 = iVar2 * iVar10 + 0xf >> 4;
    if (0 < iVar9) {
      puVar8 = (undefined8 *)param_1[0x32];
      puVar11 = (undefined8 *)*puVar11;
      do {
        uVar3 = puVar8[1];
        *puVar11 = *puVar8;
        puVar11[1] = uVar3;
        puVar11 = puVar11 + 2;
        puVar8 = puVar8 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    *(int *)(puVar6 + 0x33) = iVar2 * iVar10;
    param_1 = puVar6;
  }
  else if (0xffff < *(uint *)(param_1 + 1)) {
    do {
      uVar1 = *(uint *)(param_1 + 1);
      cVar4 = _OSAtomicCompareAndSwap32(uVar1,uVar1 + 1 & 0xffff | uVar1 & 0xffff0000,param_1 + 1);
    } while (cVar4 == '\0');
  }
  return param_1;
}


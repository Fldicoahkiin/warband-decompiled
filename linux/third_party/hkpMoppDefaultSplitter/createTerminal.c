// hkpMoppDefaultSplitter::createTerminal(hkpMoppTreeInternalNode*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&)  Linux 0x12d1070

/* hkpMoppDefaultSplitter::createTerminal(hkpMoppTreeInternalNode*,
   hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&) */

undefined8 * __thiscall
hkpMoppDefaultSplitter::createTerminal
          (hkpMoppDefaultSplitter *this,hkpMoppTreeInternalNode *param_1,
          hkpMoppPrimitiveArray *param_2)

{
  uint *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint local_48 [6];
  
  puVar3 = *(undefined8 **)(this + 0x30);
  uVar4 = *puVar3;
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
  *(undefined8 *)(this + 0x30) = uVar4;
  *(undefined1 *)((long)puVar3 + 0x3c) = 0;
  *(undefined1 *)((long)puVar3 + 0x3d) = 0;
  *(undefined1 *)((long)puVar3 + 0x3e) = 0;
  *(undefined1 *)((long)puVar3 + 0x3f) = 0;
  *(undefined1 *)(puVar3 + 8) = 0;
  *(undefined1 *)((long)puVar3 + 0x41) = 0;
  *(undefined4 *)((long)puVar3 + 0x44) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0xc) = 0xffffffff;
  *(undefined1 *)(puVar3 + 1) = 1;
  *puVar3 = param_1;
  puVar3[0xd] = *(undefined8 *)param_2;
  puVar7 = *(uint **)param_2;
  uVar9 = *puVar7;
  *(undefined4 *)(puVar3 + 6) = 0;
  *(undefined4 *)((long)puVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)(puVar3 + 7) = 0;
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = uVar9;
  if (0 < iVar5) {
    puVar1 = puVar7 + (ulong)(iVar5 - 1) * 5 + 5;
    do {
      uVar2 = *puVar7;
      if (uVar9 < uVar2) {
        uVar9 = uVar2;
      }
      if (uVar2 < uVar8) {
        uVar8 = uVar2;
      }
      iVar5 = (**(code **)(**(long **)(this + 0x50) + 0x58))
                        (*(long **)(this + 0x50),puVar7,local_48);
      if (*(int *)(puVar3 + 6) < iVar5) {
        *(int *)(puVar3 + 6) = iVar5;
      }
      if (0 < iVar5) {
        lVar6 = 0;
        do {
          uVar2 = local_48[lVar6];
          if (uVar2 < *(uint *)((long)puVar3 + lVar6 * 4 + 0x34)) {
            *(uint *)((long)puVar3 + lVar6 * 4 + 0x34) = uVar2;
          }
          if (*(uint *)((long)puVar3 + lVar6 * 4 + 0x38) < uVar2) {
            *(uint *)((long)puVar3 + lVar6 * 4 + 0x38) = uVar2;
          }
          lVar6 = lVar6 + 1;
        } while ((int)lVar6 < iVar5);
      }
      puVar7 = puVar7 + 5;
    } while (puVar7 != puVar1);
    iVar5 = *(int *)(param_2 + 8);
  }
  *(uint *)(puVar3 + 5) = uVar8;
  *(uint *)((long)puVar3 + 0x2c) = uVar9;
  *(int *)((long)puVar3 + 0xc) = iVar5;
  (**(code **)(**(long **)(this + 0x50) + 0x48))
            (*(long **)(this + 0x50),*(undefined8 *)(this + 0x68),0,*(undefined8 *)param_2,
             *(undefined4 *)(param_2 + 8),puVar3 + 2,(long)puVar3 + 0x14);
  (**(code **)(**(long **)(this + 0x50) + 0x48))
            (*(long **)(this + 0x50),*(long *)(this + 0x68) + 0x20,1,*(undefined8 *)param_2,
             *(undefined4 *)(param_2 + 8),puVar3 + 3,(long)puVar3 + 0x1c);
  (**(code **)(**(long **)(this + 0x50) + 0x48))
            (*(long **)(this + 0x50),*(long *)(this + 0x68) + 0x40,2,*(undefined8 *)param_2,
             *(undefined4 *)(param_2 + 8),puVar3 + 4,(long)puVar3 + 0x24);
  return puVar3;
}


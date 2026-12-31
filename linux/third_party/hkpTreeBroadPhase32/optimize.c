// hkpTreeBroadPhase32::optimize(float, int)  Linux 0x1304440

/* hkpTreeBroadPhase32::optimize(float, int) */

void __thiscall hkpTreeBroadPhase32::optimize(hkpTreeBroadPhase32 *this,float param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined8 *puVar19;
  hkpTreeBroadPhase32 *phVar20;
  uint uVar21;
  long lVar22;
  int iVar23;
  int local_64;
  long local_60;
  uint local_48 [6];
  
  if (0.0 < param_1) {
    if (*(uint *)(this + 0x6c) != 0) {
      iVar17 = (int)((float)*(uint *)(this + 0x6c) * param_1 + 0.5);
      if (iVar17 < 1) {
        iVar17 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0x58),iVar17,2);
    }
    if (*(uint *)(this + 0x94) != 0) {
      iVar17 = (int)((float)*(uint *)(this + 0x94) * param_1 + 0.5);
      if (iVar17 < 1) {
        iVar17 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0x80),iVar17,2);
    }
    if (*(uint *)(this + 0xbc) != 0) {
      iVar17 = (int)((float)*(uint *)(this + 0xbc) * param_1 + 0.5);
      if (iVar17 < 1) {
        iVar17 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0xa8),iVar17,2);
    }
    if (*(uint *)(this + 0xe4) != 0) {
      iVar17 = (int)((float)*(uint *)(this + 0xe4) * param_1 + 0.5);
      if (iVar17 < 1) {
        iVar17 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage32> *)(this + 0xd0),iVar17,2);
    }
  }
  if (0 < param_2) {
    local_64 = 1;
    local_60 = 0x28;
    do {
      phVar20 = this + local_60 + 0x30;
      lVar5 = *(long *)(this + ((ulong)(local_64 == 4) + 0x12) * 0x10);
      if (*(int *)(phVar20 + 0x14) != 0) {
        iVar17 = 0;
        do {
          uVar21 = *(uint *)(phVar20 + 0x20);
          uVar15 = *(uint *)(phVar20 + 0x1c);
          *(uint *)(phVar20 + 0x20) = uVar21 + 1;
          if (uVar15 != 0) {
            puVar14 = (undefined8 *)((ulong)uVar15 * 0x30 + *(long *)phVar20);
            uVar18 = *(uint *)((long)puVar14 + 0x24);
            if (uVar18 != 0) {
              iVar23 = 0xffff;
              do {
                uVar16 = *(uint *)(puVar14 + 5);
                local_48[0] = uVar18;
                local_48[1] = uVar16;
                if (uVar16 < uVar18) {
                  local_48[0] = uVar16;
                  local_48[1] = uVar18;
                  *(uint *)((long)puVar14 + 0x24) = uVar16;
                  *(uint *)(puVar14 + 5) = uVar18;
                }
                else {
                  uVar16 = uVar18;
                }
                uVar18 = local_48[1];
                puVar19 = puVar14;
                if (uVar16 < uVar15) {
                  uVar6 = *puVar14;
                  uVar7 = puVar14[1];
                  uVar8 = puVar14[2];
                  uVar9 = puVar14[3];
                  uVar1 = *(uint *)(puVar14 + 4);
                  puVar19 = (undefined8 *)((ulong)uVar16 * 0x30 + *(long *)phVar20);
                  uVar2 = *(uint *)(puVar14 + 5);
                  uVar3 = *(uint *)((long)puVar19 + 0x24);
                  uVar10 = *puVar19;
                  uVar11 = puVar19[1];
                  uVar12 = puVar19[2];
                  uVar13 = puVar19[3];
                  uVar4 = *(uint *)(puVar19 + 5);
                  if (uVar3 == 0) {
                    lVar22 = (ulong)uVar4 * 0x10 + lVar5;
                    *(uint *)(lVar22 + 8) = *(uint *)(lVar22 + 8) & 0xffe00000 | uVar15 & 0x1fffff;
                  }
                  else {
                    *(uint *)(*(long *)phVar20 + 0x20 + (ulong)uVar3 * 0x30) = uVar15;
                    *(uint *)((ulong)uVar4 * 0x30 + *(long *)phVar20 + 0x20) = uVar15;
                  }
                  if (uVar1 == 0) {
                    *(uint *)(phVar20 + 0x1c) = uVar16;
                  }
                  else {
                    lVar22 = (ulong)uVar1 * 0x30 + *(long *)phVar20;
                    *(uint *)(lVar22 + 4 + ((ulong)(uVar15 == *(uint *)(lVar22 + 0x28)) + 8) * 4) =
                         uVar16;
                  }
                  local_48[0] = uVar15;
                  *(uint *)((ulong)uVar2 * 0x30 + *(long *)phVar20 + 0x20) = uVar16;
                  *(uint *)(puVar14 + 4) = uVar16;
                  *puVar14 = uVar10;
                  puVar14[1] = uVar11;
                  puVar14[2] = uVar12;
                  puVar14[3] = uVar13;
                  *(uint *)((long)puVar14 + 0x24) = uVar3;
                  *(uint *)(puVar14 + 5) = uVar4;
                  *puVar19 = uVar6;
                  puVar19[1] = uVar7;
                  puVar19[2] = uVar8;
                  puVar19[3] = uVar9;
                  *(uint *)(puVar19 + 4) = uVar1;
                  *(uint *)((long)puVar19 + 0x24) = uVar15;
                  *(uint *)(puVar19 + 5) = uVar2;
                  uVar16 = uVar15;
                }
                if (local_48[1] < uVar16) {
                  local_48[0] = local_48[1];
                  local_48[1] = uVar16;
                  *(uint *)((long)puVar19 + 0x24) = uVar18;
                  *(uint *)(puVar19 + 5) = uVar16;
                }
                uVar15 = local_48[uVar21 & 1];
                puVar14 = (undefined8 *)((ulong)uVar15 * 0x30 + *(long *)phVar20);
                uVar18 = *(uint *)((long)puVar14 + 0x24);
              } while ((uVar18 != 0) && (iVar23 = iVar23 + -1, uVar21 = uVar21 >> 1, iVar23 != 0));
            }
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 != param_2);
      }
      local_64 = local_64 + 1;
      local_60 = local_60 + 0x28;
    } while (local_64 != 5);
  }
  return;
}


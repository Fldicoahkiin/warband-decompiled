// hkpTreeBroadPhase::optimize(float, int)  Linux 0x12f4690

/* hkpTreeBroadPhase::optimize(float, int) */

void __thiscall hkpTreeBroadPhase::optimize(hkpTreeBroadPhase *this,float param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ushort uVar7;
  ushort uVar8;
  long lVar9;
  ushort uVar10;
  int iVar11;
  undefined8 *puVar12;
  hkpTreeBroadPhase *phVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  long lVar18;
  ushort local_88 [8];
  undefined8 local_78;
  ulong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (0.0 < param_1) {
    if (*(uint *)(this + 0x6c) != 0) {
      iVar11 = (int)((float)*(uint *)(this + 0x6c) * param_1 + 0.5);
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0x58),iVar11,2);
    }
    if (*(uint *)(this + 0x94) != 0) {
      iVar11 = (int)((float)*(uint *)(this + 0x94) * param_1 + 0.5);
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0x80),iVar11,2);
    }
    if (*(uint *)(this + 0xbc) != 0) {
      iVar11 = (int)((float)*(uint *)(this + 0xbc) * param_1 + 0.5);
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0xa8),iVar11,2);
    }
    if (*(uint *)(this + 0xe4) != 0) {
      iVar11 = (int)((float)*(uint *)(this + 0xe4) * param_1 + 0.5);
      if (iVar11 < 1) {
        iVar11 = 1;
      }
      hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::optimizeIncremental
                ((Tree<hkcdDynamicTree::DynamicStorage16> *)(this + 0xd0),iVar11,2);
    }
  }
  if (0 < param_2) {
    iVar11 = 1;
    lVar18 = 0x28;
    do {
      phVar13 = this + lVar18 + 0x30;
      lVar1 = *(long *)(this + ((ulong)(iVar11 == 4) + 0x12) * 0x10);
      if (*(int *)(phVar13 + 0x14) != 0) {
        iVar15 = 0;
        do {
          uVar14 = *(uint *)(phVar13 + 0x20);
          uVar7 = *(ushort *)(phVar13 + 0x1c);
          *(uint *)(phVar13 + 0x20) = uVar14 + 1;
          if (uVar7 != 0) {
            puVar6 = (undefined8 *)((ulong)uVar7 * 0x20 + *(long *)phVar13);
            uVar10 = *(ushort *)((long)puVar6 + 0x1c);
            if (uVar10 != 0) {
              iVar16 = 0xffff;
              do {
                uVar8 = *(ushort *)((long)puVar6 + 0x1e);
                local_88[0] = uVar10;
                local_88[1] = uVar8;
                if (uVar8 < uVar10) {
                  local_88[0] = uVar8;
                  local_88[1] = uVar10;
                  *(ushort *)((long)puVar6 + 0x1c) = uVar8;
                  *(ushort *)((long)puVar6 + 0x1e) = uVar10;
                }
                else {
                  uVar8 = uVar10;
                }
                uVar10 = local_88[1];
                puVar12 = puVar6;
                if (uVar8 < uVar7) {
                  local_58 = *puVar6;
                  puVar12 = (undefined8 *)((ulong)uVar8 * 0x20 + *(long *)phVar13);
                  local_78 = *puVar12;
                  uVar2 = puVar6[1];
                  uVar3 = puVar12[1];
                  uStack_50 = uVar2;
                  local_48 = puVar6[2];
                  local_68 = puVar12[2];
                  uVar4 = puVar6[3];
                  uVar5 = puVar12[3];
                  uStack_60 = uVar5;
                  uVar17 = (ushort)((ulong)uVar5 >> 0x20);
                  uStack_60._6_2_ = (ushort)((ulong)uVar5 >> 0x30);
                  if (uVar17 == 0) {
                    lVar9 = lVar1 + (ulong)uStack_60._6_2_ * 0x10;
                    *(uint *)(lVar9 + 8) = *(uint *)(lVar9 + 8) & 0xffe00000 | (uint)uVar7;
                  }
                  else {
                    *(uint *)(*(long *)phVar13 + 0xc + (ulong)uVar17 * 0x20) = uVar7 | 0x3f000000;
                    *(uint *)((ulong)uStack_60._6_2_ * 0x20 + *(long *)phVar13 + 0xc) =
                         uVar7 | 0x3f000000;
                  }
                  uStack_50._4_4_ = (uint)((ulong)uVar2 >> 0x20);
                  uStack_70._0_4_ = (undefined4)uVar3;
                  uStack_70 = (ulong)CONCAT24(uVar8,(undefined4)uStack_70) | 0x3f00000000000000;
                  if ((short)((ulong)uVar2 >> 0x20) == 0) {
                    *(ushort *)(phVar13 + 0x1c) = uVar8;
                  }
                  else {
                    lVar9 = (ulong)(uStack_50._4_4_ & 0xffff) * 0x20 + *(long *)phVar13;
                    *(ushort *)(lVar9 + 0x1c + (ulong)(uVar7 == *(ushort *)(lVar9 + 0x1e)) * 2) =
                         uVar8;
                  }
                  uStack_40._6_2_ = (ushort)((ulong)uVar4 >> 0x30);
                  uStack_40._0_6_ = CONCAT24(uVar7,(int)uVar4);
                  local_88[0] = uVar7;
                  *(uint *)((ulong)uStack_40._6_2_ * 0x20 + *(long *)phVar13 + 0xc) =
                       uVar8 | 0x3f000000;
                  *puVar6 = local_78;
                  puVar6[1] = uStack_70;
                  puVar6[2] = local_68;
                  puVar6[3] = uVar5;
                  *puVar12 = local_58;
                  puVar12[1] = uVar2;
                  puVar12[2] = local_48;
                  puVar12[3] = uStack_40;
                  uVar8 = uVar7;
                }
                if (local_88[1] < uVar8) {
                  local_88[0] = local_88[1];
                  local_88[1] = uVar8;
                  *(ushort *)((long)puVar12 + 0x1c) = uVar10;
                  *(ushort *)((long)puVar12 + 0x1e) = uVar8;
                }
                uVar7 = local_88[uVar14 & 1];
                puVar6 = (undefined8 *)((ulong)uVar7 * 0x20 + *(long *)phVar13);
                uVar10 = *(ushort *)((long)puVar6 + 0x1c);
              } while ((uVar10 != 0) && (iVar16 = iVar16 + -1, uVar14 = uVar14 >> 1, iVar16 != 0));
            }
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 != param_2);
      }
      iVar11 = iVar11 + 1;
      lVar18 = lVar18 + 0x28;
    } while (iVar11 != 5);
  }
  return;
}


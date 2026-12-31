// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>&) const  macOS 0x100792830

void FUN_100792830(long *param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  long lVar9;
  ushort uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined2 *local_d0;
  uint local_c8;
  uint uStack_c4;
  undefined2 local_c0 [64];
  long local_40;
  int local_38;
  int local_34;
  
  *(undefined4 *)(param_2 + 1) = 0;
  if (-1 < *(int *)((long)param_2 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,*param_2,*(int *)((long)param_2 + 0xc) << 5);
  }
  *param_2 = 0;
  *(undefined4 *)((long)param_2 + 0xc) = 0x80000000;
  *(undefined2 *)(param_2 + 2) = 0;
  *(undefined2 *)((long)param_2 + 0x1c) = 0;
  *(undefined8 *)((long)param_2 + 0x14) = 0;
  FUN_100792740(param_2);
  if (*(short *)((long)param_1 + 0x1c) != 0) {
    local_40 = 0;
    local_38 = 0;
    local_34 = -0x80000000;
    iVar8 = (int)param_1[1];
    if (0 < iVar8) {
      FUN_1007fb270(&DAT_103b87f60,&local_40,iVar8,2);
    }
    if (0 < iVar8 - local_38) {
      _memset((void *)(local_40 + (long)local_38 * 2),0,
              (ulong)(uint)((iVar8 + -1) - local_38) * 2 + 2);
    }
    local_d0 = local_c0;
    uStack_c4 = 0x80000040;
    local_c0[0] = 0;
    local_c8 = 1;
    uVar13 = (ulong)*(ushort *)((long)param_1 + 0x1c);
    lVar14 = 0;
    local_38 = iVar8;
    do {
      lVar12 = *param_1;
      uVar7 = *(ushort *)(local_40 + uVar13 * 2);
      lVar15 = uVar13 * 0x20;
      uVar1 = *(undefined4 *)(lVar12 + 0x10 + lVar15);
      uVar2 = *(undefined4 *)(lVar12 + 0x14 + lVar15);
      uVar3 = *(undefined4 *)(lVar12 + 0x18 + lVar15);
      uVar4 = *(undefined4 *)(lVar12 + lVar15);
      uVar5 = *(undefined4 *)(lVar12 + 4 + lVar15);
      uVar6 = *(undefined4 *)(lVar12 + 8 + lVar15);
      uVar10 = *(ushort *)(param_2 + 2);
      if (uVar10 == 0) {
        FUN_100792740(param_2,1);
        uVar10 = *(ushort *)(param_2 + 2);
      }
      lVar9 = *param_2;
      lVar11 = (ulong)uVar10 * 0x20;
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)(lVar9 + lVar11);
      *(uint *)(lVar9 + 0xc + lVar11) = uVar7 + 0x3f000000;
      *(undefined4 *)(lVar9 + lVar11) = uVar4;
      *(undefined4 *)(lVar9 + 4 + lVar11) = uVar5;
      *(undefined4 *)(lVar9 + 8 + lVar11) = uVar6;
      *(undefined4 *)(lVar9 + 0x10 + lVar11) = uVar1;
      *(undefined4 *)(lVar9 + 0x14 + lVar11) = uVar2;
      *(undefined4 *)(lVar9 + 0x18 + lVar11) = uVar3;
      if (uVar7 == 0) {
        *(ushort *)((long)param_2 + 0x1c) = uVar10;
      }
      else {
        *(ushort *)((ulong)uVar7 * 0x20 + *param_2 + 0x1c + lVar14 * 2) = uVar10;
      }
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x1c + lVar15);
      uVar7 = *(ushort *)(lVar12 + 0x1e + lVar15);
      if (uVar13 == 0) {
        *(undefined2 *)(lVar9 + 0x1c + lVar11) = 0;
        *(ushort *)(lVar9 + 0x1e + lVar11) = uVar7;
        lVar12 = CONCAT44(uStack_c4,local_c8);
        local_c8 = local_c8 - 1;
        uVar13 = (ulong)(ushort)local_d0[(int)local_c8];
        lVar14 = 1;
      }
      else {
        *(ushort *)(local_40 + uVar13 * 2) = uVar10;
        *(ushort *)(local_40 + (ulong)uVar7 * 2) = uVar10;
        if (local_c8 == (uStack_c4 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_d0,2);
        }
        local_d0[(int)local_c8] = uVar7;
        lVar12 = CONCAT44(uStack_c4,local_c8);
        local_c8 = local_c8 + 1;
        lVar14 = 0;
      }
    } while ((short)uVar13 != 0);
    local_c8 = 0;
    if (-1 < lVar12) {
      (**(code **)(DAT_103b87f60 + 0x28))
                (&DAT_103b87f60,local_d0,(int)((ulong)lVar12 >> 0x20) * 2 & 0x7ffffffe);
    }
    local_38 = 0;
    if (-1 < local_34) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 * 2 & 0x7ffffffe);
    }
  }
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
  *(int *)(param_2 + 3) = (int)param_1[3];
  return;
}


// void hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>(hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>&) const  macOS 0x100752a60

void FUN_100752a60(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined4 *local_178;
  uint local_170;
  uint uStack_16c;
  undefined4 local_168 [64];
  long local_68;
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  plVar12 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(undefined4 *)(param_2 + 1) = 0;
  if (-1 < (int)*(uint *)((long)param_2 + 0xc)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,*param_2,(*(uint *)((long)param_2 + 0xc) & 0x3fffffff) * 0x30);
  }
  *param_2 = 0;
  *(undefined4 *)((long)param_2 + 0xc) = 0x80000000;
  param_2[3] = 0;
  param_2[2] = 0;
  FUN_100752980(param_2);
  if (*(int *)((long)param_1 + 0x1c) != 0) {
    local_68 = 0;
    local_60 = 0;
    local_5c = -0x80000000;
    iVar3 = (int)param_1[1];
    if (0 < iVar3) {
      FUN_1007fb270(&DAT_103b87f60,&local_68,iVar3,4);
    }
    if (0 < iVar3 - local_60) {
      _memset((void *)(local_68 + (long)local_60 * 4),0,
              (ulong)(uint)((iVar3 + -1) - local_60) * 4 + 4);
    }
    local_178 = local_168;
    uStack_16c = 0x80000040;
    local_168[0] = 0;
    local_170 = 1;
    uVar10 = (ulong)*(uint *)((long)param_1 + 0x1c);
    lVar9 = 0;
    local_60 = iVar3;
    do {
      lVar4 = *param_1;
      lVar11 = (uVar10 & 0xffffffff) * 0x30;
      local_48 = *(undefined8 *)(lVar4 + lVar11);
      uStack_40 = ((undefined8 *)(lVar4 + lVar11))[1];
      puVar1 = (undefined4 *)(lVar4 + 0x10 + lVar11);
      local_58 = *puVar1;
      uStack_54 = puVar1[1];
      uStack_50 = puVar1[2];
      uStack_4c = puVar1[3];
      uVar2 = *(uint *)(local_68 + (long)(int)uVar10 * 4);
      uVar6 = *(uint *)(param_2 + 2);
      if (uVar6 == 0) {
        FUN_100752980(param_2,1);
        uVar6 = *(uint *)(param_2 + 2);
      }
      lVar5 = *param_2;
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)(lVar5 + (long)(int)uVar6 * 0x30);
      lVar7 = (ulong)uVar6 * 0x30;
      *(uint *)(lVar5 + 0x20 + lVar7) = uVar2;
      *(undefined8 *)(lVar5 + lVar7) = local_48;
      ((undefined8 *)(lVar5 + lVar7))[1] = uStack_40;
      puVar1 = (undefined4 *)(lVar5 + 0x10 + lVar7);
      *puVar1 = local_58;
      puVar1[1] = uStack_54;
      puVar1[2] = uStack_50;
      puVar1[3] = uStack_4c;
      if (uVar2 == 0) {
        *(uint *)((long)param_2 + 0x1c) = uVar6;
      }
      else {
        *(uint *)((ulong)uVar2 * 0x30 + *param_2 + 0x24 + lVar9 * 4) = uVar6;
      }
      uVar10 = (ulong)*(int *)(lVar4 + 0x24 + lVar11);
      iVar3 = *(int *)(lVar4 + 0x28 + lVar11);
      if (uVar10 == 0) {
        *(undefined4 *)(lVar5 + 0x24 + lVar7) = 0;
        *(int *)(lVar5 + 0x28 + lVar7) = iVar3;
        uVar8 = CONCAT44(uStack_16c,local_170);
        local_170 = local_170 - 1;
        uVar10 = (ulong)(uint)local_178[(int)local_170];
        lVar9 = 1;
      }
      else {
        *(uint *)(local_68 + uVar10 * 4) = uVar6;
        *(uint *)(local_68 + (long)iVar3 * 4) = uVar6;
        if (local_170 == (uStack_16c & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_178,4);
        }
        local_178[(int)local_170] = iVar3;
        uVar8 = CONCAT44(uStack_16c,local_170);
        local_170 = local_170 + 1;
        lVar9 = 0;
      }
    } while ((int)uVar10 != 0);
    local_170 = 0;
    if (-1 < (long)uVar8) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_178,(uVar8 >> 0x20) << 2);
    }
    plVar12 = (long *)PTR____stack_chk_guard_100c10798;
    local_60 = 0;
    if (-1 < local_5c) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c << 2);
    }
    local_68 = 0;
    local_5c = 0x80000000;
  }
  *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)((long)param_1 + 0x14);
  *(int *)(param_2 + 3) = (int)param_1[3];
  if (*plVar12 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


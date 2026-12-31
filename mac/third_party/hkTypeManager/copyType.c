// hkTypeManager::copyType(hkTypeManager::Type*)  macOS 0x100851c60

int * FUN_100851c60(long param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  int iVar10;
  undefined1 *local_d0;
  uint local_c8;
  uint uStack_c4;
  undefined1 local_c0 [128];
  undefined4 local_40 [2];
  int *local_38;
  undefined8 local_30;
  
  uVar4 = 0;
  piVar7 = param_2;
  do {
    iVar10 = *piVar7;
    uVar4 = iVar10 * -0x61c8864f ^ (uVar4 << 1 | (uint)((int)uVar4 < 0));
    if (iVar10 == 9) {
      uVar4 = uVar4 ^ piVar7[4];
    }
    else if (iVar10 == 6) {
      uVar4 = uVar4 ^ (uint)piVar7;
    }
    piVar7 = *(int **)(piVar7 + 2);
  } while (piVar7 != (int *)0x0);
  uVar9 = 0x7af1f32a;
  if (uVar4 != 0xffffffff) {
    uVar9 = (ulong)uVar4;
  }
  lVar6 = hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
          ::findKey((ulonglong)(param_1 + 0x80));
  iVar10 = *(int *)(param_1 + 0x8c);
  if ((int)lVar6 <= iVar10) {
    lVar2 = *(long *)(param_1 + 0x80);
    do {
      if (*(int **)(lVar2 + 8 + (long)(int)lVar6 * 0x10) == param_2) {
        return param_2;
      }
      iVar1 = (int)lVar6 + 1;
      while( true ) {
        do {
          iVar5 = iVar1;
          iVar1 = 0;
        } while (iVar10 < iVar5);
        lVar6 = (long)iVar5;
        uVar3 = *(ulong *)(lVar2 + lVar6 * 0x10);
        if (uVar3 == 0xffffffffffffffff) break;
        if (uVar3 == uVar9) goto LAB_100851d43;
        iVar1 = iVar5 + 1;
      }
      lVar6 = (long)(iVar10 + 1);
LAB_100851d43:
    } while ((int)lVar6 <= iVar10);
  }
  local_d0 = local_c0;
  uStack_c4 = 0x80000010;
  local_c8 = 0;
  lVar6 = -1;
  if (param_2 != (int *)0x0) {
    uVar4 = local_c8;
    do {
      local_c8 = uVar4;
      if (local_c8 == (uStack_c4 & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_d0,8);
      }
      *(int **)(local_d0 + (long)(int)local_c8 * 8) = param_2;
      param_2 = *(int **)(param_2 + 2);
      uVar4 = local_c8 + 1;
    } while (param_2 != (int *)0x0);
    lVar6 = (long)(int)local_c8;
    local_c8 = local_c8 + 1;
  }
  uVar9 = (ulong)**(uint **)(local_d0 + lVar6 * 8);
  if (uVar9 == 6) {
    piVar7 = (int *)FUN_100851b00(param_1,*(undefined8 *)(*(uint **)(local_d0 + lVar6 * 8) + 4));
  }
  else {
    piVar7 = *(int **)(param_1 + 0x18 + uVar9 * 8);
  }
  piVar8 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    if ((int)(local_c8 - 2) < 0) {
      piVar8 = piVar7;
    }
    else {
      iVar10 = local_c8 - 1;
      lVar6 = (long)(int)(local_c8 - 2) << 3;
      do {
        piVar8 = *(int **)(local_d0 + lVar6);
        if (*(int **)(piVar8 + 2) != piVar7) {
          iVar1 = *piVar8;
          if (iVar1 == 9) {
            local_40[0] = 9;
            local_30 = CONCAT44(local_30._4_4_,piVar8[4]);
          }
          else if (iVar1 == 8) {
            local_40[0] = 8;
          }
          else {
            piVar8 = (int *)0x0;
            if (iVar1 != 7) goto LAB_100851ece;
            local_40[0] = 7;
            local_30 = 0;
          }
          local_38 = piVar7;
          piVar8 = (int *)FUN_1008513f0(param_1,local_40);
        }
LAB_100851ece:
        piVar7 = piVar8;
        iVar10 = iVar10 + -1;
        lVar6 = lVar6 + -8;
        piVar8 = piVar7;
      } while (0 < iVar10);
    }
  }
  local_c8 = 0;
  if (-1 < (int)uStack_c4) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d0,uStack_c4 << 3);
  }
  return piVar8;
}


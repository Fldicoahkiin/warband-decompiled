// FUN_100093b00  macOS 0x100093b00

void FUN_100093b00(long param_1,ulonglong param_2,ulonglong *param_3)

{
  long *plVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  
  uVar3 = *param_3;
  if (uVar3 != 0) {
    iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(param_1 + 0x38U,uVar3);
    if (iVar4 != -1) {
      lVar9 = *(long *)(param_1 + 0x28);
      do {
        lVar11 = (long)iVar4 * 0x10;
        if (*(ulonglong **)(lVar9 + lVar11) == param_3) {
          if (uVar3 == param_2) {
            return;
          }
          iVar5 = *(int *)(lVar9 + 8 + lVar11);
          if ((long)iVar5 == -1) {
            iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::findKey(param_1 + 0x38U);
            plVar1 = (long *)(*(long *)(param_1 + 0x38) + 8 + (long)iVar5 * 0x10);
            iVar5 = (int)*(undefined8 *)(*(long *)(param_1 + 0x38) + 8 + (long)iVar5 * 0x10);
            if (iVar5 == iVar4) {
              *plVar1 = -1;
              iVar5 = iVar4;
            }
            else {
              lVar9 = (long)iVar5 * 0x10;
              iVar2 = *(int *)(*(long *)(param_1 + 0x28) + 8 + lVar9);
              if (iVar2 == iVar4) {
                *(undefined4 *)(*(long *)(param_1 + 0x28) + 8 + lVar9) = 0xffffffff;
                iVar5 = iVar4;
              }
              else {
                *plVar1 = (long)iVar2;
                *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar11) =
                     *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar9);
              }
            }
          }
          else {
            lVar8 = (long)iVar5 * 0x10;
            *(undefined4 *)(lVar9 + 8 + lVar11) = *(undefined4 *)(lVar9 + 8 + lVar8);
            *(undefined8 *)(lVar9 + lVar11) = *(undefined8 *)(lVar9 + lVar8);
          }
          *(undefined4 *)(*(long *)(param_1 + 0x28) + 8 + (long)iVar5 * 0x10) =
               *(undefined4 *)(param_1 + 0x48);
          *(int *)(param_1 + 0x48) = iVar5;
          break;
        }
        iVar4 = *(int *)(lVar9 + 8 + lVar11);
      } while (iVar4 != -1);
    }
  }
  if (param_2 != 0) {
    uVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault((ulonglong)(param_1 + 0x38),param_2);
    uVar10 = *(uint *)(param_1 + 0x48);
    if ((long)(int)uVar10 == -1) {
      uVar10 = *(uint *)(param_1 + 0x30);
      uVar7 = uVar10;
      if (uVar10 == (*(uint *)(param_1 + 0x34) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 0x28,0x10);
        uVar7 = *(uint *)(param_1 + 0x30);
      }
      *(uint *)(param_1 + 0x30) = uVar7 + 1;
      lVar9 = *(long *)(param_1 + 0x28);
    }
    else {
      lVar9 = *(long *)(param_1 + 0x28);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(lVar9 + 8 + (long)(int)uVar10 * 0x10);
    }
    *(ulonglong **)(lVar9 + (long)(int)uVar10 * 0x10) = param_3;
    *(undefined4 *)(lVar9 + 8 + (long)(int)uVar10 * 0x10) = uVar6;
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
              ((hkMemoryAllocator *)(param_1 + 0x38),0x103b87f60,param_2);
  }
  *param_3 = param_2;
  return;
}


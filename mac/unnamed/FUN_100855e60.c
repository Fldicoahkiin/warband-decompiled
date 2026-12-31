// FUN_100855e60  macOS 0x100855e60

void FUN_100855e60(ulonglong param_1,byte *param_2,hkMemoryAllocator *param_3,int param_4)

{
  byte bVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ulonglong *local_40;
  int local_38;
  uint uStack_34;
  
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (param_3,0x103b87f60,param_1);
  if ((param_4 != 0) && (iVar3 = FUN_10080e440(param_1), 0 < iVar3)) {
    iVar12 = 0;
    do {
      lVar7 = FUN_10080e4c0(param_1,iVar12);
      if (*(long *)(lVar7 + 8) != 0) {
        FUN_1007fcca0(lVar7);
        iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::findKey((ulonglong)param_3);
        if (*(int *)(param_3 + 0xc) < iVar4) {
          uVar8 = FUN_1007fcca0(lVar7);
          FUN_100855e60(uVar8,param_2,param_3,param_4);
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar3 != iVar12);
  }
  local_40 = (ulonglong *)0x0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  FUN_1007fb270(&DAT_103b87f50,&local_40,0x10);
  if (param_1 != 0) {
    do {
      iVar3 = local_38;
      iVar12 = local_38 + 1;
      if ((int)(uStack_34 & 0x3fffffff) < iVar12) {
        iVar4 = (uStack_34 & 0x3fffffff) * 2;
        if (iVar4 < iVar12) {
          iVar4 = iVar12;
        }
        FUN_1007fb270(&DAT_103b87f50,&local_40,iVar4);
      }
      FUN_10080f170(local_40 + 1,local_40,iVar3 * 8);
      *local_40 = param_1;
      local_38 = iVar12;
      param_1 = FUN_10080e270(param_1);
    } while (param_1 != 0);
  }
  uVar10 = CONCAT44(uStack_34,local_38);
  if (0 < local_38) {
    bVar1 = *param_2;
    uVar14 = 1;
    lVar7 = 0;
    uVar11 = 0;
    do {
      uVar2 = local_40[lVar7];
      iVar3 = FUN_10080e2f0(uVar2);
      iVar12 = 0;
      if (0 < iVar3) {
        do {
          iVar3 = (int)uVar11 % (int)(uint)bVar1;
          if (iVar3 != 0) {
            uVar11 = (uVar11 + bVar1) - iVar3;
          }
          uVar5 = (uint)bVar1;
          uVar11 = uVar11 + uVar5;
          if ((int)uVar14 <= (int)uVar5) {
            uVar14 = uVar5;
          }
          iVar12 = iVar12 + 1;
          iVar3 = FUN_10080e2f0(uVar2);
        } while (iVar12 < iVar3);
      }
      iVar3 = FUN_10080e530(uVar2);
      if (0 < iVar3) {
        iVar3 = 0;
        if ((int)lVar7 == 0) {
          do {
            lVar9 = FUN_10080e540(uVar2,iVar3);
            uVar5 = FUN_1008561d0(lVar9,*(undefined1 *)(lVar9 + 0x18),*param_2);
            if ((int)uVar14 <= (int)uVar5) {
              uVar14 = uVar5;
            }
            if ((int)uVar11 % (int)uVar5 != 0) {
              uVar11 = (uVar5 + uVar11) - (int)uVar11 % (int)uVar5;
            }
            if (*(ushort *)(lVar9 + 0x1e) != uVar11) {
              *(short *)(lVar9 + 0x1e) = (short)uVar11;
            }
            iVar12 = FUN_100856340(lVar9,param_2,*(undefined1 *)(lVar9 + 0x18));
            uVar11 = uVar11 + iVar12;
            iVar3 = iVar3 + 1;
            iVar12 = FUN_10080e530(uVar2);
          } while (iVar3 < iVar12);
        }
        else {
          do {
            lVar9 = FUN_10080e540(uVar2,iVar3);
            if (uVar11 == 0) {
              uVar11 = (uint)(param_2[3] == 0);
            }
            uVar5 = FUN_1008561d0(lVar9,*(undefined1 *)(lVar9 + 0x18),*param_2);
            if ((int)uVar14 <= (int)uVar5) {
              uVar14 = uVar5;
            }
            if ((int)uVar11 % (int)uVar5 != 0) {
              uVar11 = (uVar5 + uVar11) - (int)uVar11 % (int)uVar5;
            }
            if (*(ushort *)(lVar9 + 0x1e) != uVar11) {
              *(short *)(lVar9 + 0x1e) = (short)uVar11;
            }
            iVar12 = FUN_100856340(lVar9,param_2,*(undefined1 *)(lVar9 + 0x18));
            uVar11 = uVar11 + iVar12;
            iVar3 = iVar3 + 1;
            iVar12 = FUN_10080e530(uVar2);
          } while (iVar3 < iVar12);
        }
      }
      uVar5 = uVar11;
      if ((int)uVar11 % (int)uVar14 != 0) {
        uVar5 = (uVar11 + uVar14) - (int)uVar11 % (int)uVar14;
      }
      uVar13 = 1;
      if (uVar5 != 0) {
        uVar13 = uVar5;
      }
      uVar6 = FUN_10080e760(uVar2);
      if (uVar6 != uVar13) {
        FUN_10080e770(uVar2,uVar13);
      }
      if (param_2[2] != 0) {
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
      lVar7 = lVar7 + 1;
      uVar10 = CONCAT44(uStack_34,local_38);
    } while ((int)lVar7 < local_38);
  }
  local_38 = 0;
  if (-1 < (long)uVar10) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,(uVar10 >> 0x20) << 3);
  }
  return;
}


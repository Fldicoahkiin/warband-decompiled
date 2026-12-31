// hkXmlPackfileWriter::save(hkStreamWriter*, hkPackfileWriter::Options const&)  macOS 0x100548da0

bool FUN_100548da0(long param_1,long *param_2,long param_3)

{
  undefined2 uVar1;
  long lVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined8 uVar7;
  char *pcVar8;
  int iVar9;
  undefined2 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0 [24];
  undefined **local_1c8;
  long local_1c0;
  long local_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined1 local_198 [256];
  undefined1 local_98 [32];
  undefined **local_78 [2];
  undefined8 local_68;
  undefined4 local_60;
  uint local_5c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1c0 = param_1 + 0x20;
  local_1b8 = param_1 + 0x68;
  local_1b0 = param_1 + 0x30;
  local_1c8 = &PTR_FUN_100d495a0;
  local_1a8 = 0;
  local_1a0 = 0;
  local_19c = 0xffffffff;
  FUN_100842f00(local_78,&local_1c8,*(undefined1 *)(param_3 + 9));
  iVar5 = FUN_10085f240(param_1,PTR_s___types___1012bf230);
  if ((*(char *)(param_3 + 8) == '\0') && (0 < *(int *)(param_1 + 0x18))) {
    iVar9 = 0;
    lVar11 = 0x20;
    do {
      lVar2 = *(long *)(param_1 + 0x10);
      if (*(int *)(lVar2 + lVar11) == iVar5) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  ((hkMemoryAllocator *)&local_1a8,0x103b87f60,
                   *(ulonglong *)(lVar2 + -0x10 + lVar11));
        uVar3 = *(ulonglong *)(lVar2 + -0x20 + lVar11);
        if (*(ulonglong *)(lVar2 + -0x10 + lVar11) != uVar3) {
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_1a8,0x103b87f60,uVar3);
        }
      }
      lVar11 = lVar11 + 0x28;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x18));
  }
  FUN_1008173a0(local_1e0,param_2);
  FUN_100817940(local_1e0,"<?xml version=\"1.0\" encoding=\"ascii\"?>\n");
  puVar12 = *(undefined1 **)(param_3 + 0x10);
  if (puVar12 == (undefined1 *)0x0) {
    puVar12 = local_98;
    FUN_10085f7b0(puVar12,0x20);
  }
  FUN_1005492b0(&local_1c8,
                *(undefined8 *)
                 (*(long *)(param_1 + 0x10) + 0x10 + (long)*(int *)(param_1 + 0xb0) * 0x28),
                local_198,0x100);
  FUN_100817940(local_1e0,
                "<hkpackfile classversion=\"%d\" contentsversion=\"%s\" toplevelobject=\"%s\" maxpredicate=\"%d\" predicates=\""
                ,0xb,puVar12,local_198,0x15);
  if ((long)*(int *)(param_3 + 0x20) != 0) {
    puVar10 = *(undefined2 **)(param_3 + 0x18);
    puVar6 = puVar10 + *(int *)(param_3 + 0x20);
    do {
      uVar1 = *puVar10;
      puVar10 = puVar10 + 1;
      pcVar8 = "";
      if (puVar10 != puVar6) {
        pcVar8 = ",";
      }
      FUN_100817940(local_1e0,"%d%s",uVar1,pcVar8);
      puVar6 = (undefined2 *)((long)*(int *)(param_3 + 0x20) * 2 + *(long *)(param_3 + 0x18));
    } while (puVar10 != puVar6);
  }
  FUN_100817940(local_1e0,"\">\n");
  FUN_100843090(local_78,1);
  if (0 < *(int *)(param_1 + 0xa8)) {
    lVar11 = 8;
    iVar9 = 0;
    do {
      lVar2 = *(long *)(param_1 + 0xa0);
      uVar7 = FUN_10080e230(*(undefined8 *)(lVar2 + lVar11));
      FUN_100817940(local_1e0,"\t<!-- Skipped %s at address %p -->\n",uVar7,
                    *(undefined8 *)(lVar2 + -8 + lVar11));
      lVar11 = lVar11 + 0x10;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1 + 0xa8));
  }
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e4 = 0xffffffff;
  iVar9 = *(int *)(param_1 + 0x80);
  if (0 < iVar9) {
    uVar13 = 0;
    do {
      if ((*(char *)(param_3 + 8) != '\0') || ((int)uVar13 != iVar5)) {
        FUN_100817940(local_1e0,"\n\t<hksection name=\"%s\">\n",
                      *(undefined8 *)(*(long *)(param_1 + 0x78) + uVar13 * 8));
        FUN_100843090(local_78,1);
        iVar9 = *(int *)(param_1 + 0x18);
        while (0 < iVar9) {
          iVar9 = iVar9 + -1;
          FUN_1005493e0(local_78,param_2,local_1e0,param_1 + 0x10,iVar9,uVar13 & 0xffffffff,
                        param_1 + 0xe8,param_1 + 0x40,&local_1c8,&local_1f0);
        }
        FUN_100843090(local_78,0xffffffff);
        FUN_100817940(local_1e0,"\n\t</hksection>");
        iVar9 = *(int *)(param_1 + 0x80);
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar9);
  }
  FUN_100843090(local_78,0xffffffff);
  FUN_100817940(local_1e0,"\n\n</hkpackfile>\n");
  (**(code **)(*param_2 + 0x38))(param_2);
  cVar4 = (**(code **)(*param_2 + 0x28))(param_2);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_1f0);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_1f0);
  FUN_1008175b0(local_1e0);
  local_78[0] = &PTR_FUN_100dc7c10;
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c & 0x3fffffff);
  }
  local_68 = 0;
  local_1c8 = &PTR_FUN_100d495a0;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_1a8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_1a8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return cVar4 == '\0';
}


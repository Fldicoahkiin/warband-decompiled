// hkPackfileWriter::addObject(void const*, hkClass const&, hkVtableClassRegistry const*, hkPackfileWriter::AddObjectListener*, char const*)  macOS 0x10085ea30

void FUN_10085ea30(long param_1,ulonglong param_2,undefined *param_3,long *param_4,long *param_5,
                  ulong *param_6)

{
  hkMemoryAllocator *phVar1;
  hkMemoryAllocator *phVar2;
  undefined *puVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  long lVar17;
  long *plVar18;
  undefined1 local_2a8 [24];
  undefined *local_290;
  ulonglong local_288;
  undefined1 local_280 [32];
  undefined1 local_260 [8];
  undefined8 local_258;
  undefined4 local_250;
  undefined4 local_24c;
  long local_248;
  int local_240;
  undefined4 local_23c;
  undefined8 local_238;
  undefined4 local_230;
  undefined4 local_22c;
  undefined8 local_228;
  undefined4 local_220;
  undefined4 local_21c;
  undefined8 local_218;
  undefined1 local_50 [24];
  long local_38;
  
  plVar18 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x20);
  iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          findKey((ulonglong)phVar1);
  if (iVar6 <= *(int *)(param_1 + 0x2c)) goto LAB_10085f11f;
  cVar5 = FUN_10080e780(param_3);
  puVar10 = param_3;
  if (cVar5 == '\0') {
LAB_10085eaac:
    if (puVar10 != (undefined *)0x0) {
      local_290 = puVar10;
      local_288 = param_2;
      if (param_5 != (long *)0x0) {
        (**(code **)(*param_5 + 0x28))(param_5,&local_288,&local_290);
      }
      if (local_288 == 0) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (phVar1,0x103b87f60,param_2);
      }
      else {
        iVar6 = FUN_10085f400(param_1,local_288,local_290);
        if ((iVar6 != 0) &&
           ((local_288 == param_2 ||
            (iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                     ::findKey((ulonglong)phVar1), *(int *)(param_1 + 0x2c) < iVar6)))) {
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert(phVar1,0x103b87f60,param_2);
          uVar16 = param_2;
          if (local_288 != param_2) {
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(phVar1,0x103b87f60,local_288);
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert((hkMemoryAllocator *)(param_1 + 0x68),0x103b87f60,local_288);
            uVar16 = local_288;
          }
          puVar10 = local_290;
          uVar7 = FUN_10085f2f0(param_1,param_2,param_3,param_6);
          uVar8 = *(uint *)(param_1 + 0x18);
          if (uVar8 == (*(uint *)(param_1 + 0x1c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,param_1 + 0x10,0x28);
            uVar8 = *(uint *)(param_1 + 0x18);
          }
          uVar4 = local_288;
          puVar3 = local_290;
          lVar17 = *(long *)(param_1 + 0x10);
          lVar11 = (long)(int)uVar8;
          *(ulonglong *)(lVar17 + lVar11 * 0x28) = uVar16;
          *(undefined **)(lVar17 + 8 + lVar11 * 0x28) = puVar10;
          *(ulonglong *)(lVar17 + 0x10 + lVar11 * 0x28) = param_2;
          *(undefined **)(lVar17 + 0x18 + lVar11 * 0x28) = param_3;
          *(undefined4 *)(lVar17 + 0x20 + lVar11 * 0x28) = uVar7;
          *(undefined4 *)(lVar17 + 0x24 + lVar11 * 0x28) = 0xffffffff;
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          uVar8 = (uint)(puVar10 == PTR_DAT_100c107b8);
          *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + uVar8;
          *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + (uVar8 ^ 1);
          local_258 = 0;
          local_250 = 0;
          local_24c = 0x80000000;
          local_248 = 0;
          local_240 = 0;
          local_23c = 0x80000000;
          local_238 = 0;
          local_230 = 0;
          local_22c = 0x80000000;
          local_228 = 0;
          local_220 = 0;
          local_21c = 0x80000000;
          local_218 = 0;
          cVar5 = *(char *)(param_1 + 0x119);
          FUN_100855df0(local_260);
          uVar15 = 0;
          if (cVar5 == '\0') {
            uVar15 = 2;
          }
          iVar6 = 0;
          thunk_FUN_100846280(local_280,local_260,0,uVar15);
          FUN_1007fb680(local_50);
          FUN_1008465e0(local_280,local_50,uVar4,puVar3,&local_258);
          FUN_100846420(local_280);
          if (0 < local_240) {
            phVar2 = (hkMemoryAllocator *)(param_1 + 0xc0);
            lVar17 = 0x18;
            do {
              lVar11 = *(long *)(local_248 + -8 + lVar17);
              if ((lVar11 != 0) &&
                 (uVar16 = *(ulonglong *)(local_248 + -0x10 + lVar17), uVar16 != 0)) {
                if ((*(int *)(local_248 + lVar17) != 0) &&
                   (iVar9 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                            ::findKey((ulonglong)phVar2), uVar4 = local_288,
                   *(int *)(param_1 + 0xcc) < iVar9)) {
                  iVar9 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                                    (param_1 + 0x88U,param_6);
                  if (iVar9 != 0) {
                    uVar12 = FUN_10080c460(param_6);
                    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                              (param_1 + 0x88U,uVar12);
                    uVar8 = *(uint *)(param_1 + 0x80);
                    if (uVar8 == (*(uint *)(param_1 + 0x84) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f60,param_1 + 0x78,8);
                      uVar8 = *(uint *)(param_1 + 0x80);
                    }
                    *(ulong *)(*(long *)(param_1 + 0x78) + (long)(int)uVar8 * 8) = uVar12;
                    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
                  }
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault((ulonglong)phVar2,uVar4);
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert(phVar2,0x103b87f60,uVar16);
                }
                FUN_10085ea30(param_1,uVar16,lVar11,param_4,param_5,param_6);
                if ((local_288 != uVar16) &&
                   (iVar9 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                            ::getWithDefault((ulonglong)phVar1,uVar16), uVar16 = local_288,
                   iVar9 != -1)) {
                  uVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                          ::getWithDefault((ulonglong)(param_1 + 0xf8),local_288);
                  uVar8 = *(uint *)(param_1 + 0x108);
                  if ((long)(int)uVar8 == -1) {
                    uVar8 = *(uint *)(param_1 + 0xf0);
                    uVar14 = uVar8;
                    if (uVar8 == (*(uint *)(param_1 + 0xf4) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f60,param_1 + 0xe8,8);
                      uVar14 = *(uint *)(param_1 + 0xf0);
                    }
                    *(uint *)(param_1 + 0xf0) = uVar14 + 1;
                    lVar11 = *(long *)(param_1 + 0xe8);
                  }
                  else {
                    lVar11 = *(long *)(param_1 + 0xe8);
                    *(undefined4 *)(param_1 + 0x108) =
                         *(undefined4 *)(lVar11 + 4 + (long)(int)uVar8 * 8);
                  }
                  *(int *)(lVar11 + (long)(int)uVar8 * 8) = iVar9;
                  *(undefined4 *)(lVar11 + 4 + (long)(int)uVar8 * 8) = uVar7;
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert((hkMemoryAllocator *)(param_1 + 0xf8),0x103b87f60,uVar16);
                }
              }
              lVar17 = lVar17 + 0x20;
              iVar6 = iVar6 + 1;
            } while (iVar6 < local_240);
          }
          FUN_10085ea30(param_1,local_290,&DAT_103b89b00,param_4,param_5,PTR_s___types___1012bf230);
          thunk_FUN_100863090(&local_258);
          plVar18 = (long *)PTR____stack_chk_guard_100c10798;
        }
      }
      goto LAB_10085f11f;
    }
  }
  else if (param_4 != (long *)0x0) {
    puVar10 = (undefined *)(**(code **)(*param_4 + 0x38))(param_4,param_2);
    goto LAB_10085eaac;
  }
  FUN_1007f0e10(local_2a8,&local_258,0x200);
  uVar15 = FUN_1008177c0(local_2a8,"Found an un-registered class derived from ");
  uVar13 = FUN_10080e230(param_3);
  uVar15 = FUN_1008177c0(uVar15,uVar13);
  uVar15 = FUN_1008177c0(uVar15,
                         ". Derived class will not be serialized unless added to class registry.\n")
  ;
  uVar15 = FUN_1008177c0(uVar15,"All saved pointers to this object will be set to NULL.\n");
  FUN_1008177c0(uVar15,
                "Saved file will not generate warnings (or asserts) on load but NULL pointers may cause runtime crashes."
               );
  FUN_1008121e0(0xabbaabba,&local_258,
                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Serialize/Packfile/hkPackfileWriter.cpp"
                ,0x113);
  FUN_1007f0eb0(local_2a8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar1,0x103b87f60,param_2);
  uVar8 = *(uint *)(param_1 + 0xa8);
  if (uVar8 == (*(uint *)(param_1 + 0xac) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0xa0,0x10);
    uVar8 = *(uint *)(param_1 + 0xa8);
  }
  lVar17 = *(long *)(param_1 + 0xa0);
  *(ulonglong *)(lVar17 + (long)(int)uVar8 * 0x10) = param_2;
  *(undefined **)(lVar17 + 8 + (long)(int)uVar8 * 0x10) = param_3;
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
LAB_10085f11f:
  if (*plVar18 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}


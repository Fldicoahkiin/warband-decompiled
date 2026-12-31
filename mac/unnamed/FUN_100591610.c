// FUN_100591610  macOS 0x100591610

void FUN_100591610(ulonglong *param_1,undefined8 param_2,long *param_3)

{
  ulonglong uVar1;
  ushort uVar2;
  uint uVar3;
  long *plVar4;
  ulonglong uVar5;
  code *pcVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  undefined8 *puVar18;
  size_t sVar19;
  char *pcVar20;
  long lVar21;
  long *plVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *pvVar25;
  long lVar26;
  int iVar27;
  char cVar28;
  char *pcVar29;
  char *pcVar30;
  ulong uVar31;
  int iVar32;
  bool bVar33;
  char *local_1e8;
  long local_1e0;
  ulonglong *local_1d8;
  ulonglong *local_1d0;
  int local_1c4;
  char *local_1c0;
  long local_1b0;
  undefined1 local_1a8 [16];
  long local_198;
  undefined8 local_190;
  undefined1 local_188 [16];
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_168 [16];
  undefined8 local_158;
  undefined8 local_150;
  undefined1 local_148 [16];
  undefined1 local_138 [16];
  undefined1 local_128 [16];
  ulonglong *local_118;
  long local_110;
  long local_108;
  undefined8 local_100;
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  char *local_c8;
  undefined4 local_c0;
  uint local_bc;
  long local_38;
  
  plVar14 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar4 = *(long **)(DAT_103ac9c80 + 0x10);
  FUN_1007f31a0(local_e8,param_1,"bindings");
  plVar13 = (long *)FUN_1007f3240(local_e8);
  if (0 < (int)plVar13[1]) {
    FUN_1007f31a0(local_f8,param_2,"bindings");
    plVar14 = (long *)FUN_1007f3240(local_f8);
    iVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(DAT_103ac9c80 + 0x20,*param_1);
    lVar21 = *plVar4;
    uVar15 = FUN_1007f3370(local_e8);
    iVar9 = FUN_1007fcd80(uVar15);
    uVar15 = FUN_1007f3370(local_f8);
    iVar10 = FUN_1007fcd80(uVar15);
    lVar7 = DAT_103ac9c80;
    uVar15 = FUN_1007f3370(local_e8);
    local_100 = FUN_1007fcdc0(uVar15);
    iVar27 = 0;
    if (0 < (int)plVar13[1]) {
      plVar4 = (long *)(lVar21 + 8 + (long)iVar8 * 0x10);
      puVar16 = (ulonglong *)((long)iVar8 * 0x10 + lVar21);
      uVar1 = lVar7 + 0x40;
      iVar8 = 0;
      iVar27 = 0;
      do {
        local_108 = (long)(iVar8 * iVar9) + *plVar13;
        FUN_1007f31a0(local_128,&local_108,"object");
        puVar17 = (ulonglong *)FUN_1007f3240(local_128);
        puVar17 = (ulonglong *)
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::getWithDefault(uVar1,*puVar17);
        if (puVar17 == (ulonglong *)0x0) {
          local_110 = *plVar4;
          puVar17 = (ulonglong *)*puVar16;
        }
        else {
          local_110 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::getWithDefault(lVar7 + 0x30,(ulonglong)puVar17);
        }
        local_118 = puVar17;
        FUN_1007f31a0(local_138,&local_108,"memberPath");
        puVar18 = (undefined8 *)FUN_1007f3240(local_138);
        sVar19 = _strlen((char *)*puVar18);
        puVar18 = (undefined8 *)FUN_1007f3240(local_138);
        FUN_10080f300(&local_c8,*puVar18,sVar19 & 0xffffffff);
        pcVar20 = (char *)FUN_10080e230(*plVar4);
        iVar11 = _strcmp(pcVar20,"hkbBlenderGenerator");
        if (iVar11 == 0) {
LAB_100591900:
          pcVar29 = "boneWeights";
          pcVar20 = "boneWeights/boneWeights";
LAB_100591950:
          FUN_10080fb60(&local_c8,pcVar29,pcVar20,0);
        }
        else {
          pcVar20 = (char *)FUN_10080e230(*plVar4);
          iVar11 = _strcmp(pcVar20,"hkbPoweredRagdollControlsModifier");
          if (iVar11 == 0) goto LAB_100591900;
          pcVar20 = (char *)FUN_10080e230(*plVar4);
          iVar11 = _strcmp(pcVar20,"hkbRigidBodyRagdollModifier");
          if (iVar11 == 0) {
LAB_100591930:
            pcVar29 = "keyframedBonesList";
            pcVar20 = "keyframedBonesList/boneIndices";
            goto LAB_100591950;
          }
          pcVar20 = (char *)FUN_10080e230(*plVar4);
          iVar11 = _strcmp(pcVar20,"hkbKeyframeBonesModifier");
          if (iVar11 == 0) goto LAB_100591930;
          pcVar20 = (char *)FUN_10080e230(*plVar4);
          iVar11 = _strcmp(pcVar20,"hkbJigglerModifier");
          if (iVar11 == 0) {
            pcVar29 = "boneIndices";
            pcVar20 = "boneIndices/boneIndices";
            goto LAB_100591950;
          }
        }
        local_1d8 = (ulonglong *)0x0;
        local_1e0 = 0;
        local_1e8 = (char *)0x0;
        if (local_c8 != (char *)0x0) {
          local_1d0 = local_118;
          local_1b0 = local_110;
          local_1d8 = (ulonglong *)0x0;
          local_1e0 = 0;
          local_1e8 = (char *)0x0;
          pcVar20 = local_c8;
LAB_1005919cb:
          if (local_1b0 == 0) {
            do {
              pcVar29 = (char *)0x0;
              for (local_1c0 = pcVar20; (cVar28 = *local_1c0, cVar28 != '/' && (cVar28 != '\0'));
                  local_1c0 = local_1c0 + 1) {
                if (cVar28 == ':') {
                  pcVar29 = local_1c0;
                }
              }
              if (pcVar29 == (char *)0x0) {
                uVar31 = (long)local_1c0 - (long)pcVar20;
                local_1c4 = 0;
              }
              else {
                local_1c4 = FUN_10080c3b0(pcVar29 + 1,0);
                uVar31 = (long)pcVar29 - (long)pcVar20;
                cVar28 = *local_1c0;
              }
              local_1c0 = local_1c0 + 1;
              bVar33 = cVar28 == '\0';
              if (bVar33) {
                local_1c0 = (char *)0x0;
              }
              iVar11 = FUN_10080e440(0);
              if (0 < iVar11) {
                iVar32 = 0;
                do {
                  plVar22 = (long *)FUN_10080e460(0,iVar32);
                  iVar12 = FUN_10080c320(pcVar20,*plVar22,uVar31 & 0xffffffff);
                  if ((iVar12 == 0) && (*(char *)(*plVar22 + (long)(int)uVar31) == '\0'))
                  goto LAB_100591c80;
                  iVar32 = iVar32 + 1;
                } while (iVar32 < iVar11);
              }
              pcVar20 = local_1c0;
            } while (cVar28 != '\0');
          }
          else {
            do {
              lVar21 = local_1b0;
              do {
                pcVar29 = (char *)FUN_10080e230(lVar21);
                iVar11 = _strcmp("hkbBindable",pcVar29);
                if (iVar11 == 0) {
                  local_1d8 = local_1d0;
                  local_1e0 = local_1b0;
                  local_1e8 = pcVar20;
                  break;
                }
                lVar21 = FUN_10080e270(lVar21);
              } while (lVar21 != 0);
              pcVar30 = (char *)0x0;
              for (pcVar29 = pcVar20; (cVar28 = *pcVar29, cVar28 != '/' && (cVar28 != '\0'));
                  pcVar29 = pcVar29 + 1) {
                if (cVar28 == ':') {
                  pcVar30 = pcVar29;
                }
              }
              if (pcVar30 == (char *)0x0) {
                uVar31 = (long)pcVar29 - (long)pcVar20;
                local_1c4 = 0;
              }
              else {
                local_1c4 = FUN_10080c3b0(pcVar30 + 1,0);
                uVar31 = (long)pcVar30 - (long)pcVar20;
                cVar28 = *pcVar29;
              }
              bVar33 = cVar28 == '\0';
              local_1c0 = (char *)0x0;
              if (!bVar33) {
                local_1c0 = pcVar29 + 1;
              }
              iVar11 = FUN_10080e440(local_1b0);
              if (0 < iVar11) {
                iVar32 = 0;
                do {
                  plVar22 = (long *)FUN_10080e460(local_1b0,iVar32);
                  iVar12 = FUN_10080c320(pcVar20,*plVar22,uVar31 & 0xffffffff);
                  if ((iVar12 == 0) && (*(char *)(*plVar22 + (long)(int)uVar31) == '\0'))
                  goto LAB_100591c80;
                  iVar32 = iVar32 + 1;
                } while (iVar32 < iVar11);
              }
              pcVar20 = local_1c0;
            } while (cVar28 != '\0');
          }
        }
LAB_100591d80:
        if ((ulonglong *)*puVar16 == local_1d8) {
          FUN_10080c4b0((long)(iVar27 * iVar10) + *plVar14,(long)(iVar8 * iVar10) + *plVar14);
          iVar27 = iVar27 + 1;
        }
        else {
          if (local_118 != local_1d8) {
            local_1d8 = (ulonglong *)
                        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::getWithDefault(uVar1,(ulonglong)local_1d8);
          }
          local_110 = local_1e0;
          local_118 = local_1d8;
          FUN_1007f31a0(local_148,&local_118,"variableBindingSet");
          plVar22 = (long *)FUN_1007f3250(local_148,0);
          lVar21 = DAT_103ac9c80;
          if (*plVar22 == 0) {
            uVar15 = FUN_10080e550(local_110,"variableBindingSet");
            uVar15 = FUN_1007fcdc0(uVar15);
            uVar23 = FUN_1005930d0(lVar21,uVar15);
            FUN_1007f31a0(local_d8,&local_118,"variableBindingSet");
            puVar18 = (undefined8 *)FUN_1007f3250(local_d8,0);
            *puVar18 = uVar23;
            pcVar6 = *(code **)(*param_3 + 0x38);
            uVar24 = FUN_1007f3240(local_d8);
            (*pcVar6)(param_3,uVar23,uVar24);
            local_158 = uVar23;
            local_150 = uVar15;
            FUN_1007f31a0(local_168,&local_158,"bindings");
            uVar3 = *(uint *)(plVar13 + 1);
            puVar18 = (undefined8 *)FUN_1007f3240(local_168);
            *(uint *)(puVar18 + 1) = uVar3;
            *(uint *)((long)puVar18 + 0xc) = uVar3 | 0x80000000;
            if (0 < (int)uVar3) {
              uVar15 = FUN_1007f3370(local_168);
              iVar11 = FUN_1007fcd80(uVar15);
              iVar11 = iVar11 * uVar3;
              pvVar25 = _pthread_getspecific(DAT_103b88b88);
              uVar15 = (**(code **)(**(long **)((long)pvVar25 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar25 + 0x58),iVar11);
              *puVar18 = uVar15;
              (**(code **)(*param_3 + 0x30))(param_3,uVar15,iVar11,7);
              FUN_10080c4d0(*puVar18,0,iVar11);
            }
            lVar21 = FUN_1007f3240(local_168);
            *(undefined4 *)(lVar21 + 8) = 0;
          }
          uVar15 = FUN_1007f3370(local_148);
          local_170 = FUN_1007fcdc0(uVar15);
          puVar18 = (undefined8 *)FUN_1007f3250(local_148,0);
          local_178 = *puVar18;
          FUN_1007f31a0(local_188,&local_178,"bindings");
          plVar22 = (long *)FUN_1007f3240(local_188);
          FUN_10080c4b0((long)((int)plVar22[1] * iVar10) + *plVar22,
                        (long)(iVar8 * iVar10) + *plVar14,iVar10);
          local_198 = (long)((int)plVar22[1] * iVar10) + *plVar22;
          uVar15 = FUN_1007f3370(local_188);
          local_190 = FUN_1007fcdc0(uVar15);
          FUN_1007f31a0(local_1a8,&local_198,"memberPath");
          sVar19 = _strlen(local_1e8);
          FUN_1007f3240(local_1a8);
          lVar21 = DAT_103ac9c80;
          iVar11 = (int)sVar19 + 1;
          pvVar25 = _pthread_getspecific(DAT_103b88b88);
          lVar26 = (**(code **)(**(long **)((long)pvVar25 + 0x58) + 0x10))
                             (*(long **)((long)pvVar25 + 0x58),iVar11);
          (**(code **)(**(long **)(lVar21 + 0x18) + 0x30))(*(long **)(lVar21 + 0x18),lVar26,iVar11);
          FUN_10080c4b0(lVar26,local_1e8,sVar19 & 0xffffffff);
          *(undefined1 *)(lVar26 + (int)sVar19) = 0;
          *(int *)(plVar22 + 1) = (int)plVar22[1] + 1;
        }
        local_c0 = 0;
        if (-1 < (int)local_bc) {
          (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_c8,local_bc & 0x3fffffff);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)plVar13[1]);
    }
    *(int *)(plVar14 + 1) = iVar27;
    plVar14 = (long *)PTR____stack_chk_guard_100c10798;
  }
  if (*plVar14 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_100591c80:
  uVar2 = *(ushort *)((long)plVar22 + 0x1e);
  puVar17 = (ulonglong *)((long)local_1d0 + (ulong)uVar2);
  if ((char)plVar22[3] == '\x16') {
    if (*(char *)((long)plVar22 + 0x19) == '\x19') {
      uVar5 = *puVar17;
      iVar11 = FUN_1007fcd80(plVar22);
      puVar17 = (ulonglong *)((long)(iVar11 * local_1c4) + uVar5);
    }
    else {
      if ((*(char *)((long)plVar22 + 0x19) != '\x14') || (bVar33)) goto LAB_100591d80;
      puVar17 = *(ulonglong **)(*puVar17 + (long)local_1c4 * 8);
    }
  }
  else {
    iVar11 = FUN_1007fcc90(plVar22);
    if ((iVar11 != 0) && (local_1c4 != 0)) {
      iVar32 = FUN_1007fcbf0(plVar22);
      puVar17 = (ulonglong *)
                ((long)local_1d0 + (long)((iVar32 / iVar11) * local_1c4) + (ulong)uVar2);
    }
    if ((char)plVar22[3] != '\x19') {
      if (((char)plVar22[3] != '\x14') || (bVar33)) goto LAB_100591d80;
      puVar17 = (ulonglong *)*puVar17;
    }
  }
  local_1b0 = FUN_1007fcca0();
  pcVar20 = local_1c0;
  local_1d0 = puVar17;
  if (local_1c0 == (char *)0x0) goto LAB_100591d80;
  goto LAB_1005919cb;
}


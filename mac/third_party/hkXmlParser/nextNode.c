// hkXmlParser::nextNode(hkXmlParser::Node**, hkStreamReader*)  macOS 0x100863e40

undefined8 FUN_100863e40(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char *pcVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  undefined1 *puVar13;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  int iVar18;
  ulong uVar19;
  ulong uVar20;
  undefined8 uVar21;
  char *pcVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  ulong uVar27;
  char *pcVar28;
  uint uVar29;
  long *plVar30;
  long local_140;
  uint local_138;
  uint uStack_134;
  long local_130;
  uint local_128;
  uint uStack_124;
  char *local_120;
  uint local_118;
  uint uStack_114;
  undefined1 local_110 [16];
  long *local_100;
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined4 local_e0;
  uint local_dc;
  undefined2 local_58;
  undefined4 auStack_54 [7];
  long local_38;
  
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080b830(local_110,param_3);
  if ((int)param_1[3] == 0) {
    *param_2 = 0;
    cVar9 = FUN_10080bb20(local_110);
    if (cVar9 != '\0') {
      local_120 = (char *)0x0;
      local_118 = 0;
      uStack_114 = 0x80000000;
      lVar25 = *local_100;
LAB_100863f04:
      iVar10 = (**(code **)(lVar25 + 0x40))(local_100,&local_58,0x20);
      if ((iVar10 == 0) || (((char)local_58 == '<' && (iVar10 < 2)))) goto LAB_10086422f;
      if ((char)local_58 == '<') {
        if ((local_58 & 0xff00) != 0x3f00) {
          if (3 < iVar10) {
            iVar11 = FUN_10080c320("!--",(long)&local_58 + 1,3);
            iVar18 = 0;
            if (iVar11 == 0) {
              do {
                lVar25 = 0;
                iVar11 = 0;
                if (0 < iVar10) {
                  do {
                    cVar9 = *(char *)((long)auStack_54 + lVar25 + -4);
                    if (cVar9 == "-->"[iVar18]) {
                      iVar18 = iVar18 + 1;
                      if (iVar18 == 3) {
                        iVar18 = 3;
                        break;
                      }
                    }
                    else if (cVar9 != '-') {
                      iVar18 = 0;
                    }
                    lVar25 = lVar25 + 1;
                  } while ((int)lVar25 < iVar10);
                  iVar11 = (int)lVar25;
                }
                pcVar12 = *(code **)(*local_100 + 0x38);
                if (iVar11 != iVar10) goto LAB_100864223;
                (*pcVar12)(local_100,iVar10);
                iVar10 = (**(code **)(*local_100 + 0x40))(local_100,&local_58,0x20);
              } while (iVar10 != 0);
              goto LAB_100863ef0;
            }
          }
          if (local_118 == 0) {
            local_130 = 0;
            local_128 = 0;
            uStack_124 = 0x80000000;
            goto LAB_1008642f1;
          }
          lVar25 = 0;
          if (0 < (int)local_118) {
            lVar25 = 0;
            do {
              if ((0x17 < (byte)(local_120[lVar25] - 9)) ||
                 ((0x800013U >> ((byte)(local_120[lVar25] - 9) & 0x1f) & 1) == 0)) break;
              lVar25 = lVar25 + 1;
            } while ((int)lVar25 < (int)local_118);
          }
          if ((uint)lVar25 == local_118) {
            local_118 = 0;
            goto LAB_100863ef0;
          }
          if (local_118 == (uStack_114 & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,&local_120,1);
          }
          pcVar28 = local_120;
          local_120[(int)local_118] = '\0';
          local_118 = local_118 + 1;
          iVar10 = FUN_1008639c0(local_120,local_120);
          if ((iVar10 == 1) && (*pcVar28 == '\0')) {
            pvVar14 = _pthread_getspecific(DAT_103b88b88);
            puVar15 = (undefined8 *)
                      (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                                (*(long **)((long)pvVar14 + 0x58),0x18);
            *(undefined4 *)(puVar15 + 1) = 0xffff0001;
            *(undefined4 *)((long)puVar15 + 0xc) = 3;
            *puVar15 = PTR_vtable_100c10598 + 0x10;
            FUN_100816bb0(puVar15 + 2,0);
          }
          else {
            pvVar14 = _pthread_getspecific(DAT_103b88b88);
            puVar15 = (undefined8 *)
                      (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                                (*(long **)((long)pvVar14 + 0x58),0x18);
            *(undefined4 *)(puVar15 + 1) = 0xffff0001;
            *(undefined4 *)((long)puVar15 + 0xc) = 3;
            *puVar15 = PTR_vtable_100c10598 + 0x10;
            FUN_100816bd0(puVar15 + 2,pcVar28,iVar10);
          }
          *param_2 = puVar15;
          uVar21 = 0;
          goto LAB_10086424b;
        }
        do {
          lVar25 = 0;
          if (0 < iVar10) {
            do {
              if (*(char *)((long)auStack_54 + lVar25 + -4) == '>') break;
              lVar25 = lVar25 + 1;
            } while ((int)lVar25 < iVar10);
          }
          pcVar12 = *(code **)(*local_100 + 0x38);
          iVar11 = (int)lVar25;
          if (iVar11 != iVar10) goto LAB_100864223;
          (*pcVar12)(local_100,iVar10);
          iVar10 = (**(code **)(*local_100 + 0x40))(local_100,&local_58,0x20);
        } while (iVar10 != 0);
      }
      else {
        do {
          uVar23 = local_118;
          uVar27 = 0;
          if (0 < iVar10) {
            do {
              if (*(char *)((long)auStack_54 + (uVar27 - 4)) == '<') break;
              uVar27 = uVar27 + 1;
            } while ((int)uVar27 < iVar10);
          }
          iVar11 = (int)uVar27;
          uVar29 = local_118 + iVar11;
          if ((int)(uStack_114 & 0x3fffffff) < (int)uVar29) {
            uVar3 = (uStack_114 & 0x3fffffff) * 2;
            if ((int)uVar3 < (int)uVar29) {
              uVar3 = uVar29;
            }
            FUN_1007fb270(&DAT_103b87f60,&local_120,uVar3,1);
          }
          FUN_10080f170(local_120 + (long)(int)uVar23 + (long)iVar11,local_120 + (int)uVar23,0);
          if (0 < iVar11) {
            uVar26 = (ulong)(iVar11 - 1);
            uVar19 = uVar26 + 1 & 0x1fffffff0;
            uVar20 = 0;
            if ((uVar19 != 0) &&
               (((char *)((long)auStack_54 + (uVar26 - 4)) < local_120 + (int)uVar23 ||
                (uVar20 = 0, local_120 + (long)(int)uVar23 + uVar26 < &local_58)))) {
              uVar20 = 0;
              do {
                uVar4 = *(undefined4 *)((long)auStack_54 + uVar20);
                uVar5 = *(undefined4 *)((long)auStack_54 + uVar20 + 4);
                uVar6 = *(undefined4 *)((long)auStack_54 + uVar20 + 8);
                pcVar28 = local_120 + uVar20 + (long)(int)uVar23;
                *(undefined4 *)pcVar28 = *(undefined4 *)((long)auStack_54 + (uVar20 - 4));
                *(undefined4 *)(pcVar28 + 4) = uVar4;
                *(undefined4 *)(pcVar28 + 8) = uVar5;
                *(undefined4 *)(pcVar28 + 0xc) = uVar6;
                uVar20 = uVar20 + 0x10;
              } while (uVar19 != uVar20);
              uVar20 = uVar19;
            }
            if (uVar26 + 1 != uVar20) {
              pcVar28 = (char *)((long)auStack_54 + (uVar20 - 4));
              iVar18 = iVar11 - (int)uVar20;
              pcVar22 = local_120 + (long)(int)uVar23 + uVar20;
              do {
                *pcVar22 = *pcVar28;
                pcVar28 = pcVar28 + 1;
                pcVar22 = pcVar22 + 1;
                iVar18 = iVar18 + -1;
              } while (iVar18 != 0);
            }
          }
          local_118 = uVar29;
          if (iVar11 != iVar10) {
            (**(code **)(*local_100 + 0x38))(local_100,uVar27 & 0xffffffff);
            break;
          }
          (**(code **)(*local_100 + 0x38))(local_100,iVar10);
          iVar10 = (**(code **)(*local_100 + 0x40))(local_100,&local_58,0x20);
        } while (iVar10 != 0);
      }
      goto LAB_100863ef0;
    }
    FUN_100816c60(param_1 + 4,"End of stream");
    uVar21 = 1;
  }
  else {
    *param_2 = *(undefined8 *)(param_1[2] + (long)((int)param_1[3] + -1) * 8);
    *(int *)(param_1 + 3) = (int)param_1[3] + -1;
    uVar21 = 0;
  }
  goto LAB_1008642a8;
LAB_10086422f:
  FUN_100816cc0(param_1 + 4,"premature end of stream");
  uVar21 = 1;
LAB_10086424b:
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  goto LAB_100864255;
LAB_100864223:
  (*pcVar12)(local_100,iVar11 + 1);
LAB_100863ef0:
  lVar25 = *local_100;
  goto LAB_100863f04;
joined_r0x00010086482c:
  if (0x17 < (byte)(cVar2 - 9U)) goto LAB_100864852;
  bVar7 = true;
  if ((0x800013U >> ((byte)(cVar2 - 9U) & 0x1f) & 1) == 0) goto LAB_10086492e;
  cVar2 = pcVar28[1];
  pcVar28 = pcVar28 + 1;
  goto joined_r0x00010086482c;
LAB_100864852:
  bVar7 = true;
  if (cVar2 == '=') {
    cVar2 = pcVar28[1];
    pcVar22 = pcVar28;
    while( true ) {
      pcVar28 = pcVar22 + 1;
      if (0x17 < (byte)(cVar2 - 9U)) break;
      if ((0x800013U >> ((byte)(cVar2 - 9U) & 0x1f) & 1) == 0) goto LAB_10086492e;
      cVar2 = pcVar22[2];
      pcVar22 = pcVar28;
    }
    if (cVar2 == '\"') {
      pcVar22 = pcVar22 + 2;
      pcVar8 = pcVar22;
      do {
        pcVar28 = pcVar8;
        if (*pcVar28 == '\"') {
          thunk_FUN_100816ad0(local_f0,pcVar22,(int)pcVar28 - (int)pcVar22);
          if (local_138 == (uStack_134 & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,&local_140,0x10);
          }
          lVar25 = local_140;
          lVar24 = (long)(int)local_138;
          FUN_100816be0(local_140 + lVar24 * 0x10,local_f8);
          FUN_100816be0(lVar25 + 8 + lVar24 * 0x10,local_f0);
          local_138 = local_138 + 1;
          bVar7 = false;
          break;
        }
        pcVar8 = pcVar28 + 1;
        bVar7 = true;
      } while (*pcVar28 != '\0');
      pcVar28 = pcVar28 + 1;
    }
  }
LAB_10086492e:
  FUN_100816c10(local_f0);
  FUN_100816c10(local_f8);
  if (bVar7) goto LAB_100864949;
  goto LAB_10086478e;
LAB_100864949:
  *(undefined1 *)(local_130 + iVar10) = 0;
  local_128 = iVar10;
LAB_100864960:
  lVar25 = local_130 + 1;
  pvVar14 = _pthread_getspecific(DAT_103b88b88);
  puVar15 = (undefined8 *)
            (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                      (*(long **)((long)pvVar14 + 0x58),0x28);
  *(undefined4 *)(puVar15 + 1) = 0xffff0001;
  *(undefined4 *)((long)puVar15 + 0xc) = 1;
  *puVar15 = PTR_vtable_100c105a8 + 0x10;
  FUN_100816bb0(puVar15 + 2,lVar25);
  puVar15[3] = 0;
  puVar15[4] = 0x8000000000000000;
  puVar15[3] = local_140;
  local_140 = 0;
  iVar10 = *(int *)(puVar15 + 4);
  *(uint *)(puVar15 + 4) = local_138;
  iVar11 = *(int *)((long)puVar15 + 0x24);
  *(uint *)((long)puVar15 + 0x24) = uStack_134;
  local_138 = iVar10;
  uStack_134 = iVar11;
  if (cVar9 == '/') {
    pcVar12 = *(code **)(*param_1 + 0x30);
    pvVar14 = _pthread_getspecific(DAT_103b88b88);
    puVar16 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                        (*(long **)((long)pvVar14 + 0x58),0x18);
    *(undefined4 *)(puVar16 + 1) = 0xffff0001;
    *(undefined4 *)((long)puVar16 + 0xc) = 2;
    *puVar16 = PTR_vtable_100c105a0 + 0x10;
    FUN_100816bb0(puVar16 + 2,lVar25);
    (*pcVar12)(param_1,puVar16);
  }
  *param_2 = puVar15;
  if (0 < (int)local_138) {
    lVar25 = ((long)(int)local_138 + -1) * 0x10 + local_140;
    uVar23 = local_138;
    do {
      FUN_100816c10(lVar25 + 8);
      FUN_100816c10(lVar25);
      uVar23 = uVar23 + -1;
      lVar25 = lVar25 + -0x10;
    } while (0 < (int)uVar23);
  }
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  local_138 = 0;
  if (-1 < (int)uStack_134) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_140,uStack_134 << 4);
  }
  local_140 = 0;
  uStack_134 = 0x80000000;
  uVar21 = 0;
  goto LAB_10086467f;
  while( true ) {
    (**(code **)(*local_100 + 0x38))(local_100,iVar10);
    iVar10 = (**(code **)(*local_100 + 0x40))(local_100,&local_58,0x20);
    if (iVar10 == 0) break;
LAB_1008642f1:
    uVar23 = local_128;
    lVar25 = 0;
    iVar11 = 0;
    if (0 < iVar10) {
      do {
        if (*(char *)((long)auStack_54 + lVar25 + -4) == '>') break;
        lVar25 = lVar25 + 1;
      } while ((int)lVar25 < iVar10);
      iVar11 = (int)lVar25;
    }
    uVar29 = local_128 + iVar11;
    if ((int)(uStack_124 & 0x3fffffff) < (int)uVar29) {
      uVar3 = (uStack_124 & 0x3fffffff) * 2;
      if ((int)uVar3 < (int)uVar29) {
        uVar3 = uVar29;
      }
      FUN_1007fb270(&DAT_103b87f60,&local_130,uVar3,1);
    }
    FUN_10080f170((long)(int)uVar23 + (long)iVar11 + local_130,local_130 + (int)uVar23,0);
    if (0 < iVar11) {
      uVar19 = (ulong)(iVar11 - 1);
      uVar20 = uVar19 + 1 & 0x1fffffff0;
      uVar27 = 0;
      if ((uVar20 != 0) &&
         (((long)auStack_54 + (uVar19 - 4) < (ulong)(local_130 + (int)uVar23) ||
          (uVar27 = 0, (undefined2 *)((long)(int)uVar23 + uVar19 + local_130) < &local_58)))) {
        uVar27 = 0;
        do {
          uVar4 = *(undefined4 *)((long)auStack_54 + uVar27);
          uVar5 = *(undefined4 *)((long)auStack_54 + uVar27 + 4);
          uVar6 = *(undefined4 *)((long)auStack_54 + uVar27 + 8);
          puVar1 = (undefined4 *)((int)uVar23 + local_130 + uVar27);
          *puVar1 = *(undefined4 *)((long)auStack_54 + (uVar27 - 4));
          puVar1[1] = uVar4;
          puVar1[2] = uVar5;
          puVar1[3] = uVar6;
          uVar27 = uVar27 + 0x10;
        } while (uVar20 != uVar27);
        uVar27 = uVar20;
      }
      if (uVar19 + 1 != uVar27) {
        puVar17 = (undefined1 *)((long)auStack_54 + (uVar27 - 4));
        iVar18 = iVar11 - (int)uVar27;
        puVar13 = (undefined1 *)(local_130 + (long)(int)uVar23 + uVar27);
        do {
          *puVar13 = *puVar17;
          puVar17 = puVar17 + 1;
          puVar13 = puVar13 + 1;
          iVar18 = iVar18 + -1;
        } while (iVar18 != 0);
      }
    }
    local_128 = uVar29;
    if (iVar11 != iVar10) {
      (**(code **)(*local_100 + 0x38))(local_100,iVar11 + 1);
      break;
    }
  }
  plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  if (local_128 == 0) {
    FUN_100816cc0(param_1 + 4,"Empty tag");
    uVar21 = 1;
    plVar30 = (long *)PTR____stack_chk_guard_100c10798;
  }
  else {
    if (local_128 == (uStack_124 & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,&local_130,1);
    }
    *(undefined1 *)(local_130 + (int)local_128) = 0;
    local_128 = local_128 + 1;
    iVar10 = FUN_1008639c0(local_130,local_130);
    if (iVar10 == -1) {
      FUN_100816cc0(param_1 + 4,"Bad tag");
      uVar21 = 1;
    }
    else {
      local_128 = iVar10;
      if (*(char *)(local_130 + 1) != '/') {
        cVar9 = *(char *)((long)iVar10 + -1 + local_130);
        if (cVar9 == '/') {
          *(undefined1 *)(local_130 + -1 + (long)iVar10) = 0;
          local_128 = iVar10 + -1;
        }
        lVar25 = 0;
        if (0 < (int)local_128) {
          lVar25 = 0;
          do {
            if (*(char *)(local_130 + lVar25) == ' ') break;
            lVar25 = lVar25 + 1;
          } while ((int)lVar25 < (int)local_128);
        }
        local_140 = 0;
        local_138 = 0;
        uStack_134 = 0x80000000;
        iVar10 = (int)lVar25;
        if (iVar10 != local_128) {
          pcVar28 = (char *)(local_130 + iVar10);
LAB_10086478e:
          cVar2 = *pcVar28;
          pcVar22 = pcVar28;
          while ((byte)(cVar2 - 9U) < 0x18) {
            if ((0x800013U >> ((byte)(cVar2 - 9U) & 0x1f) & 1) == 0) goto LAB_1008647c5;
            pcVar28 = pcVar22 + 1;
            pcVar22 = pcVar22 + 1;
            cVar2 = *pcVar28;
          }
          if (cVar2 != '\0') {
LAB_1008647c5:
            FUN_100816ac0(local_f8);
            FUN_100816ac0(local_f0);
            pcVar28 = pcVar22;
            do {
              while( true ) {
                cVar2 = *pcVar28;
                if (0x17 < (byte)(cVar2 - 9)) break;
                if ((0x800013U >> ((byte)(cVar2 - 9) & 0x1f) & 1) != 0) {
LAB_10086480e:
                  thunk_FUN_100816ad0(local_f8,pcVar22,(int)pcVar28 - (int)pcVar22);
                  cVar2 = *pcVar28;
                  goto joined_r0x00010086482c;
                }
                pcVar28 = pcVar28 + 1;
              }
              if (cVar2 == '=') goto LAB_10086480e;
              pcVar28 = pcVar28 + 1;
              bVar7 = true;
            } while (cVar2 != '\0');
            goto LAB_10086492e;
          }
          goto LAB_100864949;
        }
        goto LAB_100864960;
      }
      FUN_10080f190(&local_e8,local_130 + 2);
      pvVar14 = _pthread_getspecific(DAT_103b88b88);
      puVar15 = (undefined8 *)
                (**(code **)(**(long **)((long)pvVar14 + 0x58) + 0x10))
                          (*(long **)((long)pvVar14 + 0x58),0x18);
      *(undefined4 *)(puVar15 + 1) = 0xffff0001;
      *(undefined4 *)((long)puVar15 + 0xc) = 2;
      *puVar15 = PTR_vtable_100c105a0 + 0x10;
      FUN_100816bb0(puVar15 + 2,local_e8);
      *param_2 = puVar15;
      local_e0 = 0;
      uVar21 = 0;
      if (-1 < (int)local_dc) {
        (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_e8,local_dc & 0x3fffffff);
      }
    }
  }
LAB_10086467f:
  local_128 = 0;
  if (-1 < (int)uStack_124) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_130,uStack_124 & 0x3fffffff);
  }
  local_130 = 0;
  uStack_124 = 0x80000000;
LAB_100864255:
  local_118 = 0;
  if (-1 < (int)uStack_114) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_120,uStack_114 & 0x3fffffff);
  }
  local_120 = (char *)0x0;
  uStack_114 = 0x80000000;
LAB_1008642a8:
  FUN_10080b9f0(local_110);
  if (*plVar30 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar21;
}


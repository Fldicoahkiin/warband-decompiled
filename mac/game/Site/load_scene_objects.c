// Site::load_scene_objects(int const&, bool const&)  macOS 0x100ab083e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100ab083e(long param_1,undefined4 *param_2,char *param_3)

{
  undefined *puVar1;
  int *piVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  FILE *pFVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  undefined8 *****pppppuVar17;
  long lVar18;
  uint uVar19;
  undefined8 *puVar20;
  undefined ***pppuVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  int iVar25;
  undefined *puVar26;
  int local_15c4;
  undefined4 local_15b0 [2];
  undefined1 *local_15a8;
  undefined1 local_1598 [128];
  undefined1 local_1518 [520];
  undefined4 local_1310 [2];
  undefined8 *****local_1308;
  undefined8 local_1300;
  undefined1 local_12f8 [128];
  undefined **local_1278;
  undefined4 local_1270;
  undefined4 uStack_126c;
  undefined1 *local_1268;
  undefined8 local_1260;
  undefined1 local_1258 [128];
  undefined4 local_11d8;
  undefined1 local_11d4;
  undefined4 local_11d0;
  undefined1 local_11cc;
  int local_11c8;
  undefined1 *local_11c0;
  undefined8 local_11b8;
  undefined1 local_11b0 [128];
  undefined8 local_1130;
  undefined1 local_1128;
  undefined *local_278;
  undefined1 *puStack_270;
  undefined1 local_268 [8];
  undefined1 local_260 [8];
  uint auStack_258 [26];
  long local_1f0;
  undefined *local_d0 [17];
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1308 = (undefined8 *****)local_12f8;
  local_1300 = 0x80;
  local_12f8[0] = 0;
  local_1310[0] = 0;
  lVar11 = param_1 + 0x30;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar11 = *(long *)(param_1 + 0x30);
  }
  FUN_1008ee48e(local_1518,0x200,"%s.sco",lVar11);
  local_1278 = (undefined **)CONCAT44(local_1278._4_4_,0x200);
  FUN_100ab4c50(local_1518);
  if ((*param_3 != '\0') &&
     (pFVar10 = (FILE *)FUN_100923954(local_1518,"r"), pFVar10 != (FILE *)0x0)) {
    _fclose(pFVar10);
    FUN_100ab186c(local_1310,local_1518);
    goto LAB_100ab0b2f;
  }
  lVar11 = DAT_1018450c0;
  if (DAT_1038396f0 == '\x01') {
    FUN_100ab1754((undefined4 *)&local_278,DAT_1018450c0 + 0xa8);
    FUN_1008effd4(&local_1278,&local_278);
    FUN_100ab1816(&DAT_103839490,&local_1278);
    if ((undefined8 *)CONCAT44(uStack_126c,local_1270) != &local_1260) {
      _free((undefined8 *)CONCAT44(uStack_126c,local_1270));
    }
    if (puStack_270 != local_260) {
      _free(puStack_270);
    }
    FUN_100ab16ee(&local_1278,"/");
    FUN_100ab192e(&DAT_103839490,&local_1278);
    puVar20 = (undefined8 *)CONCAT44(uStack_126c,local_1270);
    if (puVar20 != &local_1260) {
LAB_100ab0a6a:
      _free(puVar20);
    }
  }
  else {
    _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
    _DAT_10145cb28 = 0x2f;
    FUN_100ab186c(&DAT_103839490,&DAT_10145cb20);
    FUN_100ab16ee(&local_1278,"Modules/");
    FUN_100ab192e(&DAT_103839490,&local_1278);
    if ((undefined8 *)CONCAT44(uStack_126c,local_1270) != &local_1260) {
      _free((undefined8 *)CONCAT44(uStack_126c,local_1270));
    }
    FUN_100ab192e(&DAT_103839490,lVar11 + 0xa8);
    FUN_100ab16ee(&local_1278,"/");
    FUN_100ab192e(&DAT_103839490,&local_1278);
    puVar20 = (undefined8 *)CONCAT44(uStack_126c,local_1270);
    if (puVar20 != &local_1260) goto LAB_100ab0a6a;
  }
  FUN_100ab1754(local_15b0,0x103839490);
  FUN_100ab1816(local_1310,local_15b0);
  if (local_15a8 != local_1598) {
    _free(local_15a8);
  }
  FUN_100ab16ee(&local_1278,"SceneObj/");
  FUN_100ab192e(local_1310,&local_1278);
  if ((undefined8 *)CONCAT44(uStack_126c,local_1270) != &local_1260) {
    _free((undefined8 *)CONCAT44(uStack_126c,local_1270));
  }
  FUN_100ab192e(local_1310,param_1 + 0x28);
  FUN_100ab16ee(&local_1278,".sco");
  FUN_100ab192e(local_1310,&local_1278);
  if ((undefined8 *)CONCAT44(uStack_126c,local_1270) != &local_1260) {
    _free((undefined8 *)CONCAT44(uStack_126c,local_1270));
  }
LAB_100ab0b2f:
  pppppuVar17 = local_1308;
  if (local_1308 == (undefined8 *****)0x0) {
    pppppuVar17 = &local_1308;
  }
  local_d0[0] = PTR_DAT_100c101a0 + 0x40;
  local_278 = PTR_DAT_100c101a0 + 0x18;
  puStack_270 = (undefined1 *)0x0;
  std::ios_base::init(local_d0,local_268);
  local_48 = 0;
  local_40 = 0xffffffff;
  puVar1 = PTR_DAT_100c10640 + 0x18;
  puVar26 = PTR_DAT_100c10640 + 0x40;
  local_278 = puVar1;
  local_d0[0] = puVar26;
  FUN_1008d4ce2(local_268);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  FUN_1008d4dd6(&local_278,pppppuVar17,0xc);
  if (local_1f0 != 0) {
    lVar11 = std::istream::read(&local_278,(char *)&local_1278,0x1000);
    uVar9 = *(uint *)(lVar11 + 8);
    if (uVar9 != 0) {
      do {
        if (0 < (int)uVar9) {
          uVar19 = *(uint *)(param_1 + 0x20);
          uVar14 = (ulong)uVar9;
          pppuVar21 = &local_1278;
          do {
            uVar19 = uVar19 >> 8 ^
                     *(uint *)(&DAT_100b4f2b0 +
                              (ulong)(uVar19 & 0xff ^ (uint)*(byte *)pppuVar21) * 4);
            pppuVar21 = (undefined ***)((long)pppuVar21 + 1);
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          *(uint *)(param_1 + 0x20) = uVar19;
        }
        lVar11 = std::istream::read(&local_278,(char *)&local_1278,0x1000);
        uVar9 = *(uint *)(lVar11 + 8);
      } while (uVar9 != 0);
    }
    lVar11 = FUN_1008d4e8a(local_268);
    if (lVar11 == 0) {
      std::ios_base::clear
                (local_268 + *(long *)(local_278 + -0x18) + -0x10,
                 *(uint *)((long)auStack_258 + *(long *)(local_278 + -0x18)) | 4);
    }
    if ((local_1f0 != 0) && (lVar11 = FUN_1008d4e8a(local_268), lVar11 == 0)) {
      std::ios_base::clear
                (local_268 + *(long *)(local_278 + -0x18) + -0x10,
                 *(uint *)((long)auStack_258 + *(long *)(local_278 + -0x18)) | 4);
    }
  }
  *(uint *)(param_1 + 0x20) = ~*(uint *)(param_1 + 0x20);
  local_278 = puVar1;
  local_d0[0] = puVar26;
  FUN_1008d4e10(local_268);
  std::istream::~istream((istream *)&local_278);
  std::ios::~ios((ios *)local_d0);
  local_1268 = local_1258;
  local_1260 = 0x80;
  local_1258[0] = 0;
  local_1270 = 0;
  local_11c0 = local_11b0;
  local_11b8 = 0x80;
  local_11b0[0] = 0;
  local_11c8 = 0;
  local_11d4 = 0;
  local_11d0 = 0;
  local_1128 = 1;
  local_1130 = 0;
  local_11d8 = 0;
  local_11cc = 1;
  local_1278 = &PTR_FUN_1012c4070;
  pppppuVar17 = &local_1308;
  if (local_1308 != (undefined8 *****)0x0) {
    pppppuVar17 = local_1308;
  }
  cVar8 = FUN_1009819ee(&local_1278,pppppuVar17);
  if (cVar8 != '\0') {
    iVar16 = *(int *)(local_11c0 + local_11c8);
    local_15c4 = 0;
    iVar25 = local_11c8 + 4;
    if (iVar16 == -0x2cd) {
      local_15c4 = *(int *)(local_11c0 + (local_11c8 + 4));
      iVar16 = *(int *)(local_11c0 + (local_11c8 + 8));
      iVar25 = local_11c8 + 0xc;
    }
    local_11c8 = iVar25;
    FUN_1009b8c5a();
    if (0 < iVar16) {
      lVar11 = *(long *)(param_1 + 0x3d0);
      lVar15 = 0;
LAB_100ab0e21:
      lVar23 = lVar15 * 0x2b8;
      (*(code *)local_1278[0x11])(&local_1278);
      piVar2 = (int *)(lVar11 + 0x1b8 + lVar23);
      (*(code *)local_1278[0x11])(&local_1278);
      (*(code *)local_1278[0x11])(&local_1278,local_15b0);
      puVar20 = (undefined8 *)(lVar11 + 0x1c + lVar23);
      FUN_10090b702(&local_1278,puVar20);
      lVar3 = lVar11 + 0x1c0 + lVar23;
      *(undefined8 *)(lVar3 + -0xec) = puVar20[7];
      *(undefined8 *)(lVar3 + -0xf4) = puVar20[6];
      *(undefined8 *)(lVar3 + -0xfc) = puVar20[5];
      *(undefined8 *)(lVar3 + -0x104) = puVar20[4];
      *(undefined8 *)(lVar3 + -0x10c) = puVar20[3];
      *(undefined8 *)(lVar3 + -0x114) = puVar20[2];
      uVar4 = *puVar20;
      *(undefined8 *)(lVar3 + -0x11c) = puVar20[1];
      *(undefined8 *)(lVar3 + -0x124) = uVar4;
      (*(code *)local_1278[0xf])(&local_1278,lVar3);
      *(undefined4 *)(lVar11 + 0x270 + lVar23) = 0x42c80000;
      iVar7 = DAT_102826720;
      iVar13 = DAT_1028261f0;
      iVar25 = *(int *)(lVar11 + 0x1b4 + lVar23);
      if (iVar25 == 4) {
        iVar25 = *piVar2;
        if (((((long)iVar25 < 0) || (DAT_102826720 <= iVar25)) ||
            (cVar8 = FUN_100ab18fe((long)iVar25 * 0xb8 + DAT_102826718,lVar3), cVar8 == '\0')) &&
           (iVar25 = 0, 0 < iVar7)) {
          lVar18 = 0;
          lVar22 = DAT_102826718;
          do {
            cVar8 = FUN_100ab18fe(lVar22,lVar3);
            if (cVar8 != '\0') goto LAB_100ab1161;
            lVar18 = lVar18 + 1;
            lVar22 = lVar22 + 0xb8;
          } while (lVar18 < iVar7);
LAB_100ab1136:
          iVar25 = 0;
        }
        goto LAB_100ab116b;
      }
      if (iVar25 == 2) {
        iVar25 = *piVar2;
        if (((((long)iVar25 < 0) || (DAT_1028261f0 <= iVar25)) ||
            (cVar8 = FUN_100ab18fe(DAT_1028261e8 + 0x130 + (long)iVar25 * 0xd28,lVar3),
            cVar8 == '\0')) && (iVar25 = 0, 0 < iVar13)) {
          lVar22 = DAT_1028261e8 + 0x130;
          lVar18 = 0;
          do {
            cVar8 = FUN_100ab18fe(lVar22,lVar3);
            if (cVar8 != '\0') goto LAB_100ab1161;
            lVar18 = lVar18 + 1;
            lVar22 = lVar22 + 0xd28;
          } while (lVar18 < iVar13);
          goto LAB_100ab1136;
        }
        goto LAB_100ab116b;
      }
      if (iVar25 == 0) {
        if (((*(int *)(lVar11 + 0x1d4 + lVar23) < 4) ||
            (pcVar5 = *(char **)(lVar11 + 0x1c8 + lVar23), *pcVar5 != 's')) ||
           ((pcVar5[1] != 'p' || ((pcVar5[2] != 'r' || (pcVar5[3] != '_')))))) {
          FUN_100ab16ee(&local_278,"spr_");
          FUN_100ab192e(&local_278,lVar3);
          FUN_100ab1816(lVar3,&local_278);
          if (puStack_270 != local_260) {
            _free(puStack_270);
          }
        }
        iVar25 = DAT_102826200;
        lVar22 = (long)DAT_102826200;
        if (lVar22 < 1) {
LAB_100ab1144:
          iVar13 = *piVar2;
          if (((long)iVar13 < 0) || (iVar25 <= iVar13)) {
            *piVar2 = 0;
            lVar22 = DAT_1028261f8;
          }
          else {
            lVar22 = (long)iVar13 * 0x118 + DAT_1028261f8;
          }
          FUN_100ab1816(lVar3,lVar22);
        }
        else {
          lVar18 = DAT_1028261f8;
          lVar24 = 1;
          do {
            cVar8 = FUN_100ab18fe(lVar18,lVar3);
            iVar13 = (int)lVar24 + -1;
            if (cVar8 == '\0') {
              iVar13 = -1;
            }
            if (iVar13 != -1) break;
            lVar18 = lVar18 + 0x118;
            bVar6 = lVar24 < lVar22;
            lVar24 = lVar24 + 1;
          } while (bVar6);
          if (iVar13 == -1) goto LAB_100ab1144;
          *piVar2 = iVar13;
        }
        *(float *)(lVar11 + 0x270 + lVar23) =
             (float)*(int *)(DAT_1028261f8 + 0xa0 + (long)*piVar2 * 0x118);
      }
      goto LAB_100ab11b8;
    }
LAB_100ab127e:
    if (3 < local_15c4) {
      *(undefined4 *)(param_1 + 0x51f4) = 0;
      if (*(undefined1 **)(param_1 + 0x51e8) != (undefined1 *)0x0) {
        **(undefined1 **)(param_1 + 0x51e8) = 0;
      }
      *(undefined4 *)(param_1 + 0x51e0) = 0;
      (*(code *)local_1278[0x11])(&local_1278,&local_278);
      (*(code *)**(undefined8 **)(param_1 + 0x5130))();
      iVar16 = (int)local_278;
      uVar14 = (ulong)local_278 & 0xffffffff;
      iVar25 = *(int *)(param_1 + 0x51f4) + (int)local_278;
      FUN_100ab15ea((undefined4 *)(param_1 + 0x51e0),iVar25);
      _memcpy((void *)((long)*(int *)(param_1 + 0x51f4) + *(long *)(param_1 + 0x51e8)),
              local_11c0 + local_11c8,uVar14);
      local_11c8 = local_11c8 + iVar16;
      *(int *)(param_1 + 0x51f4) = iVar25;
      *(undefined1 *)(*(long *)(param_1 + 0x51e8) + (long)iVar25) = 0;
    }
    lVar11 = (long)local_11c8;
    if (local_11c8 < local_11b8._4_4_) {
      local_11c8 = local_11c8 + 4;
      if (*(int *)(local_11c0 + lVar11) == -0xb52e5a) {
        *(undefined4 *)(param_1 + 0x50ac) = 0;
        if (*(undefined1 **)(param_1 + 0x50a0) != (undefined1 *)0x0) {
          **(undefined1 **)(param_1 + 0x50a0) = 0;
        }
        *(undefined4 *)(param_1 + 0x5098) = 0;
        (*(code *)local_1278[0x11])(&local_1278,&local_278);
        (*(code *)**(undefined8 **)(param_1 + 0x4fe8))();
        iVar16 = (int)local_278;
        uVar14 = (ulong)local_278 & 0xffffffff;
        iVar25 = *(int *)(param_1 + 0x50ac) + (int)local_278;
        FUN_100ab15ea((undefined4 *)(param_1 + 0x5098),iVar25);
        _memcpy((void *)((long)*(int *)(param_1 + 0x50ac) + *(long *)(param_1 + 0x50a0)),
                local_11c0 + local_11c8,uVar14);
        local_11c8 = local_11c8 + iVar16;
        *(int *)(param_1 + 0x50ac) = iVar25;
        *(undefined1 *)(*(long *)(param_1 + 0x50a0) + (long)iVar25) = 0;
      }
      else {
        plVar12 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                        "WARNING unable to find ground_paint_saved_magic for sco file"
                                       );
        (**(code **)(*plVar12 + 0x18))(plVar12,param_1 + 0xc0);
      }
    }
    *(undefined1 *)(param_1 + 0x340) = 1;
    local_1128 = 1;
  }
  local_1278 = &PTR_FUN_1012c2740;
  if (local_11c0 != local_11b0) {
    _free(local_11c0);
  }
  if (local_1268 != local_1258) {
    _free(local_1268);
  }
  if (local_1308 != (undefined8 *****)local_12f8) {
    _free(local_1308);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_100ab1161:
  iVar25 = (int)lVar18;
LAB_100ab116b:
  *piVar2 = iVar25;
LAB_100ab11b8:
  (*(code *)local_1278[0x11])(&local_1278,lVar11 + 600 + lVar23);
  if ((1 < local_15c4) &&
     ((*(code *)local_1278[0x11])(&local_1278,lVar11 + 0x25c + lVar23), local_15c4 != 2)) {
    plVar12 = (long *)(*(code *)local_1278[0x16])(&local_1278,lVar11 + 0x15c + lVar23);
    plVar12 = (long *)(**(code **)(*plVar12 + 0xb0))(plVar12,lVar11 + 0x160 + lVar23);
    (**(code **)(*plVar12 + 0xb0))(plVar12,lVar11 + 0x164 + lVar23);
  }
  lVar11 = *(long *)(param_1 + 0x3d0);
  *(undefined4 *)(lVar11 + 0x14 + lVar23) = *param_2;
  *(int *)(lVar11 + 0xc + lVar23) = (int)lVar15;
  lVar15 = lVar15 + 1;
  if (iVar16 <= lVar15) goto LAB_100ab127e;
  goto LAB_100ab0e21;
}


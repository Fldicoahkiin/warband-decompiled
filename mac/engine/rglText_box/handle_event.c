// rglText_box::handle_event(rglWindow_event)  macOS 0x10095a25c

ulong FUN_10095a25c(long *param_1,ulong param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  ulong uVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  undefined1 uVar9;
  undefined1 *puVar10;
  long *plVar11;
  uint uVar12;
  uint uVar13;
  undefined8 unaff_R12;
  ulong uVar14;
  long lVar15;
  undefined7 uVar17;
  byte *pbVar16;
  byte *pbVar18;
  bool bVar19;
  undefined4 local_2050;
  int local_204c;
  undefined8 local_2048;
  uint local_203c;
  undefined8 local_2038;
  int local_2030;
  undefined4 uStack_202c;
  undefined8 local_2028;
  undefined8 local_2020;
  undefined8 local_2018;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar12 = (uint)param_2;
  if (uVar12 == 2) {
    uVar4 = 1;
LAB_10095a291:
    *(undefined1 *)(param_1 + 0x65) = uVar4;
  }
  else if (uVar12 == 4) {
    uVar4 = 0;
    goto LAB_10095a291;
  }
  uVar13 = DAT_10383f00c;
  if (*(char *)((long)param_1 + 0x329) == '\0') {
    if (uVar12 == 0x10) {
      param_2 = param_2 & 0xffffffff;
      (**(code **)(*param_1 + 0x170))(param_1);
      local_2038 = 0;
      local_2028 = 0;
      local_2020 = 0;
      local_2018 = 0x3f800000;
      uStack_202c = 0;
      local_2030 = DAT_10383effc;
      FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
      uVar14 = CONCAT71((int7)((ulong)unaff_R12 >> 8),1);
      if (*(char *)((long)param_1 + 0x32a) != '\0') {
        pcVar2 = *(code **)(*param_1 + 0x198);
        FUN_100ab16ee(&local_2038,"");
        (*pcVar2)(param_1,&local_2038);
        if ((undefined8 *)CONCAT44(uStack_202c,local_2030) != &local_2020) {
          _free((undefined8 *)CONCAT44(uStack_202c,local_2030));
        }
        local_2038 = CONCAT44(local_2038._4_4_,0xff000000);
        (**(code **)(*param_1 + 0x180))(param_1);
        *(undefined1 *)((long)param_1 + 0x32a) = 0;
      }
    }
    else {
      uVar14 = 0;
    }
    goto LAB_10095aa51;
  }
  bVar6 = 0;
  uVar14 = 0;
  if (uVar12 == 0x1000) {
    plVar11 = param_1 + 0x46;
    local_2050 = 0x800;
    local_203c = uVar12;
    FUN_10092a0d3(plVar11,&local_2038,&local_2050,&local_204c);
    if ((char)param_1[0x66] != '\0') {
      uVar12 = uVar13 - 0x30;
      if (uVar12 < 10) {
        if (*(int *)((long)param_1 + 0x244) < 1) {
          iVar8 = 0;
        }
        else {
          plVar11 = param_1 + 0x47;
          if ((long *)param_1[0x47] != (long *)0x0) {
            plVar11 = (long *)param_1[0x47];
          }
          iVar8 = _atoi((char *)plVar11);
          iVar8 = iVar8 * 10;
        }
        uVar1 = *(undefined4 *)((long)param_1 + 0x2fc);
        *(undefined4 *)((long)param_1 + 0x2fc) = 0;
        (**(code **)(*param_1 + 0x88))(param_1,iVar8 + uVar12);
        *(undefined4 *)((long)param_1 + 0x2fc) = uVar1;
      }
      else if ((uVar13 == 8) && (0 < *(int *)((long)param_1 + 0x244))) {
        FUN_100ab1aa4(plVar11,*(int *)((long)param_1 + 0x244) + -1,1);
        (**(code **)(*param_1 + 0x178))(param_1);
      }
      uVar14 = CONCAT71((uint7)(uint3)(uVar12 >> 8),1);
      bVar6 = 0;
      param_2 = (ulong)local_203c;
      goto LAB_10095a946;
    }
    if (DAT_10146504c != 0) {
      uVar14 = 0;
      uVar12 = DAT_10146504c;
      do {
        uVar4 = (undefined1)uVar12;
        if ((int)uVar12 < 0x80) {
          local_2038 = CONCAT71(local_2038._1_7_,uVar4);
          uVar13 = 1;
        }
        else {
          if ((int)uVar12 < 0x7ff) {
            bVar6 = (byte)(uVar12 >> 6);
            bVar5 = bVar6 | 0xc0;
            local_2038 = CONCAT62(local_2038._2_6_,CONCAT11(uVar4,bVar6)) & 0xffffffffffff3fff |
                         0x80c0;
            uVar13 = 2;
          }
          else {
            bVar6 = (byte)(uVar12 >> 0xc);
            bVar5 = bVar6 | 0xe0;
            uVar3 = CONCAT62(local_2038._2_6_,CONCAT11((char)(uVar12 >> 6),bVar6)) &
                    0xffffffffffff3fff;
            local_2038._3_5_ = (undefined5)(uVar3 >> 0x18);
            local_2038 = CONCAT53(local_2038._3_5_,CONCAT12(uVar4,(short)uVar3)) &
                         0xffffffffff3fffff | 0x8080e0;
            uVar13 = 3;
          }
          uVar12 = (uint)bVar5;
        }
        FUN_100ab15ea(plVar11,*(int *)((long)param_1 + 0x244) + 1);
        *(char *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = (char)uVar12;
        *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
        iVar8 = *(int *)((long)param_1 + 0x244) + 1;
        *(int *)((long)param_1 + 0x244) = iVar8;
        if (uVar13 < 2) {
          FUN_100a1f89a();
        }
        else {
          lVar15 = (ulong)uVar13 - 1;
          puVar10 = (undefined1 *)((long)&local_2038 + 1);
          local_2048 = uVar14;
          do {
            uVar4 = *puVar10;
            FUN_100ab15ea(plVar11,iVar8 + 1);
            *(undefined1 *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = uVar4;
            *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
            iVar8 = *(int *)((long)param_1 + 0x244) + 1;
            *(int *)((long)param_1 + 0x244) = iVar8;
            puVar10 = puVar10 + 1;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
          cVar7 = FUN_100a1f89a();
          uVar14 = local_2048;
          if (cVar7 != '\0') {
            FUN_100ab15ea(plVar11,*(int *)((long)param_1 + 0x244) + 1);
            *(undefined1 *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = 0x20;
            *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
            *(int *)((long)param_1 + 0x244) = *(int *)((long)param_1 + 0x244) + 1;
          }
        }
        uVar12 = (&DAT_101465050)[uVar14];
        uVar14 = uVar14 + 1;
      } while (uVar12 != 0);
      (**(code **)(*param_1 + 0x178))(param_1);
      ___bzero(&DAT_10146504c,200);
      bVar6 = 1;
      uVar17 = 0;
LAB_10095a925:
      uVar14 = CONCAT71(uVar17,1);
      param_2 = (ulong)local_203c;
      goto LAB_10095a92b;
    }
    if ((int)uVar13 < 0x20) {
      param_2 = (ulong)local_203c;
      if (uVar13 == 8) {
        iVar8 = *(int *)((long)param_1 + 0x244);
        pbVar16 = (byte *)0x0;
        if (0 < iVar8) {
          local_2048 = CONCAT71(local_2048._1_7_,
                                *(undefined1 *)(param_1[0x47] + (ulong)(iVar8 - 1U)));
          pbVar16 = (byte *)0x1;
          cVar7 = FUN_100a1f89a();
          bVar6 = (byte)local_2048;
          if (((cVar7 != '\0') && (1 < iVar8)) && ((byte)local_2048 == 0x20)) {
            if (*(uint *)((long)param_1 + 0x244) <= iVar8 - 2U) {
LAB_10095aa83:
                    /* WARNING: Subroutine does not return */
              ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xc6,
                            "i<str_length");
            }
            bVar6 = *(byte *)(param_1[0x47] + (ulong)(iVar8 - 2U));
            bVar19 = (bVar6 & 0xc0) == 0x80;
            if (!bVar19) {
              bVar6 = 0;
            }
            pbVar16 = (byte *)(ulong)(bVar19 + 1);
          }
          if (((int)pbVar16 < iVar8) && ((bVar6 & 0xc0) == 0x80)) {
            uVar12 = (iVar8 - 1U) - (int)pbVar16;
            do {
              uVar14 = (ulong)uVar12;
              if (*(uint *)((long)param_1 + 0x244) <= uVar12) goto LAB_10095aa83;
              uVar13 = (int)pbVar16 + 1;
              pbVar16 = (byte *)(ulong)uVar13;
            } while (((int)uVar13 < iVar8) &&
                    (uVar12 = uVar12 - 1, (*(byte *)(param_1[0x47] + uVar14) & 0xc0) == 0x80));
          }
          FUN_100ab1aa4(plVar11,*(uint *)((long)param_1 + 0x244) - (int)pbVar16,pbVar16);
        }
        goto LAB_10095a913;
      }
      uVar14 = 1;
      bVar6 = 0;
    }
    else {
      bVar6 = 0;
      uVar14 = 1;
      param_2 = (ulong)local_203c;
      if (((uVar13 | 2) != 0x3e) && (local_204c < *(int *)((long)param_1 + 0x32c))) {
        uVar4 = (undefined1)uVar13;
        if ((int)uVar13 < 0x80) {
          local_2038 = CONCAT71(local_2038._1_7_,uVar4);
          pbVar16 = (byte *)0x1;
          local_2048 = CONCAT44(local_2048._4_4_,*(int *)((long)param_1 + 0x32c));
        }
        else {
          if ((int)uVar13 < 0x7ff) {
            bVar6 = (byte)(uVar13 >> 6);
            bVar5 = bVar6 | 0xc0;
            local_2038 = CONCAT62(local_2038._2_6_,CONCAT11(uVar4,bVar6)) & 0xffffffffffff3fff |
                         0x80c0;
            pbVar16 = (byte *)0x2;
          }
          else {
            bVar6 = (byte)(uVar13 >> 0xc);
            bVar5 = bVar6 | 0xe0;
            uVar9 = (undefined1)(uVar13 >> 6);
            uVar13 = CONCAT31((uint3)(uVar13 >> 0xe),uVar9);
            local_2038 = CONCAT53(local_2038._3_5_,CONCAT12(uVar4,CONCAT11(uVar9,bVar6))) &
                         0xffffffffff3f3fff | 0x8080e0;
            pbVar16 = (byte *)0x3;
          }
          local_2048 = CONCAT44(local_2048._4_4_,uVar13) & 0xffffffffffffff3f | 0x80;
          uVar13 = (uint)bVar5;
        }
        FUN_100ab15ea(plVar11,*(int *)((long)param_1 + 0x244) + 1);
        *(char *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = (char)uVar13;
        *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
        iVar8 = *(int *)((long)param_1 + 0x244) + 1;
        *(int *)((long)param_1 + 0x244) = iVar8;
        if ((uint)pbVar16 < 2) {
          FUN_100a1f89a();
        }
        else {
          pbVar18 = pbVar16 + -2;
          pbVar16 = (byte *)((long)&local_2038 + 2);
          uVar12 = (uint)local_2048;
          while( true ) {
            FUN_100ab15ea(plVar11,iVar8 + 1);
            *(char *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = (char)uVar12;
            *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
            iVar8 = *(int *)((long)param_1 + 0x244) + 1;
            *(int *)((long)param_1 + 0x244) = iVar8;
            if (pbVar18 == (byte *)0x0) break;
            uVar12 = (uint)*pbVar16;
            pbVar18 = pbVar18 + -1;
            pbVar16 = pbVar16 + 1;
          }
          cVar7 = FUN_100a1f89a();
          if (cVar7 != '\0') {
            FUN_100ab15ea(plVar11,*(int *)((long)param_1 + 0x244) + 1);
            *(undefined1 *)(param_1[0x47] + (long)*(int *)((long)param_1 + 0x244)) = 0x20;
            *(undefined1 *)(param_1[0x47] + 1 + (long)*(int *)((long)param_1 + 0x244)) = 0;
            *(int *)((long)param_1 + 0x244) = *(int *)((long)param_1 + 0x244) + 1;
          }
        }
LAB_10095a913:
        (**(code **)(*param_1 + 0x178))(param_1);
        uVar17 = (undefined7)((ulong)pbVar16 >> 8);
        bVar6 = 0;
        goto LAB_10095a925;
      }
    }
LAB_10095a946:
    uVar4 = 1;
    if ((DAT_10383f00c != 0x1b) && (DAT_10383f00c != 0xd)) goto LAB_10095aa51;
  }
  else {
LAB_10095a92b:
    if (((int)param_2 != 0x10) || ((char)param_1[0x65] != '\0')) {
      if ((int)param_2 != 0x1000) goto LAB_10095aa51;
      goto LAB_10095a946;
    }
    uVar4 = (undefined1)uVar14;
  }
  if ((char)param_1[0x66] != '\0') {
    if (*(int *)((long)param_1 + 0x244) < 1) {
      iVar8 = 0;
    }
    else {
      plVar11 = param_1 + 0x47;
      if ((long *)param_1[0x47] != (long *)0x0) {
        plVar11 = (long *)param_1[0x47];
      }
      iVar8 = _atoi((char *)plVar11);
    }
    (**(code **)(*param_1 + 0x88))(param_1,iVar8);
    param_2 = param_2 & 0xffffffff;
  }
  iVar8 = (int)param_2;
  if ((((iVar8 != 0x1000) && (iVar8 != 0x10)) || (!(bool)(bVar6 | iVar8 != 0x1000))) ||
     (((iVar8 == 0x10 && (DAT_10383a180 <= 1.0)) &&
      ((0.0 <= DAT_10383a184 && ((0.0 <= DAT_10383a180 && (DAT_10383a184 <= 0.75)))))))) {
    local_2038 = 0;
    local_2028 = 0;
    local_2020 = 0;
    local_2018 = 0x3f800000;
    uStack_202c = 0;
    local_2030 = DAT_10383effc;
    FUN_100a07f18(*(undefined8 *)(DAT_101845760 + (long)DAT_10383effc * 8));
    (**(code **)(*param_1 + 0x168))(param_1);
    param_2 = param_2 & 0xffffffff;
  }
  uVar14 = CONCAT71((int7)(uVar14 >> 8),uVar4);
LAB_10095aa51:
  FUN_100a1a20e(param_1,param_2);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar14 & 0xffffffff;
}


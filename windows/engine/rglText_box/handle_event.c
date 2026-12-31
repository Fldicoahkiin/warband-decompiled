// rglText_box::handle_event(rglWindow_event)  Windows 0x45ab80

uint __thiscall FUN_0045ab80(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  undefined4 *puVar11;
  undefined4 uStack_a4;
  undefined1 local_a0 [4];
  int local_9c [2];
  int local_94;
  undefined1 auStack_90 [144];
  
  bVar2 = (byte)uStack_a4;
  uStack_a4._0_2_ = (ushort)(byte)uStack_a4;
  if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0xba) = 1;
  }
  else if (param_2 == 4) {
    *(undefined1 *)(param_1 + 0xba) = 0;
  }
  iVar9 = DAT_00870bf4;
  if (*(char *)((int)param_1 + 0x2e9) == '\0') {
    if (param_2 == 0x10) {
      uStack_a4._0_2_ = CONCAT11(1,bVar2);
      (**(code **)(*param_1 + 0xb4))();
      FUN_00459130();
      if (*(char *)((int)param_1 + 0x2ea) != '\0') {
        FUN_00452e60(&DAT_007c0dd8);
        (**(code **)(*param_1 + 200))(local_9c,auStack_90);
        FUN_00452ed0();
        uStack_a4 = 0xff000000;
        (**(code **)(*param_1 + 0xbc))(&uStack_a4);
        *(undefined1 *)((int)param_1 + 0x2ea) = 0;
      }
    }
    goto LAB_0045afe8;
  }
  uStack_a4 = uStack_a4 & 0xffffff;
  if (param_2 == 0x1000) {
    uStack_a4._0_2_ = CONCAT11(1,(byte)uStack_a4);
    local_9c[0] = DAT_00870bf4;
    iVar4 = FUN_0057b780();
    if ((char)param_1[0xbc] == '\0') {
      if ((short)DAT_00dd83c8 == 0) {
        if ((((iVar9 < 0x20) || (param_1[0xbb] <= iVar4)) || (iVar9 == 0x3c)) || (iVar9 == 0x3e)) {
          if (iVar9 != 8) goto LAB_0045ac71;
          iVar9 = param_1[0x81];
          if (0 < iVar9) {
            iVar4 = 1;
            puVar6 = (undefined1 *)FUN_00452f50(iVar9 + -1);
            uStack_a4._0_3_ = CONCAT12(*puVar6,(ushort)uStack_a4);
            cVar3 = FUN_00459040();
            if (cVar3 == '\0') {
LAB_0045ae8e:
              bVar2 = uStack_a4._2_1_;
            }
            else {
              bVar2 = uStack_a4._2_1_;
              if ((uStack_a4._2_1_ == 0x20) && (1 < iVar9)) {
                pbVar7 = (byte *)FUN_00452f50(iVar9 + -2);
                if ((*pbVar7 & 0xc0) != 0x80) goto LAB_0045ae8e;
                iVar4 = 2;
                bVar2 = *pbVar7;
              }
            }
            while (((bVar2 & 0xc0) == 0x80 && (iVar4 < iVar9))) {
              iVar4 = iVar4 + 1;
              pbVar7 = (byte *)FUN_00452f50(iVar9 - iVar4);
              bVar2 = *pbVar7;
            }
            FUN_00453250(param_1[0x81] - iVar4,iVar4);
            pcVar10 = *(code **)(*param_1 + 0xb8);
            goto LAB_0045ac6f;
          }
        }
        else {
          FUN_0045a9e0(local_a0 + 2);
          iVar9 = local_9c[0];
          iVar4 = 0;
          if (0 < local_9c[0]) {
            do {
              FUN_00453220(local_a0[iVar4]);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar9);
          }
          cVar3 = FUN_00459040();
          if ((cVar3 != '\0') && (1 < iVar9)) {
            FUN_00453220(0x20);
          }
        }
        pcVar10 = *(code **)(*param_1 + 0xb8);
LAB_0045ac6f:
        (*pcVar10)(local_9c);
      }
      else {
        local_94 = 0;
        uStack_a4 = CONCAT13(1,(undefined3)uStack_a4);
        do {
          FUN_0045a9e0(local_a0 + 2);
          iVar9 = local_9c[0];
          iVar4 = 0;
          if (0 < local_9c[0]) {
            do {
              FUN_00453220(local_a0[iVar4]);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar9);
          }
          cVar3 = FUN_00459040();
          if ((cVar3 != '\0') && (1 < iVar9)) {
            FUN_00453220(0x20);
          }
          local_94 = local_94 + 1;
        } while (*(short *)((int)&DAT_00dd83c8 + local_94 * 2) != 0);
        (**(code **)(*param_1 + 0xb8))(local_9c);
        puVar11 = &DAT_00dd83c8;
        for (iVar9 = 0x19; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar11 = 0;
          puVar11 = puVar11 + 1;
        }
      }
    }
    else if (iVar9 - 0x30U < 10) {
      iVar4 = 0;
      if (0 < param_1[0x81]) {
        uVar5 = FUN_00452f30();
        iVar4 = FUN_00626c10(uVar5);
      }
      iVar1 = param_1[0xad];
      pcVar10 = *(code **)(*param_1 + 0x40);
      param_1[0xad] = 0;
      (*pcVar10)(iVar9 + -0x30 + iVar4 * 10);
      param_1[0xad] = iVar1;
    }
    else if ((iVar9 == 8) && (0 < param_1[0x81])) {
      FUN_00453250(param_1[0x81] + -1,1);
      pcVar10 = *(code **)(*param_1 + 0xb8);
      goto LAB_0045ac6f;
    }
LAB_0045ac71:
    if ((DAT_00870bf4 != 0xd) && (DAT_00870bf4 != 0x1b)) goto LAB_0045afe8;
    uStack_a4._0_2_ = CONCAT11(1,(byte)uStack_a4);
  }
  else if ((param_2 != 0x10) || ((char)param_1[0xba] != '\0')) goto LAB_0045afe8;
  if ((char)param_1[0xbc] != '\0') {
    uVar5 = 0;
    if (0 < param_1[0x81]) {
      uVar5 = FUN_00452f30();
      uVar5 = FUN_00626c10(uVar5);
    }
    (**(code **)(*param_1 + 0x40))(uVar5);
  }
  if (param_2 == 0x10) {
    if ((((1.0 < DAT_0086c2bc) || (0.75 < DAT_0086c2c0)) || (DAT_0086c2bc < 0.0)) ||
       (DAT_0086c2c0 < 0.0)) goto LAB_0045afe8;
  }
  else if ((param_2 == 0x1000) && (uStack_a4._3_1_ != '\0')) goto LAB_0045afe8;
  FUN_00459130();
  (**(code **)(*param_1 + 0xb0))();
LAB_0045afe8:
  cVar3 = FUN_00457ba0(param_2);
  uVar8 = 1;
  if (cVar3 == '\0') {
    uVar8 = uStack_a4 >> 8 & 0xff;
  }
  return uVar8;
}


// Inventory_window::setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int)  Windows 0x549c10

void __thiscall
FUN_00549c10(int param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  float fVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  float10 fVar9;
  undefined8 uVar10;
  double dVar11;
  float local_52c;
  int local_528;
  undefined1 local_524 [144];
  float local_494;
  undefined1 local_490 [512];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  iVar8 = *param_2 * 0xc38 + DAT_008b8554;
  FUN_00456dc0(0,1);
  FUN_0045b600(param_3,0);
  FUN_004a59a0();
  FUN_00452e60();
  FUN_004633c0(local_290,0x3ccccccd,0xfff0e0d0,1);
  FUN_00452ed0();
  uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
  if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
    FUN_00452e40();
    FUN_00546550(local_490,*param_2);
    FUN_00453000();
    if ((*(uint *)(iVar8 + 0xbd0) & 0x20000000) != 0) {
      uVar4 = *(uint *)(*param_2 * 0xc38 + 0x1808 + DAT_008b8554) & 0xff;
      if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
        FUN_00546550(local_200,*param_2 + 1);
        FUN_00453220();
        FUN_00452e60();
        FUN_00453740();
        FUN_00452ed0();
      }
    }
    FUN_004633c0(local_290,0x3cac0831,0xffc0b0e0,1);
LAB_00549e7e:
    FUN_00452ed0();
  }
  else if ((((uVar4 == 8) || (uVar4 == 9)) ||
           ((uVar4 == 10 || ((uVar4 == 0x10 || (uVar4 == 0x11)))))) &&
          (((*(uint *)(iVar8 + 0xbd0) & 0x20000000) != 0 &&
           (FUN_00546550(local_200,*param_2 + 1), *(char *)(iVar8 + 0xbd0) == '\n')))) {
    FUN_00452e60();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cac0831,0xffe0b0e0,1);
    goto LAB_00549e7e;
  }
  uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
  if ((((uVar4 == 10) || (uVar4 == 5)) || (uVar4 == 6)) || (uVar4 == 0x12)) {
    FUN_004a1250();
    iVar6 = FUN_004a1250();
    FUN_00404380(local_490,0x200,"(%d / %d)",iVar6 - (param_2[1] & 0xffU));
    FUN_00452e60();
LAB_00549fdd:
    FUN_004633c0(local_524,0x3cc49ba6,0x1ffffffff);
    FUN_00452ed0();
  }
  else {
    if (uVar4 == 7) {
      uVar5 = FUN_004a1310();
      FUN_00404380(local_490,0x200,"(%d / %d)",param_2[1] & 0xffff,uVar5);
      FUN_00452e60();
      goto LAB_00549fdd;
    }
    if ((uVar4 == 0xb) && ((*(uint *)(iVar8 + 0xbd0) & 0x2000000) != 0)) {
      FUN_004a1250();
      iVar6 = FUN_004a1250();
      FUN_00404380(local_490,0x200,"(%d / %d)",iVar6 - (param_2[1] & 0xffU));
      FUN_00452e60();
      goto LAB_00549fdd;
    }
  }
  if (param_4 == -1) {
    if (param_6 != 0) {
      FUN_00452e60();
      iVar6 = FUN_0053f220();
      iVar6 = (iVar6 * param_6) / 100;
      goto LAB_0054a1e9;
    }
    FUN_00452e60();
    FUN_0045b0b0();
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffccbb33,1);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_0045b0b0();
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
  }
  else {
    if (param_4 < 2) {
      bVar2 = *(byte *)(param_1 + 0x474 + (param_4 * 0x60 + param_5) * 4);
    }
    else {
      bVar2 = *(byte *)(param_1 + 0xa80 + (param_5 + param_4 * 10) * 4);
    }
    if (param_4 == 1) {
      if ((bVar2 & 1) == 0) {
        FUN_00452e60();
        iVar6 = FUN_005480e0(param_2,1);
        goto LAB_0054a1e9;
      }
      FUN_00452e60();
      uVar5 = FUN_00541920(1,param_5);
      FUN_0045b0b0(local_524);
      uVar7 = FUN_00452f30();
      uVar10 = CONCAT44(uVar5,uVar7);
    }
    else if ((bVar2 & 1) == 0) {
      FUN_00452e60();
      uVar5 = FUN_005480e0(param_2,0);
      FUN_0045b0b0(local_524);
      uVar7 = FUN_00452f30();
      uVar10 = CONCAT44(uVar5,uVar7);
    }
    else {
      FUN_00452e60();
      iVar6 = FUN_00541920(param_4,param_5);
LAB_0054a1e9:
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      uVar10 = CONCAT44(iVar6,uVar5);
    }
    FUN_00404380(local_490,0x200,uVar10);
  }
  FUN_00452ed0();
  FUN_00452e60();
  FUN_004633c0(local_524,0x3cc49ba6,0xffccbb33,1);
  FUN_00452ed0();
  if ((-1 < *param_2) && (1e-05 < *(float *)(*param_2 * 0xc38 + 0xc0c + DAT_008b8554))) {
    FUN_00452e60();
    if (*param_2 < 0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = *(float *)(*param_2 * 0xc38 + 0xc0c + DAT_008b8554);
    }
    dVar11 = (double)fVar1;
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30(dVar11);
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cb43958,0xffffffff,1);
    FUN_00452ed0();
  }
  uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
  if ((((uVar4 == 0xc) || (uVar4 == 0xd)) || (uVar4 == 0xe)) || (uVar4 == 0xf)) {
    iVar6 = FUN_004fd290();
    if (iVar6 != 0) {
      FUN_00452e60();
      FUN_004fd290();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
    }
    iVar6 = FUN_004a13d0();
    if (iVar6 != 0) {
      FUN_00452e60();
      FUN_004a13d0();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
    }
    iVar6 = FUN_004fd340();
    if (iVar6 != 0) {
      FUN_00452e60();
      FUN_004fd340();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
    }
  }
  uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
  if (uVar4 == 2) {
LAB_0054a554:
    if ((*(uint *)(iVar8 + 0xbd0) & 0x20000000) != 0) {
      uVar4 = *(uint *)(*param_2 * 0xc38 + 0x1808 + DAT_008b8554) & 0xff;
      if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
        FUN_00546550(local_490,*param_2);
        FUN_00452e60();
        FUN_004633c0(local_524,0x3cac0831,0xffc0b0e0,1);
        FUN_00452ed0();
      }
    }
LAB_0054a5db:
    FUN_00546630();
    uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
    if (((uVar4 == 8) || (uVar4 == 9)) || ((uVar4 == 0x10 || (uVar4 == 0x11)))) {
      FUN_004e10f0();
      FUN_00452e60();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffeebbfe,1);
      FUN_00452ed0();
    }
    iVar6 = FUN_004e1330();
    if (iVar6 != 0) {
      FUN_00452e60();
      FUN_004e1330();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
    }
    if ((*(uint *)(iVar8 + 0xbd0) & 0x20000000) == 0) goto LAB_0054ac25;
    local_528 = param_2[1];
    local_52c = (float)(*param_2 + 1);
    uVar4 = *(uint *)((int)local_52c * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
      FUN_00546550(local_490,local_52c);
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cac0831,0xffc0b0e0,1);
      FUN_00452ed0();
    }
    FUN_00546630();
    iVar6 = FUN_004e1330();
    if (iVar6 == 0) goto LAB_0054ac25;
    FUN_00452e60();
    FUN_004e1330();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    uVar10 = 0x1ffffffff;
  }
  else {
    if (((((uVar4 == 3) || (uVar4 == 4)) || ((uVar4 == 8 || ((uVar4 == 9 || (uVar4 == 10)))))) ||
        (uVar4 == 0x10)) || (uVar4 == 0x11)) {
      if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) goto LAB_0054a554;
      goto LAB_0054a5db;
    }
    if (((uVar4 == 5) || (uVar4 == 6)) || (uVar4 == 0x12)) {
      iVar6 = FUN_004e1270();
      if (iVar6 == 0) goto LAB_0054ac25;
      FUN_00452e60();
      uVar5 = FUN_004e1270();
      iVar6 = FUN_004e1270(1);
      uVar10 = CONCAT44(uVar5,((iVar6 < 1) - 1 & 0xb) + 0x20);
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30(uVar10);
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar10 = 0x1ffffb0a0;
    }
    else if (uVar4 == 7) {
      FUN_00452e60();
      FUN_004a13d0();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
      if ((float)*(int *)(iVar8 + 0xbfc) * 0.01 <= (float)*(int *)(iVar8 + 0xc10) * 0.01) {
        FUN_00452e60();
        local_52c = (float)*(int *)(iVar8 + 0xc10) * 0.01;
        FUN_00624870();
        FUN_0045b0b0(local_524);
        uVar5 = FUN_00452f30();
        FUN_00404380(local_490,0x200,uVar5);
      }
      else {
        FUN_00452e60();
        local_494 = (float)*(int *)(iVar8 + 0xbfc) * 0.01;
        local_52c = (float)*(int *)(iVar8 + 0xc10) * 0.01;
        uVar5 = FUN_00624870();
        uVar7 = FUN_00624870();
        uVar10 = CONCAT44(uVar5,uVar7);
        FUN_0045b0b0(local_524);
        uVar5 = FUN_00452f30(uVar10);
        FUN_00404380(local_490,0x200,uVar5);
      }
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004e1330();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar10 = 0x1ffffffff;
    }
    else {
      if (((uVar4 != 0xb) || (DAT_00a6f254 != 0)) || (iVar6 = FUN_0053f580(), iVar6 < 1))
      goto LAB_0054ac25;
      FUN_00452e60();
      iVar6 = FUN_0053f580();
      local_52c = (float)iVar6 * 0.02;
      dVar11 = (double)local_52c;
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30(dVar11);
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar10 = 0x1ffa0f0b0;
    }
  }
  FUN_004633c0(local_524,0x3cc49ba6,uVar10);
  FUN_00452ed0();
LAB_0054ac25:
  uVar4 = *(uint *)(iVar8 + 0xbd0) & 0xff;
  if (((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 4)) {
    local_52c = (float)*(int *)(iVar8 + 0xc10) * 0.01;
    fVar1 = local_52c * 100.0;
    FUN_00452e60();
    fVar9 = (float10)FUN_00626f90((double)fVar1);
    local_52c = (float)fVar9;
    FUN_00624870();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
    FUN_00452ed0();
  }
  if (*(char *)(iVar8 + 0xbd0) == '\x01') {
    local_52c = 3.36312e-44;
    FUN_0048b5d0(DAT_008b82a0 + 0x6e0,&local_52c,1);
    FUN_00452e60();
    FUN_004a13d0();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffddddff,1);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e1400();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e1480();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e13b0();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
    FUN_00452ed0();
    FUN_00452e60();
    uVar5 = FUN_004a1310();
    uVar7 = FUN_004a1310();
    uVar10 = CONCAT44(uVar5,uVar7);
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30(uVar10);
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffffffff,1);
    FUN_00452ed0();
  }
  iVar6 = FUN_0048b3e0();
  if ((iVar6 != 0) && (param_4 != -1)) {
    uVar5 = 0xffee4444;
    cVar3 = FUN_0048b560();
    if (cVar3 != '\0') {
      uVar5 = 0xff66ff44;
    }
    FUN_004e1120(&local_52c,&local_494);
    if ((int)local_52c < 0) {
      if (-1 < (int)local_494) {
        FUN_00542750();
        uVar7 = FUN_00452f30();
        FUN_00404380(local_200,0x200,uVar7);
      }
    }
    else {
      FUN_0051b680();
    }
    FUN_00452e60();
    uVar7 = FUN_0048b3e0();
    uVar10 = CONCAT44(uVar7,local_200);
    FUN_0045b0b0(local_524);
    uVar7 = FUN_00452f30(uVar10);
    FUN_00404380(local_490,0x200,uVar7);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,uVar5,1);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar8 + 0xbd0) & 0x4000000) != 0) {
    FUN_00452e60();
    FUN_0045b0b0();
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(local_524,0x3cc49ba6,0xffbbff22,1);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar8 + 0xbd0) & 0x4000) != 0) {
    FUN_00452e60();
    uVar10 = 0x1ffff6600;
    uVar7 = 0x3cc49ba6;
    uVar5 = FUN_0045b0b0(local_524);
    FUN_004633c0(uVar5,uVar7,uVar10);
    FUN_00452ed0();
  }
  local_528 = *(undefined4 *)(iVar8 + 0xbd4);
  if (((*(uint *)(iVar8 + 0xbd0) & 0x10000000) != 0) ||
     ((*(uint *)(iVar8 + 0xbd0) & 0x10100000) != 0)) {
    FUN_00452e60();
    uVar10 = 0x1ffff6600;
    uVar7 = 0x3cc49ba6;
    uVar5 = FUN_0045b0b0(local_524);
    FUN_004633c0(uVar5,uVar7,uVar10);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar8 + 0xbd4) & 8) != 0) {
    FUN_00452e60();
    uVar10 = 0x1ffee8800;
    uVar7 = 0x3cc49ba6;
    uVar5 = FUN_0045b0b0(local_524);
    FUN_004633c0(uVar5,uVar7,uVar10);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar8 + 0xbd4) & 1) != 0) {
    FUN_00452e60();
    uVar10 = 0x1ffffcc00;
    uVar7 = 0x3cc49ba6;
    uVar5 = FUN_0045b0b0(local_524);
    FUN_004633c0(uVar5,uVar7,uVar10);
    FUN_00452ed0();
  }
  iVar8 = 0;
  do {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00453000();
    uVar5 = FUN_0048b3d0();
    FUN_004e2ae0(0x17,*param_2,iVar8,uVar5);
    if (0 < DAT_00dd10d8) {
      uVar4 = 0xffffffff;
      if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
        uVar4 = DAT_00dd10c0 | 0xff000000;
      }
      FUN_004633c0(&DAT_00dd10cc,0x3cc49ba6,uVar4,1);
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 8);
  return;
}


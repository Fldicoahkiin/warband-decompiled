// Inventory_window::setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int)  Windows 0x549c10

void __thiscall
FUN_00549c10(void *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float fVar8;
  int iVar9;
  float10 fVar10;
  undefined8 uVar11;
  double dVar12;
  float local_52c;
  int local_528;
  undefined4 local_524 [36];
  float local_494;
  undefined1 local_490 [512];
  undefined4 local_290 [36];
  undefined1 local_200 [512];
  
  iVar9 = *param_2 * 0xc38 + DAT_008b8554;
  FUN_00456dc0(0,1);
  FUN_0045b600(param_3,0);
  FUN_004a59a0();
  FUN_00452e60();
  FUN_004633c0(&DAT_0086c2a8,local_290,0.025,-NAN,1.4013e-45);
  FUN_00452ed0();
  uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
  if (((uVar3 == 2) || (uVar3 == 3)) || (uVar3 == 4)) {
    FUN_00452e40(local_290);
    FUN_00546550(local_490);
    FUN_00453000();
    if (((*(uint *)(iVar9 + 0xbd0) & 0x20000000) != 0) &&
       (((uVar3 = *(uint *)(*param_2 * 0xc38 + 0x1808 + DAT_008b8554) & 0xff, uVar3 == 2 ||
         (uVar3 == 3)) || (uVar3 == 4)))) {
      FUN_00546550(local_200);
      FUN_00453220();
      FUN_00452e60();
      FUN_00453740();
      FUN_00452ed0();
    }
    FUN_004633c0(&DAT_0086c2a8,local_290,0.021,-NAN,1.4013e-45);
LAB_00549e7e:
    FUN_00452ed0();
  }
  else if ((((uVar3 == 8) || (uVar3 == 9)) ||
           ((uVar3 == 10 || ((uVar3 == 0x10 || (uVar3 == 0x11)))))) &&
          (((*(uint *)(iVar9 + 0xbd0) & 0x20000000) != 0 &&
           (FUN_00546550(local_200), *(char *)(iVar9 + 0xbd0) == '\n')))) {
    FUN_00452e60();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.021,-NAN,1.4013e-45);
    goto LAB_00549e7e;
  }
  uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
  if ((((uVar3 == 10) || (uVar3 == 5)) || (uVar3 == 6)) || (uVar3 == 0x12)) {
    FUN_004a1250();
    iVar4 = FUN_004a1250();
    FUN_00404380(local_490,0x200,"(%d / %d)",iVar4 - (param_2[1] & 0xffU));
    FUN_00452e60();
LAB_00549fdd:
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  else {
    if (uVar3 == 7) {
      FUN_004a1310();
      FUN_00404380(local_490,0x200,"(%d / %d)",param_2[1] & 0xffff);
      FUN_00452e60();
      goto LAB_00549fdd;
    }
    if ((uVar3 == 0xb) && ((*(uint *)(iVar9 + 0xbd0) & 0x2000000) != 0)) {
      FUN_004a1250();
      iVar4 = FUN_004a1250();
      FUN_00404380(local_490,0x200,"(%d / %d)",iVar4 - (param_2[1] & 0xffU));
      FUN_00452e60();
      goto LAB_00549fdd;
    }
  }
  if (param_4 == -1) {
    if (param_6 != 0) {
      FUN_00452e60();
      iVar4 = FUN_0053f220();
      iVar4 = (iVar4 * param_6) / 100;
      goto LAB_0054a1e9;
    }
    FUN_00452e60();
    FUN_0045b0b0();
    FUN_00452f30();
    FUN_00404380(local_490,0x200);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_0045b0b0();
    FUN_00452f30();
    FUN_00404380(local_490,0x200);
  }
  else {
    if (param_4 < 2) {
      bVar1 = *(byte *)((int)param_1 + (param_4 * 0x60 + param_5) * 4 + 0x474);
    }
    else {
      bVar1 = *(byte *)((int)param_1 + (param_5 + param_4 * 10) * 4 + 0xa80);
    }
    if (param_4 == 1) {
      if ((bVar1 & 1) == 0) {
        FUN_00452e60();
        iVar4 = FUN_005480e0(param_1,param_2,1);
        goto LAB_0054a1e9;
      }
      FUN_00452e60();
      uVar5 = FUN_00541920(1,param_5);
      FUN_0045b0b0(local_524);
      uVar6 = FUN_00452f30();
      uVar11 = CONCAT44(uVar5,uVar6);
    }
    else if ((bVar1 & 1) == 0) {
      FUN_00452e60();
      uVar5 = FUN_005480e0(param_1,param_2,0);
      FUN_0045b0b0(local_524);
      uVar6 = FUN_00452f30();
      uVar11 = CONCAT44(uVar5,uVar6);
    }
    else {
      FUN_00452e60();
      iVar4 = FUN_00541920(param_4,param_5);
LAB_0054a1e9:
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      uVar11 = CONCAT44(iVar4,uVar5);
    }
    FUN_00404380(local_490,0x200,uVar11);
  }
  FUN_00452ed0();
  FUN_00452e60();
  FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
  FUN_00452ed0();
  if ((-1 < *param_2) && (1e-05 < *(float *)(*param_2 * 0xc38 + 0xc0c + DAT_008b8554))) {
    FUN_00452e60();
    if (*param_2 < 0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(*param_2 * 0xc38 + 0xc0c + DAT_008b8554);
    }
    dVar12 = (double)fVar8;
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30(dVar12);
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.022,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
  if ((((uVar3 == 0xc) || (uVar3 == 0xd)) || (uVar3 == 0xe)) || (uVar3 == 0xf)) {
    iVar4 = FUN_004fd290();
    if (iVar4 != 0) {
      FUN_00452e60();
      FUN_004fd290();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
    iVar4 = FUN_004a13d0();
    if (iVar4 != 0) {
      FUN_00452e60();
      FUN_004a13d0();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
    iVar4 = FUN_004fd340();
    if (iVar4 != 0) {
      FUN_00452e60();
      FUN_004fd340();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
  }
  uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
  if (uVar3 == 2) {
LAB_0054a554:
    if (((*(uint *)(iVar9 + 0xbd0) & 0x20000000) != 0) &&
       (((uVar3 = *(uint *)(*param_2 * 0xc38 + 0x1808 + DAT_008b8554) & 0xff, uVar3 == 2 ||
         (uVar3 == 3)) || (uVar3 == 4)))) {
      FUN_00546550(local_490);
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.021,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
LAB_0054a5db:
    FUN_00546630();
    uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
    if (((uVar3 == 8) || (uVar3 == 9)) || ((uVar3 == 0x10 || (uVar3 == 0x11)))) {
      FUN_004e10f0();
      FUN_00452e60();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
    iVar4 = FUN_004e1330();
    if (iVar4 != 0) {
      FUN_00452e60();
      FUN_004e1330();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
    if ((*(uint *)(iVar9 + 0xbd0) & 0x20000000) == 0) goto LAB_0054ac25;
    local_528 = param_2[1];
    local_52c = (float)(*param_2 + 1);
    uVar3 = *(uint *)((int)local_52c * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if (((uVar3 == 2) || (uVar3 == 3)) || (uVar3 == 4)) {
      FUN_00546550(local_490);
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.021,-NAN,1.4013e-45);
      FUN_00452ed0();
    }
    FUN_00546630();
    iVar4 = FUN_004e1330();
    if (iVar4 == 0) goto LAB_0054ac25;
    FUN_00452e60();
    FUN_004e1330();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    uVar11 = 0x1ffffffff;
  }
  else {
    if (((((uVar3 == 3) || (uVar3 == 4)) || ((uVar3 == 8 || ((uVar3 == 9 || (uVar3 == 10)))))) ||
        (uVar3 == 0x10)) || (uVar3 == 0x11)) {
      if (((uVar3 == 2) || (uVar3 == 3)) || (uVar3 == 4)) goto LAB_0054a554;
      goto LAB_0054a5db;
    }
    if (((uVar3 == 5) || (uVar3 == 6)) || (uVar3 == 0x12)) {
      iVar4 = FUN_004e1270();
      if (iVar4 == 0) goto LAB_0054ac25;
      FUN_00452e60();
      uVar5 = FUN_004e1270();
      iVar4 = FUN_004e1270(1);
      uVar11 = CONCAT44(uVar5,((iVar4 < 1) - 1 & 0xb) + 0x20);
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30(uVar11);
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar11 = 0x1ffffb0a0;
    }
    else if (uVar3 == 7) {
      FUN_00452e60();
      FUN_004a13d0();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
      if ((float)*(int *)(iVar9 + 0xbfc) * 0.01 <= (float)*(int *)(iVar9 + 0xc10) * 0.01) {
        FUN_00452e60();
        local_52c = (float)*(int *)(iVar9 + 0xc10) * 0.01;
        FUN_00624870();
        FUN_0045b0b0(local_524);
        uVar5 = FUN_00452f30();
        FUN_00404380(local_490,0x200,uVar5);
      }
      else {
        FUN_00452e60();
        local_494 = (float)*(int *)(iVar9 + 0xbfc) * 0.01;
        local_52c = (float)*(int *)(iVar9 + 0xc10) * 0.01;
        uVar5 = FUN_00624870();
        uVar6 = FUN_00624870();
        uVar11 = CONCAT44(uVar5,uVar6);
        FUN_0045b0b0(local_524);
        uVar5 = FUN_00452f30(uVar11);
        FUN_00404380(local_490,0x200,uVar5);
      }
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
      FUN_00452ed0();
      FUN_00452e60();
      FUN_004e1330();
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar11 = 0x1ffffffff;
    }
    else {
      if (((uVar3 != 0xb) || (DAT_00a6f254 != 0)) || (iVar4 = FUN_0053f580(), iVar4 < 1))
      goto LAB_0054ac25;
      FUN_00452e60();
      iVar4 = FUN_0053f580();
      local_52c = (float)iVar4 * 0.02;
      dVar12 = (double)local_52c;
      FUN_0045b0b0(local_524);
      uVar5 = FUN_00452f30(dVar12);
      FUN_00404380(local_490,0x200,uVar5);
      FUN_00452ed0();
      FUN_00452e60();
      uVar11 = 0x1ffa0f0b0;
    }
  }
  FUN_004633c0(&DAT_0086c2a8,local_524,0.024,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20));
  FUN_00452ed0();
LAB_0054ac25:
  uVar3 = *(uint *)(iVar9 + 0xbd0) & 0xff;
  if (((uVar3 == 2) || (uVar3 == 3)) || (uVar3 == 4)) {
    local_52c = (float)*(int *)(iVar9 + 0xc10) * 0.01;
    fVar8 = local_52c * 100.0;
    FUN_00452e60();
    fVar10 = (float10)FUN_00626f90((double)fVar8);
    local_52c = (float)fVar10;
    FUN_00624870();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  if (*(char *)(iVar9 + 0xbd0) == '\x01') {
    local_52c = 3.36312e-44;
    FUN_0048b5d0(DAT_008b82a0 + 0x6e0,&local_52c,1);
    FUN_00452e60();
    FUN_004a13d0();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e1400();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e1480();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004e13b0();
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_00452e60();
    uVar5 = FUN_004a1310();
    uVar6 = FUN_004a1310();
    uVar11 = CONCAT44(uVar5,uVar6);
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30(uVar11);
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  iVar4 = FUN_0048b3e0();
  if ((iVar4 != 0) && (param_4 != -1)) {
    fVar8 = -NAN;
    cVar2 = FUN_0048b560();
    if (cVar2 != '\0') {
      fVar8 = -3.0704785e+38;
    }
    FUN_004e1120(&local_52c,&local_494);
    if ((int)local_52c < 0) {
      if (-1 < (int)local_494) {
        FUN_00542750();
        FUN_00452f30();
        FUN_00404380(local_200,0x200);
      }
    }
    else {
      FUN_0051b680();
    }
    FUN_00452e60();
    uVar5 = FUN_0048b3e0();
    uVar11 = CONCAT44(uVar5,local_200);
    FUN_0045b0b0(local_524);
    uVar5 = FUN_00452f30(uVar11);
    FUN_00404380(local_490,0x200,uVar5);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,fVar8,1.4013e-45);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar9 + 0xbd0) & 0x4000000) != 0) {
    FUN_00452e60();
    FUN_0045b0b0();
    FUN_00452f30();
    FUN_00404380(local_490,0x200);
    FUN_00452ed0();
    FUN_00452e60();
    FUN_004633c0(&DAT_0086c2a8,local_524,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar9 + 0xbd0) & 0x4000) != 0) {
    FUN_00452e60();
    uVar11 = 0x1ffff6600;
    fVar8 = 0.024;
    puVar7 = (undefined4 *)FUN_0045b0b0(local_524);
    FUN_004633c0(&DAT_0086c2a8,puVar7,fVar8,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20));
    FUN_00452ed0();
  }
  local_528 = *(undefined4 *)(iVar9 + 0xbd4);
  if (((*(uint *)(iVar9 + 0xbd0) & 0x10000000) != 0) ||
     ((*(uint *)(iVar9 + 0xbd0) & 0x10100000) != 0)) {
    FUN_00452e60();
    uVar11 = 0x1ffff6600;
    fVar8 = 0.024;
    puVar7 = (undefined4 *)FUN_0045b0b0(local_524);
    FUN_004633c0(&DAT_0086c2a8,puVar7,fVar8,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20));
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar9 + 0xbd4) & 8) != 0) {
    FUN_00452e60();
    uVar11 = 0x1ffee8800;
    fVar8 = 0.024;
    puVar7 = (undefined4 *)FUN_0045b0b0(local_524);
    FUN_004633c0(&DAT_0086c2a8,puVar7,fVar8,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20));
    FUN_00452ed0();
  }
  if ((*(uint *)(iVar9 + 0xbd4) & 1) != 0) {
    FUN_00452e60();
    uVar11 = 0x1ffffcc00;
    fVar8 = 0.024;
    puVar7 = (undefined4 *)FUN_0045b0b0(local_524);
    FUN_004633c0(&DAT_0086c2a8,puVar7,fVar8,(float)uVar11,(float)((ulonglong)uVar11 >> 0x20));
    FUN_00452ed0();
  }
  iVar9 = 0;
  do {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    FUN_00453000();
    uVar5 = FUN_0048b3d0();
    FUN_004e2ae0(0x17,*param_2,iVar9,uVar5);
    if (0 < DAT_00dd10d8) {
      fVar8 = -NAN;
      if (DAT_00dd10c0 != 0 || DAT_00dd10c4 != 0) {
        fVar8 = (float)(DAT_00dd10c0 | 0xff000000);
      }
      FUN_004633c0(&DAT_0086c2a8,(undefined4 *)&DAT_00dd10cc,0.024,fVar8,1.4013e-45);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < 8);
  return;
}


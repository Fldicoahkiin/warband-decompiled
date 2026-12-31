// FUN_00579860  Windows 0x579860

void __thiscall FUN_00579860(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_270;
  undefined4 uStack_260;
  undefined4 uStack_250;
  undefined1 auStack_24c [140];
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [144];
  undefined1 auStack_12c [144];
  undefined1 auStack_9c [148];
  int *piStack_8;
  
  FUN_00452e40();
  FUN_00452e40();
  FUN_00452e40();
  (**(code **)(*param_2 + 0x54))(param_1);
  (**(code **)(*param_2 + 0x40))(param_1 + 0x90);
  puVar1 = (uint *)(param_1 + 0x98);
  (**(code **)(*param_2 + 0x4c))(puVar1);
  uVar4 = *puVar1;
  uVar11 = -(uint)((int)((ulonglong)uVar4 * 0xbc >> 0x20) != 0) | (uint)((ulonglong)uVar4 * 0xbc);
  puVar7 = (uint *)FUN_00623e32(-(uint)(0xfffffffb < uVar11) | uVar11 + 4);
  if (puVar7 == (uint *)0x0) {
    puVar7 = (uint *)0x0;
  }
  else {
    *puVar7 = uVar4;
    puVar7 = puVar7 + 1;
    _vector_constructor_iterator_(puVar7,0xbc,uVar4,FUN_00572420);
  }
  *(uint **)(param_1 + 0xa4) = puVar7;
  uVar4 = *(uint *)(param_1 + 0x90);
  iVar13 = 0;
  if (0 < (int)*puVar1) {
    iVar12 = 0;
    do {
      (**(code **)(*param_2 + 0x54))(*(int *)(param_1 + 0xa4) + iVar12);
      (**(code **)(*param_2 + 0x54))(&uStack_250);
      if ((*(uint *)(param_1 + 0x90) & 0x2400000) != 0) {
        (**(code **)(*param_2 + 0x54))(auStack_12c);
        (**(code **)(*param_2 + 0x54))(auStack_1c0);
      }
      iVar14 = *(int *)(param_1 + 0xa4);
      *(undefined4 *)(iVar12 + 0x9c + iVar14) = 0x4b189680;
      *(undefined4 *)(iVar12 + 0xa0 + iVar14) = 0x4b189680;
      iVar14 = iVar12 + 0x9c + iVar14;
      *(undefined4 *)(iVar14 + 8) = 0x4b189680;
      *(undefined4 *)(iVar14 + 0xc) = uStack_260;
      puVar3 = (undefined4 *)(iVar12 + 0xac + *(int *)(param_1 + 0xa4));
      *puVar3 = 0xcb189680;
      puVar3[1] = 0xcb189680;
      puVar3[2] = 0xcb189680;
      puVar3[3] = uStack_250;
      if ((uVar4 & 0x2000000) == 0) {
        puVar8 = (undefined1 *)(*(int *)(param_1 + 0xa4) + iVar12);
      }
      else {
        puVar8 = auStack_1bc;
      }
      FUN_004536e0(puVar8);
      if ((*(uint *)(param_1 + 0x90) & 0x2000000) != 0) {
        FUN_00452fb0(auStack_12c);
      }
      uVar9 = FUN_00442d20(auStack_9c,1);
      *(undefined4 *)(iVar12 + 0x90 + *(int *)(param_1 + 0xa4)) = uVar9;
      iStack_270 = 0;
      if (0 < *(int *)(*(int *)(iVar12 + 0x90 + *(int *)(param_1 + 0xa4)) + 0x98)) {
        iVar14 = 0;
        do {
          iVar5 = *(int *)(iVar12 + 0x90 + *(int *)(param_1 + 0xa4));
          iVar2 = iVar5 + 0x48 + iVar14;
          iVar10 = *(int *)(iVar2 + 4);
          uVar11 = 0;
          if (*(int *)(iVar5 + 0x50 + iVar14) - iVar10 >> 2 != 0) {
            do {
              iVar5 = iVar12 + 0x9c + *(int *)(param_1 + 0xa4);
              FUN_00413090(iVar5,iVar5,*(int *)(iVar10 + uVar11 * 4) + 0x340);
              iVar5 = iVar12 + 0xac + *(int *)(param_1 + 0xa4);
              FUN_00412fe0(iVar5,iVar5,*(int *)(*(int *)(iVar2 + 4) + uVar11 * 4) + 0x350);
              iVar10 = *(int *)(iVar2 + 4);
              uVar11 = uVar11 + 1;
            } while (uVar11 < (uint)(*(int *)(iVar2 + 8) - iVar10 >> 2));
          }
          iVar14 = iVar14 + 0x10;
          iStack_270 = iStack_270 + 1;
        } while (iStack_270 < *(int *)(*(int *)(iVar12 + 0x90 + *(int *)(param_1 + 0xa4)) + 0x98));
        param_2 = piStack_8;
      }
      cVar6 = FUN_00453050(&DAT_007c52f8);
      if (cVar6 == '\0') {
        cVar6 = FUN_00453050("bo_SpeedTree");
        if (cVar6 == '\0') {
          uVar9 = FUN_0043d220(auStack_24c);
          *(undefined4 *)(iVar12 + 0x94 + *(int *)(param_1 + 0xa4)) = uVar9;
          uVar9 = FUN_00502300();
          *(undefined4 *)(iVar12 + 0x98 + *(int *)(param_1 + 0xa4)) = uVar9;
        }
        else {
          *(undefined4 *)(iVar12 + 0x94 + *(int *)(param_1 + 0xa4)) = 0;
        }
      }
      else {
        *(undefined4 *)(iVar12 + 0x94 + *(int *)(param_1 + 0xa4)) = 0;
      }
      FUN_00452ed0();
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0xbc;
    } while (iVar13 < *(int *)(param_1 + 0x98));
  }
  if ((*(uint *)(param_1 + 0x90) & 0x4000000) == 0) {
    *(undefined4 *)(param_1 + 0x9c) = 0xbf800000;
    *(undefined4 *)(param_1 + 0xa0) = 0xbf800000;
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_1 + 0x9c);
    (**(code **)(*param_2 + 0x38))(param_1 + 0xa0);
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}


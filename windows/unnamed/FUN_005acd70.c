// FUN_005acd70  Windows 0x5acd70

/* WARNING: Removing unreachable block (ram,0x005ad1d7) */
/* WARNING: Removing unreachable block (ram,0x005ad136) */
/* WARNING: Removing unreachable block (ram,0x005ad299) */

void __thiscall FUN_005acd70(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  uint uStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  iStack_20 = param_1 + 0xa0;
  iStack_24 = 0x5acd8d;
  (**(code **)(*param_2 + 0x54))();
  iStack_24 = param_1 + 0xc;
  iStack_28 = 0x5acd9a;
  (**(code **)(*param_2 + 0x54))();
  iStack_28 = 0x5acda1;
  FUN_00453530();
  iStack_28 = param_1 + 0x238;
  iStack_2c = 0x5acdb1;
  (**(code **)(*param_2 + 0x40))();
  iStack_2c = param_1 + 0x214;
  iStack_30 = 0x5acdc1;
  (**(code **)(*param_2 + 0x4c))();
  iStack_30 = param_1 + 0x210;
  iStack_34 = 0x5acdd1;
  (**(code **)(*param_2 + 0x4c))();
  iStack_34 = param_1 + 0x1f0;
  iStack_38 = 0x5acde1;
  (**(code **)(*param_2 + 0x4c))();
  iStack_38 = param_1 + 500;
  iStack_3c = 0x5acdf1;
  (**(code **)(*param_2 + 0x4c))();
  iStack_3c = param_1 + 0x294;
  iStack_40 = 0x5ace01;
  (**(code **)(*param_2 + 0x4c))();
  iStack_40 = param_1 + 0x2d0;
  iStack_44 = 0x5ace11;
  (**(code **)(*param_2 + 0x4c))();
  iStack_44 = param_1 + 0x298;
  iStack_48 = 0x5ace21;
  (**(code **)(*param_2 + 0x4c))();
  iStack_48 = param_1 + 0x2d4;
  iStack_4c = 0x5ace31;
  (**(code **)(*param_2 + 0x4c))();
  iStack_4c = param_1 + 0x29c;
  iStack_50 = 0x5ace41;
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))();
  iStack_50 = param_1 + 0x2a0;
  iStack_54 = 0x5ace4e;
  (**(code **)(*piVar1 + 0x38))();
  iStack_54 = param_1 + 0x2dc;
  iStack_58 = 0x5ace5e;
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))();
  iStack_58 = param_1 + 0x2e0;
  iStack_5c = 0x5ace6b;
  (**(code **)(*piVar1 + 0x38))();
  iStack_5c = param_1 + 0x130;
  iStack_60 = 0x5ace7b;
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))();
  iStack_60 = param_1 + 0x134;
  iStack_64 = 0x5ace88;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
  iStack_64 = param_1 + 0x138;
  piStack_68 = (int *)0x5ace95;
  (**(code **)(*piVar1 + 0x38))();
  piVar1 = (int *)(param_1 + 0x250);
  iStack_6c = 0x5acea5;
  piStack_68 = piVar1;
  (**(code **)(*param_2 + 0x4c))();
  iStack_6c = *piVar1;
  if (iStack_6c < 0x21) {
    iStack_6c = 0x20;
  }
  iStack_70 = 0x5acebe;
  FUN_0054dd20();
  iVar3 = 0;
  iStack_48 = 0;
  if (0 < *piVar1) {
    do {
      iStack_6c = iVar3 + 4 + *(int *)(param_1 + 0x244);
      iStack_70 = 0x5acee4;
      (**(code **)(*param_2 + 0x4c))();
      iStack_70 = *(int *)(param_1 + 0x244) + iVar3;
      iStack_74 = 0x5acef6;
      (**(code **)(*param_2 + 0x4c))();
      iStack_74 = iVar3 + 0x10 + *(int *)(param_1 + 0x244);
      iStack_78 = 0x5acf0a;
      (**(code **)(*param_2 + 0x4c))();
      iStack_78 = iVar3 + 8 + *(int *)(param_1 + 0x244);
      iStack_7c = 0x5acf1e;
      (**(code **)(*param_2 + 0x4c))();
      iStack_48 = iStack_48 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iStack_48 < *piVar1);
  }
  iStack_6c = param_1 + 0x150;
  iStack_70 = 0x5acf3f;
  (**(code **)(*param_2 + 0x38))();
  if (iStack_48 < 1) {
    *(float *)(param_1 + 0x1fc) = (float)*(byte *)(param_1 + 0x23e) / 30.0;
    return;
  }
  iStack_70 = param_1 + 0x9c;
  iStack_74 = 0x5acf5a;
  (**(code **)(*param_2 + 0x3c))();
  iStack_74 = param_1 + 0x154;
  iStack_78 = 0x5acf6a;
  (**(code **)(*param_2 + 0x54))();
  iStack_78 = param_1 + 0x200;
  iStack_7c = 0x5acf7a;
  piVar1 = (int *)(**(code **)(*param_2 + 0x38))();
  iStack_7c = param_1 + 0x204;
  iStack_80 = 0x5acf8a;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))();
  iStack_80 = param_1 + 0x208;
  iStack_84 = 0x5acf9a;
  (**(code **)(*piVar1 + 0x38))();
  iStack_84 = param_1 + 0x2a4;
  uStack_88 = 0x5acfaa;
  (**(code **)(*param_2 + 0x38))();
  uStack_88 = param_1 + 0x310;
  iStack_8c = 0x5acfba;
  (**(code **)(*param_2 + 0x38))();
  iStack_8c = param_1 + 0x314;
  iStack_90 = 0x5acfca;
  (**(code **)(*param_2 + 0x38))();
  iStack_90 = param_1 + 0x1ec;
  iStack_94 = 0x5acfda;
  (**(code **)(*param_2 + 0x4c))();
  iStack_94 = param_1 + 0x1fc;
  iStack_98 = 0x5acfea;
  (**(code **)(*param_2 + 0x38))();
  if (((899 < DAT_008b8538) && (DAT_008b8538 < 1000)) || (0x3fb < DAT_008b8538)) {
    iStack_98 = param_1 + 0x254;
    iStack_9c = 0x5ad014;
    (**(code **)(*param_2 + 0x4c))();
  }
  iStack_98 = param_1 + 0x5d18;
  iStack_9c = 0x5ad024;
  (**(code **)(*param_2 + 0x48))();
  iStack_9c = param_1 + 0x218;
  (**(code **)(*param_2 + 0x4c))();
  if (0x470 < DAT_008b8538) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x21c);
    (**(code **)(*param_2 + 0x38))(param_1 + 0x220);
    (**(code **)(*param_2 + 0x38))(param_1 + 0x224);
    (**(code **)(*param_2 + 0x38))(param_1 + 0x228);
    (**(code **)(*param_2 + 0x38))(param_1 + 0x22c);
  }
  if (0x488 < DAT_008b8538) {
    (**(code **)(*param_2 + 0x4c))(param_1 + 0x1f8);
  }
  uVar4 = param_1 + 0x274;
  (**(code **)(*param_2 + 0x4c))();
  (**(code **)(*param_2 + 0x3c))(param_1 + 0x278);
  (**(code **)(*param_2 + 0x4c))(&iStack_84);
  iVar3 = *(int *)(param_1 + 0x26c);
  uVar2 = iVar3 - *(int *)(param_1 + 0x268) >> 2;
  iStack_98 = 0;
  if (uVar2 < uStack_88) {
    FUN_00438900(iVar3,uStack_88 - uVar2,&iStack_98);
  }
  else if ((uStack_88 < uVar2) &&
          (iStack_98 = *(int *)(param_1 + 0x268) + uStack_88 * 4, iStack_98 != iVar3)) {
    *(int *)(param_1 + 0x26c) = iStack_98;
  }
  iVar3 = 0;
  if (0 < (int)uStack_88) {
    do {
      (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x268) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uStack_88);
  }
  (**(code **)(*param_2 + 0x4c))(&iStack_84);
  iVar3 = *(int *)(param_1 + 0x53b8);
  uVar2 = iVar3 - *(int *)(param_1 + 0x53b4) >> 2;
  iStack_9c = 0;
  if (uVar2 < uStack_88) {
    FUN_00438900(iVar3,uStack_88 - uVar2,&iStack_9c);
  }
  else if ((uStack_88 < uVar2) &&
          (iStack_9c = *(int *)(param_1 + 0x53b4) + uStack_88 * 4, iStack_9c != iVar3)) {
    *(int *)(param_1 + 0x53b8) = iStack_9c;
  }
  iVar3 = 0;
  if (0 < (int)uStack_88) {
    do {
      (**(code **)(*param_2 + 0x4c))(*(int *)(param_1 + 0x53b4) + iVar3 * 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uStack_88);
  }
  *(undefined1 *)(param_1 + 0x53c0) = 1;
  FUN_0057ca10(param_2,param_1 + 0x53c4);
  (**(code **)(*param_2 + 0x4c))(&iStack_9c);
  iVar3 = *(int *)(param_1 + 0x5398);
  uVar2 = iVar3 - *(int *)(param_1 + 0x5394) >> 3;
  iStack_9c = 0;
  iStack_98 = 0;
  if (uVar2 < uVar4) {
    FUN_004895f0(iVar3,uVar4 - uVar2,&iStack_9c);
  }
  else if ((uVar4 < uVar2) &&
          (iStack_9c = *(int *)(param_1 + 0x5394) + uVar4 * 8, iStack_9c != iVar3)) {
    *(int *)(param_1 + 0x5398) = iStack_9c;
  }
  iVar3 = 0;
  if ((int)uVar4 < 1) {
    return;
  }
  do {
    (**(code **)(*param_2 + 0x48))(*(int *)(param_1 + 0x5394) + iVar3 * 8);
    iVar3 = iVar3 + 1;
  } while (iVar3 < (int)uVar4);
  return;
}


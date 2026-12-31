// FUN_007ae3d0  Windows 0x7ae3d0

void FUN_007ae3d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  char local_6c;
  char local_6b;
  char local_6a;
  undefined1 local_69;
  undefined4 *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_20 [28];
  
  uVar7 = param_1[0xc] - 1;
  if (3 < uVar7) {
    return;
  }
  do {
    switch(uVar7) {
    case 0:
      FUN_007ad580(param_1);
      return;
    case 1:
      FUN_007ad580(param_1);
      uVar2 = param_1[1];
      FUN_007ad510(&local_6a);
      iVar11 = param_1[0xf];
      if (local_6a == '\0') {
        *(undefined4 *)(iVar11 + 0x10) = local_40;
        *(undefined4 *)(iVar11 + 0x14) = local_3c;
        *(undefined4 *)(iVar11 + 0x18) = local_38;
        *(undefined4 *)(iVar11 + 0x1c) = local_34;
        *param_1 = param_1[3];
        param_1[1] = param_1[4];
        param_1[2] = param_1[5];
        param_1[0xc] = 1;
        return;
      }
      FUN_007ada50(param_1,uVar2,param_1[4],param_1[0xe] + 0x10);
      return;
    case 2:
      FUN_007ad580(param_1);
      puVar12 = param_1 + 1;
      FUN_007ad510(&local_6c);
      if ((local_6c == '\0') && (FUN_007ad510(&local_6b), local_6b == '\0')) {
        iVar11 = param_1[0xf];
        *(undefined4 *)(iVar11 + 0x10) = local_40;
        *(undefined4 *)(iVar11 + 0x14) = local_3c;
        *(undefined4 *)(iVar11 + 0x18) = local_38;
        *(undefined4 *)(iVar11 + 0x1c) = local_34;
        *param_1 = param_1[6];
        param_1[1] = param_1[7];
        param_1[2] = param_1[8];
        param_1[0xc] = 1;
      }
      else {
        local_68 = param_1 + 4;
        iVar11 = 0;
        while( true ) {
          FUN_007ada50(param_1,*puVar12,param_1[7],param_1[0xe] + 0x10);
          pcVar8 = (char *)FUN_007ad510(&local_69);
          if (*pcVar8 == '\0') break;
          local_68 = local_68 + -3;
          iVar11 = iVar11 + 1;
          puVar12 = puVar12 + 3;
          if (1 < iVar11) {
            FUN_007ae020(param_1,param_1[7],1,param_1[0xe] + 0x10,param_1[0xf] + 0x10);
            return;
          }
        }
        iVar9 = iVar11 * 3;
        uVar2 = param_1[iVar9 + 3];
        local_54 = param_1[iVar9 + 5];
        uVar3 = param_1[iVar9 + 4];
        iVar11 = (iVar11 + 2) % 3;
        uVar4 = param_1[iVar11 * 3];
        uVar5 = param_1[iVar11 * 3 + 1];
        uVar6 = param_1[iVar11 * 3 + 2];
        param_1[0xc] = param_1[0xc] + -1;
        *param_1 = uVar2;
        param_1[3] = uVar4;
        param_1[1] = uVar3;
        param_1[4] = uVar5;
        param_1[2] = local_54;
        param_1[5] = uVar6;
      }
      break;
    case 3:
      FUN_007ad420(param_1);
      local_68 = param_1 + 1;
      local_64 = 0;
      iVar11 = 1;
      do {
        FUN_007ae020(param_1,param_1[10],0,param_1[0xe] + 0x10,local_20);
        FUN_007ad510(&local_6a);
        if (local_6a == '\0') {
          param_1[local_64 * 3] = param_1[6];
          param_1[local_64 * 3 + 1] = param_1[7];
          param_1[local_64 * 3 + 2] = param_1[8];
          param_1[6] = param_1[9];
          param_1[7] = param_1[10];
          param_1[8] = param_1[0xb];
          param_1[0xc] = 3;
          goto LAB_007ae766;
        }
        local_64 = local_64 + 1;
        local_68 = local_68 + 3;
        iVar11 = iVar11 + 1;
      } while (iVar11 < 4);
      iVar11 = param_1[0xe];
      local_50 = *(undefined4 *)(iVar11 + 0x10);
      local_4c = *(undefined4 *)(iVar11 + 0x14);
      local_48 = *(undefined4 *)(iVar11 + 0x18);
      local_44 = *(undefined4 *)(iVar11 + 0x1c);
      local_68 = (undefined4 *)param_1[10];
      local_64 = param_1[0xc];
      local_60 = param_1[7];
      FUN_007ae020(param_1,local_60,0,&local_50,&local_50);
      if (local_64 == param_1[0xc]) {
        FUN_007ae020(param_1,local_68,0,&local_50,&local_50);
      }
      if (local_64 == param_1[0xc]) {
        FUN_007ae020(param_1,local_68,0,&local_50,&local_50);
      }
      if (local_64 == param_1[0xc]) {
        FUN_007ae020(param_1,local_68,0,&local_50,&local_50);
      }
      iVar11 = param_1[0xf];
      *(undefined4 *)(iVar11 + 0x10) = local_50;
      piVar1 = param_1 + 2;
      *(undefined4 *)(iVar11 + 0x14) = local_4c;
      *(undefined4 *)(iVar11 + 0x18) = local_48;
      *(undefined4 *)(iVar11 + 0x1c) = local_44;
      iVar11 = 0;
      if (-1 < *(int *)(*piVar1 + 0xc)) {
        iVar11 = *(int *)(*piVar1 + 0xc);
      }
      if (iVar11 <= *(int *)(param_1[5] + 0xc)) {
        iVar11 = *(int *)(param_1[5] + 0xc);
      }
      if (iVar11 <= *(int *)(param_1[8] + 0xc)) {
        iVar11 = *(int *)(param_1[8] + 0xc);
      }
      if (iVar11 <= *(int *)(param_1[0xb] + 0xc)) {
        iVar11 = *(int *)(param_1[0xb] + 0xc);
      }
      iVar9 = 0;
      piVar10 = piVar1;
      do {
        if (iVar11 == *(int *)(*piVar10 + 0xc)) {
          puVar12 = param_1 + iVar9 * 3;
          *puVar12 = param_1[9];
          puVar12[1] = param_1[10];
          puVar12[2] = param_1[0xb];
          break;
        }
        iVar9 = iVar9 + 1;
        piVar10 = piVar10 + 3;
      } while (iVar9 < 4);
      param_1[0xc] = param_1[0xc] + -1;
      *(undefined4 *)(*piVar1 + 0xc) = 0;
      *(undefined4 *)(param_1[5] + 0xc) = 0;
      *(undefined4 *)(param_1[8] + 0xc) = 0;
    }
LAB_007ae766:
    uVar7 = param_1[0xc] - 1;
    if (3 < uVar7) {
      return;
    }
  } while( true );
}


// FUN_0054e310  Windows 0x54e310

void __thiscall FUN_0054e310(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  iVar3 = (int)param_3;
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  bVar8 = true;
  puVar7 = *(undefined4 **)(param_1 + 4);
  if (*(char *)((int)puVar5 + 0x2d) == '\0') {
    do {
      uVar1 = puVar5[8];
      if ((uint)puVar5[9] < 0x10) {
        puVar7 = puVar5 + 4;
      }
      else {
        puVar7 = (undefined4 *)puVar5[4];
      }
      uVar2 = *(uint *)(iVar3 + 0x14);
      uVar4 = uVar2;
      if (uVar1 <= uVar2) {
        uVar4 = uVar1;
      }
      if (*(uint *)(iVar3 + 0x18) < 0x10) {
        iVar6 = iVar3 + 4;
      }
      else {
        iVar6 = *(int *)(iVar3 + 4);
      }
      param_3 = puVar5;
      uVar4 = FUN_0053d980(iVar6,puVar7,uVar4);
      if (uVar4 == 0) {
        if (uVar2 < uVar1) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar2 != uVar1);
        }
      }
      bVar8 = (int)uVar4 < 0;
      if (bVar8) {
        puVar5 = (undefined4 *)*puVar5;
      }
      else {
        puVar5 = (undefined4 *)puVar5[2];
      }
    } while (*(char *)((int)puVar5 + 0x2d) == '\0');
    puVar7 = param_3;
  }
  param_3 = puVar7;
  if (bVar8) {
    if (puVar7 == (undefined4 *)**(int **)(param_1 + 4)) {
      puVar5 = (undefined4 *)FUN_0054c8a0(&param_3,1,puVar7,iVar3);
      *param_2 = *puVar5;
      *(undefined1 *)(param_2 + 1) = 1;
      return;
    }
    FUN_00541d90();
  }
  puVar5 = param_3;
  if (*(uint *)(iVar3 + 0x18) < 0x10) {
    iVar6 = iVar3 + 4;
  }
  else {
    iVar6 = *(int *)(iVar3 + 4);
  }
  iVar6 = FUN_00546b80(0,param_3[8],iVar6,*(undefined4 *)(iVar3 + 0x14));
  if (iVar6 < 0) {
    puVar5 = (undefined4 *)FUN_0054c8a0(&param_3,bVar8,puVar7,iVar3);
    *param_2 = *puVar5;
    *(undefined1 *)(param_2 + 1) = 1;
    return;
  }
  *param_2 = puVar5;
  *(undefined1 *)(param_2 + 1) = 0;
  return;
}


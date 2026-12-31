// FUN_004feb80  Windows 0x4feb80

void __thiscall FUN_004feb80(int param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_EBX;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  int unaff_ESI;
  uint unaff_EDI;
  undefined *puVar7;
  int iVar8;
  undefined4 uStack_1c;
  int iStack_14;
  undefined1 auStack_10 [4];
  char cStack_c;
  int *piStack_8;
  
  (**(code **)(*param_2 + 0x4c))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x54))(param_1);
  iVar5 = -1;
  iVar6 = 0;
  puVar7 = &DAT_02d54098;
  do {
    cVar2 = FUN_00453140(unaff_EBX);
    if (cVar2 != '\0') {
      iVar5 = iVar6;
    }
    puVar7 = puVar7 + 0xb0;
    iVar6 = iVar6 + 1;
  } while ((int)puVar7 < 0x2d54828);
  if (-1 < iVar5) {
    *(int *)(unaff_EBX + 0x90) = iVar5;
  }
  (**(code **)(*param_2 + 0x4c))(auStack_10);
  if (iStack_14 == 0) {
    if (*(int *)(unaff_EBP + 0x94) != 0) {
      FUN_00625b52(*(int *)(unaff_EBP + 0x94));
    }
    *(undefined4 *)(unaff_EBP + 0x94) = 0;
    return;
  }
  if (*(int *)(unaff_EBP + 0x94) == 0) {
    uVar3 = FUN_00623e32(0xac440);
    *(undefined4 *)(unaff_EBP + 0x94) = uVar3;
  }
  piStack_8 = (int *)((uint)piStack_8 & 0xffffff00);
  iVar5 = 0;
  (**(code **)(*param_2 + 0x4c))(auStack_10 + -0x14);
  if (unaff_ESI == 0) {
    cStack_c = '\x01';
    (**(code **)(*param_2 + 0x4c))(auStack_10 + -0x14);
  }
  uStack_1c = 0;
  if (0 < piStack_8[1]) {
    bVar1 = false;
    piVar4 = piStack_8;
    do {
      iVar6 = 0;
      if (0 < *piVar4) {
        iVar8 = uStack_1c * 4;
        do {
          if (cStack_c == '\0') {
            if (bVar1) {
              (**(code **)(*param_2 + 0x4c))(auStack_10 + -0x18);
              bVar1 = false;
            }
            if (*(int *)(unaff_EBP + 0x90) == -0x3115) {
              *(undefined4 *)(iVar8 + *(int *)(unaff_EBP + 0x94)) = 0xffffffff;
            }
            else {
              *(undefined4 *)(iVar8 + *(int *)(unaff_EBP + 0x94)) = 0;
            }
            unaff_ESI = unaff_ESI + -1;
            if (unaff_ESI < 1) {
              cStack_c = '\x01';
              goto LAB_004fed6d;
            }
          }
          else {
            if (bVar1) {
              (**(code **)(*param_2 + 0x4c))(auStack_10 + -0x14);
              bVar1 = false;
            }
            if (*(int *)(unaff_EBP + 0x90) < 0) {
              (**(code **)(*param_2 + 0x38))(*(int *)(unaff_EBP + 0x94) + iVar8);
            }
            else {
              (**(code **)(*param_2 + 0x50))(auStack_10 + -0x19);
              *(float *)(iVar8 + *(int *)(unaff_EBP + 0x94)) = (float)(unaff_EDI >> 0x18) / 255.0;
            }
            iVar5 = iVar5 + -1;
            if (iVar5 < 1) {
              cStack_c = '\0';
LAB_004fed6d:
              bVar1 = true;
            }
          }
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 + 0x690;
          piVar4 = piStack_8;
        } while (iVar6 < *piStack_8);
      }
      uStack_1c = uStack_1c + 1;
    } while (uStack_1c < piVar4[1]);
  }
  return;
}


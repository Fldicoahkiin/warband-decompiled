// FUN_006fcbd0  Windows 0x6fcbd0

void FUN_006fcbd0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  piVar3 = param_1;
  iVar4 = 0;
  if (0 < param_1[2]) {
    do {
      iVar1 = iVar4 * 4;
      iVar4 = iVar4 + 1;
      if (iVar4 == param_1[2]) {
        iVar5 = *param_1;
      }
      else {
        iVar5 = 0x200;
      }
      FUN_00655e50("Sector",*(undefined4 *)(param_1[1] + iVar1),iVar5,0x200);
    } while (iVar4 < param_1[2]);
  }
  iVar4 = 0;
  if (0 < param_1[2]) {
    do {
      puVar7 = *(undefined1 **)(piVar3[1] + iVar4 * 4);
      iVar4 = iVar4 + 1;
      if (iVar4 == piVar3[2]) {
        param_1 = (int *)(puVar7 + *piVar3);
      }
      else {
        param_1 = (int *)(puVar7 + 0x200);
      }
      for (; puVar7 < param_1; puVar7 = puVar7 + (byte)puVar7[3]) {
        switch(*puVar7) {
        case 2:
        case 6:
        case 10:
        case 0xe:
          puVar6 = puVar7 + 0x20;
          break;
        default:
          goto switchD_006fcc62_caseD_3;
        case 4:
        case 0xc:
          puVar6 = puVar7 + 0x30;
        }
        pcVar2 = *(code **)((uint)(byte)puVar7[1] * 0x50 + 0x16cc + *param_2);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(puVar7,puVar6,param_2,param_3);
        }
        (**(code **)(*param_3 + 0xc))("ContactMgr",*(undefined4 *)(puVar7 + 8),0);
switchD_006fcc62_caseD_3:
      }
    } while (iVar4 < piVar3[2]);
  }
  return;
}


// FUN_006fcdf0  Windows 0x6fcdf0

void FUN_006fcdf0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  
  if (-1 < param_1[3]) {
    uVar1 = FUN_00655e30(param_1[3] * 4);
    (**(code **)(*param_2 + 0x14))(3,"Sectors",param_1[1],param_1[2] * 4,uVar1);
  }
  iVar2 = 0;
  if (0 < param_1[2]) {
    do {
      puVar3 = *(undefined1 **)(param_1[1] + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (iVar2 == param_1[2]) {
        puVar4 = puVar3 + *param_1;
      }
      else {
        puVar4 = puVar3 + 0x200;
      }
      for (; puVar3 < puVar4; puVar3 = puVar3 + (byte)puVar3[3]) {
        switch(*puVar3) {
        case 2:
        case 4:
        case 6:
        case 10:
        case 0xc:
        case 0xe:
          (**(code **)(*param_2 + 0xc))("ContactMgr",*(undefined4 *)(puVar3 + 8),0);
        }
      }
    } while (iVar2 < param_1[2]);
  }
  return;
}


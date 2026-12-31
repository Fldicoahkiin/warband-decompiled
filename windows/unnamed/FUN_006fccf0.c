// FUN_006fccf0  Windows 0x6fccf0

void FUN_006fccf0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  if (-1 < param_1[2]) {
    uVar4 = FUN_00655e30(param_1[2] * 4);
    (**(code **)(*param_3 + 0x14))(3,"SectorPtrs",*param_1,param_1[1] * 4,uVar4);
  }
  iVar6 = 0;
  do {
    piVar1 = *(int **)(*param_1 + iVar6);
    iVar2 = *piVar1;
    piVar7 = piVar1 + 4;
    FUN_00655e50("Sector",piVar1,iVar2 + 0x10,0x200);
    iVar6 = iVar6 + 4;
    do {
      iVar5 = 0x10;
      switch((char)*piVar7) {
      case '\x01':
        return;
      case '\x04':
      case '\x05':
      case '\f':
      case '\r':
        iVar5 = 0x20;
      case '\x02':
      case '\x03':
      case '\x06':
      case '\n':
      case '\v':
      case '\x0e':
        pcVar3 = *(code **)((uint)*(byte *)((int)piVar7 + 1) * 0x50 + 0x16cc + *param_2);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(piVar7,(undefined1 *)(iVar5 + (int)piVar7),param_2,param_3);
        }
      case '\0':
        piVar7 = (int *)((int)piVar7 + (uint)*(byte *)((int)piVar7 + 3));
      }
    } while (piVar7 < (int *)(iVar2 + 0x10 + (int)piVar1));
  } while( true );
}


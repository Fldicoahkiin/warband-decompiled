// hkMemoryResourceContainer::findResourceByName(char const*, hkClass const*, hkResourceHandle const*) const  Windows 0x658940

int * __thiscall FUN_00658940(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined1 auStack_22d [13];
  undefined1 local_220 [32];
  undefined1 auStack_200 [512];
  
  iVar2 = 0;
  do {
    if ((param_4 == 0) || (*(int *)(param_1 + 0x18) <= iVar2)) break;
    iVar4 = iVar2 * 4;
    iVar2 = iVar2 + 1;
  } while (*(int *)(*(int *)(param_1 + 0x14) + iVar4) != param_4);
  if (iVar2 < *(int *)(param_1 + 0x18)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + iVar2 * 4);
      if (param_2 == 0) {
LAB_0065899d:
        if (((param_3 == 0) || (iVar4 = (**(code **)(*piVar1 + 0x1c))(), param_3 == iVar4)) ||
           (pcVar5 = (char *)FUN_00648ce0(auStack_22d,iVar4), *pcVar5 != '\0')) {
          return piVar1;
        }
        if (param_2 != 0) {
          FUN_00651c90(auStack_200,0x200);
          uVar3 = FUN_00648ca0();
          puVar7 = &DAT_0083387c;
          uVar6 = FUN_00648ca0(&DAT_0083387c,uVar3);
          FUN_00651600("Class mismatch, cannot resolve link: ");
          FUN_00651600(uVar6);
          FUN_00651600(puVar7);
          FUN_00651600(uVar3);
          (**(code **)(*DAT_02dad2d0 + 0xc))
                    (1,0xf034ed22,auStack_200,".\\ResourceDatabase\\hkResourceHandle.cpp",0x193);
          FUN_00651520();
          return (int *)0x0;
        }
      }
      else {
        uVar3 = (**(code **)(*piVar1 + 0x10))(local_220);
        iVar4 = FUN_00650150(param_2,uVar3);
        if (iVar4 == 0) goto LAB_0065899d;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x18));
  }
  return (int *)0x0;
}


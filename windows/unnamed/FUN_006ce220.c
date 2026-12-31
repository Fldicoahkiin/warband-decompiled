// FUN_006ce220  Windows 0x6ce220

void __thiscall FUN_006ce220(int param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_414;
  int local_410;
  int *local_408;
  undefined4 auStack_400 [255];
  int local_4;
  
  sVar1 = *(short *)(param_1 + 0x18);
  *(short *)(param_1 + 0x18) = sVar1 + -1;
  if (sVar1 == 0) {
    uVar2 = *(ushort *)(*(char *)(param_2 + 0x10) + 0xa6 + param_2);
    uVar3 = *(ushort *)(*(char *)(param_3 + 0x10) + 0xa6 + param_3);
    iVar5 = *(char *)(param_2 + 0x10) + param_2;
    iVar6 = *(char *)(param_3 + 0x10) + param_3;
    if (uVar2 < uVar3) {
      uVar3 = uVar2;
    }
    local_414 = param_2;
    local_410 = param_3;
    *(ushort *)(param_1 + 0x18) = uVar3;
    local_408 = param_5;
    iVar4 = ((*param_5 - (int)param_5) + -0x10) / 0x30 + -1;
    local_4 = param_1;
    while (-1 < iVar4) {
      iVar4 = iVar4 + -1;
      auStack_400[iVar4] = 0;
    }
    FUN_006d0060(*(undefined4 *)(param_1 + 0xc),&local_414);
    if (*(short *)(iVar5 + 0x204) != 0) {
      FUN_006c9e90(iVar5,&local_414);
    }
    if (*(short *)(iVar6 + 0x204) != 0) {
      FUN_006c9e90(iVar6,&local_414);
    }
  }
  return;
}


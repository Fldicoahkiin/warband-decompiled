// Game::party_add_template(int, int, int)  Windows 0x54f9f0

int __thiscall
FUN_0054f9f0(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  
  iVar3 = param_3 * 0x1b0 + DAT_008b858c;
  if (*(uint *)(param_1 + 0x140c4) <= param_2) {
    FUN_00455da0("Hash vector failed at index %d",(char)param_2);
  }
  uVar1 = FUN_004a1f70(param_2);
  iVar2 = (uVar1 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar1 >> 4) * 4);
  iVar5 = 0;
  piVar4 = (int *)(iVar3 + 0x140);
  do {
    if (-1 < *piVar4) {
      fVar7 = (float10)FUN_00540130();
      iVar2 = FUN_00540c40(param_5,iVar5,(float)fVar7);
      if (0 < iVar2) {
        if ((*(byte *)(piVar4 + 3) & 1) == 0) {
          bVar6 = param_6 != 0;
        }
        else {
          bVar6 = param_6 == 0;
        }
        iVar2 = FUN_0054eaa0(*piVar4,iVar2,bVar6,0,0);
      }
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 4;
  } while (iVar5 < 6);
  return iVar2;
}


// Party::count_members_in_stack(int, int) const  Windows 0x559da0

int __thiscall FUN_00559da0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = DAT_008b82a0;
  piVar4 = (int *)(param_2 * 0x20 + *(int *)(param_1 + 0x244));
  if ((((((param_3 & 0x20) == 0) || (piVar4[1] != *(int *)(DAT_008b82a0 + 0x6e0))) &&
       (((param_3 & 1) == 0 ||
        ((param_2 != 0 ||
         ((*(uint *)(piVar4[1] * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) == 0)))))
       ) && (((param_3 & 2) == 0 ||
             ((*(uint *)(piVar4[1] * 0xfc8 + 0x248 + *(int *)(DAT_008b82a0 + 0x140f0)) & 0x10) == 0)
             ))) &&
     ((((((param_3 & 4) == 0 ||
         ((*(uint *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x248 + piVar4[1] * 0xfc8) & 0x10) == 0)) ||
        (cVar2 = FUN_004fe2f0(piVar4[1]), cVar2 == '\0')) &&
       (((param_3 & 8) == 0 ||
        ((*(uint *)(piVar4[1] * 0xfc8 + 0x248 + *(int *)(iVar1 + 0x140f0)) & 0x10) != 0)))) &&
      (((param_3 & 0x10) == 0 || ((*(byte *)(piVar4 + 2) & 1) == 0)))))) {
    iVar3 = *piVar4;
    if (((param_3 & 0x100) != 0) &&
       ((*(uint *)(piVar4[1] * 0xfc8 + 0x248 + *(int *)(iVar1 + 0x140f0)) & 0x10) == 0)) {
      iVar3 = iVar3 - piVar4[4];
    }
    if (-1 < iVar3) {
      return iVar3;
    }
  }
  return 0;
}


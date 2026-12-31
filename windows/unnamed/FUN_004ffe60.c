// FUN_004ffe60  Windows 0x4ffe60

/* WARNING: Removing unreachable block (ram,0x004ffeed) */
/* WARNING: Removing unreachable block (ram,0x004ffec6) */
/* WARNING: Removing unreachable block (ram,0x004fff2b) */

void __fastcall FUN_004ffe60(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
  uVar1 = *(uint *)(param_1 + 0x10) >> 0x1c & DAT_0085f3c8 - 1U;
  uVar4 = 0;
  local_4 = param_1;
  if (uVar1 == 0xb) {
    uVar1 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    DAT_0085f3a0 = uVar1 * 0x343fd + 0x269ec3;
    iVar3 = (uVar1 >> 0x10 & 3) + 2;
    iVar2 = (DAT_0085f3a0 >> 0x10 & 1) + 2;
    uVar4 = 4;
  }
  else if (uVar1 == 0xc) {
    iVar3 = 2;
    DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
    iVar2 = (DAT_0085f3a0 >> 0x10 & 1) + 2;
  }
  else if (uVar1 == 10) {
    local_4 = 4;
    iVar3 = FUN_00452460(&local_4);
    iVar3 = iVar3 + 2;
    local_4 = 2;
    iVar2 = FUN_00452460(&local_4);
    iVar2 = iVar2 + 2;
    uVar4 = 2;
  }
  else if (uVar1 == 5) {
    iVar3 = 0;
    iVar2 = 2;
  }
  else if (uVar1 == 0xd) {
    local_4 = 2;
    iVar3 = FUN_00452460(&local_4);
    iVar3 = iVar3 + 3;
    iVar2 = 2;
  }
  else {
    uVar4 = 4;
    local_4 = 4;
    iVar3 = FUN_00452460(&local_4);
    iVar3 = iVar3 + 3;
    local_4 = 2;
    iVar2 = FUN_00452460(&local_4);
    iVar2 = iVar2 + 4;
  }
  if ((DAT_00861918 < 10) && (DAT_00dd8048 == 0)) {
    uVar4 = 0;
  }
  FUN_004ff8a0(&DAT_00f92044 + param_1,1,iVar2);
  FUN_004ff8a0(&DAT_00f92864 + param_1,2,uVar4);
  FUN_004ff8a0(&DAT_00f92454 + param_1,0,iVar3);
  FUN_004ff8a0(&DAT_00f92c74 + param_1,3,0);
  return;
}


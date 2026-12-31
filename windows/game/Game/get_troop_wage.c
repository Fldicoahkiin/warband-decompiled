// Game::get_troop_wage(int)  Windows 0x540ea0

int __thiscall FUN_00540ea0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  
  if (-1 < param_2) {
    DAT_00dd10c0 = 0;
    DAT_00dd10c4 = 0;
    cVar2 = FUN_00488650(0xb,param_2,*(undefined4 *)(param_1 + 0x6cc));
    if (cVar2 != '\0') {
      return DAT_00dd10c0;
    }
    if ((*(uint *)(*(int *)(param_1 + 0x140f0) + 0x248 + param_2 * 0xfc8) & 0x10) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x140f0) + 0x2c8 + param_2 * 0xfc8);
      return (iVar1 * iVar1) / 0x14 + 0x19;
    }
  }
  return 0;
}


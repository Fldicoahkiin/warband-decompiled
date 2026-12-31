// FUN_00564d50  Windows 0x564d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00564d50(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2 * param_3;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      puVar1 = DAT_00861124;
      if (DAT_00861138 < 0x10) {
        puVar1 = &DAT_00861124;
      }
      iVar2 = (int)puVar1 + _DAT_00861134;
      puVar1 = DAT_00861124;
      if (DAT_00861138 < 0x10) {
        puVar1 = &DAT_00861124;
      }
      if (iVar2 != 0) {
        iVar2 = iVar2 - (int)puVar1;
      }
      FUN_00564e30(iVar2,1,*(undefined1 *)(uVar3 + param_1));
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return uVar4;
}


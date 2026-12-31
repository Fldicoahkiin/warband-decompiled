// FUN_00436e30  Windows 0x436e30

/* WARNING: Removing unreachable block (ram,0x00436f1a) */

int __thiscall FUN_00436e30(int *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined4 unaff_EDI;
  int iVar3;
  undefined4 local_4;
  
  iVar3 = 0;
  iVar2 = 0;
  if (param_1[0x28] != 0) {
    local_4 = 8;
    if (((param_1[0x29] != 0) || (param_2 != '\0')) || (DAT_00a6ee44 != '\0')) {
      local_4 = 0x208;
    }
    do {
      iVar2 = (**(code **)(*DAT_00a6ed00 + 0x68))
                        (DAT_00a6ed00,*param_1 * param_1[0x28],local_4,0,0,param_1 + 0x2e,0);
      if (-1 < iVar2) break;
      iVar3 = iVar3 + 1;
      Sleep(100);
      if (0x14 < iVar3) {
        iVar1 = FUN_00624870();
        param_1[0x28] = iVar1;
      }
      if (0x5a < iVar3) {
        FUN_00455da0("Out of video memory; Unable to create vertex buffer.",(char)unaff_EDI);
      }
    } while (iVar3 < 100);
  }
  param_1[3] = param_1[3] + 1;
  param_1[2] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  if (param_1[0x2b] != param_1[0x2c]) {
    param_1[0x2c] = param_1[0x2b];
  }
  return iVar2;
}


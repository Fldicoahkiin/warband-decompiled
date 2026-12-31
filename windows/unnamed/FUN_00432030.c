// FUN_00432030  Windows 0x432030

int FUN_00432030(uint *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_1;
  iVar2 = 0xc;
  if ((uVar1 & 1) != 0) {
    iVar2 = 0x18;
  }
  if ((uVar1 & 2) != 0) {
    iVar2 = iVar2 + 4;
  }
  if ((uVar1 & 0x40) != 0) {
    iVar2 = iVar2 + 4;
  }
  if ((uVar1 & 4) != 0) {
    iVar2 = iVar2 + 4;
  }
  if ((uVar1 & 0x10) != 0) {
    iVar2 = iVar2 + 8;
  }
  if ((uVar1 & 0x20) != 0) {
    iVar2 = iVar2 + 8;
  }
  if ((uVar1 & 0x100) != 0) {
    iVar2 = iVar2 + 0x18;
  }
  if ((uVar1 & 0x1000) != 0) {
    iVar2 = iVar2 + 0x20;
  }
  return iVar2;
}


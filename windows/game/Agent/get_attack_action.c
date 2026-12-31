// Agent::get_attack_action(int const&, int const&, int&, int&) const  Windows 0x4a86d0

void __thiscall
FUN_004a86d0(void *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  int local_8;
  undefined4 local_4;
  
  *param_4 = 0xffffffff;
  *param_5 = 0xffffffff;
  iVar1 = *param_2;
  FUN_004a38d0(param_1,&local_8,iVar1);
  uVar2 = 0;
  if (local_8 == -1) {
    local_4 = 0;
  }
  else {
    uVar2 = *(uint *)(local_8 * 0xc38 + 0xbd8 + DAT_008b8554);
    local_4 = *(undefined4 *)(local_8 * 0xc38 + 0xbdc + DAT_008b8554);
  }
  uVar2 = uVar2 & 0xff000;
  if (uVar2 == 0) {
    FUN_004a7f10(iVar1,*param_3,param_4,param_5);
  }
  else {
    if (uVar2 == 0x1000) {
      *param_4 = 0xb2;
      *param_5 = 0xb3;
      return;
    }
    if (uVar2 == 0x4000) {
      *param_4 = 0xb6;
      *param_5 = 0xb7;
      return;
    }
    if (uVar2 == 0x70000) {
      if (*(char *)((int)param_1 + 300) == '\0') {
        *param_4 = 0xc2;
        *param_5 = 0xc3;
        return;
      }
      *param_4 = 0x1d7;
      *param_5 = 0x1d8;
      return;
    }
    if (uVar2 == 0x80000) {
      *param_4 = 0xc5;
      *param_5 = 0xc6;
      return;
    }
    if (uVar2 == 0x10000) {
      *param_4 = 0xc0;
      *param_5 = 0xc1;
      return;
    }
    if (uVar2 == 0x20000) {
      *param_4 = 0xbc;
      *param_5 = 0xbd;
      return;
    }
    if (uVar2 == 0x30000) {
      *param_4 = 0xbe;
      *param_5 = 0xbf;
      return;
    }
    if (uVar2 == 0x40000) {
      *param_4 = 0xba;
      *param_5 = 0xbb;
      return;
    }
  }
  return;
}


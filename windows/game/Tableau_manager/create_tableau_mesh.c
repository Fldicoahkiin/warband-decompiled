// Tableau_manager::create_tableau_mesh(int const&, int const&)  Windows 0x555dc0

void * __thiscall FUN_00555dc0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  void *this;
  int iVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = FUN_00624936(0x378);
  if (iVar1 == 0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_0041c030();
  }
  local_30 = 0x3f800000;
  iVar1 = *(int *)(param_1 + 4);
  local_2c = 0x3f800000;
  iVar2 = *param_2 * 0x168;
  local_28 = 0;
  local_24 = 0;
  local_20 = *(undefined4 *)(iVar2 + 0xb0 + iVar1);
  local_1c = *(undefined4 *)(iVar2 + 0xb4 + iVar1);
  local_18 = 0;
  local_10 = *(undefined4 *)(iVar2 + iVar1 + 0xa8);
  local_c = *(undefined4 *)(iVar2 + iVar1 + 0xac);
  local_8 = 0;
  local_34 = 0xffffffff;
  FUN_0041c760(&local_10,&local_20,&local_28,&local_30,&local_34);
  FUN_0050ea30();
  iVar1 = FUN_0050e8a0(param_3);
  *(int *)(iVar1 + 0x164) = *param_2;
  FUN_00419c10(this,iVar1);
  return this;
}


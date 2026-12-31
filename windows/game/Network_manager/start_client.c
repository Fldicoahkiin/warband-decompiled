// Network_manager::start_client(unsigned long long const&, rglString const&, int const&, rglString const&)  Windows 0x485580

undefined4 __thiscall
FUN_00485580(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *_ArgList;
  undefined4 *puVar3;
  uintptr_t uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  DAT_0087c3f8 = 0;
  *(undefined1 *)(param_1 + 0x59) = 1;
  iVar1 = FUN_004976c0(0);
  *(int *)(param_1 + 0x8c) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0047bb30();
  iVar1 = FUN_00624936(0x90);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_004536e0(param_5);
  }
  iVar1 = FUN_00624936(0x90);
  if (iVar1 != 0) {
    uVar5 = FUN_004536e0(param_3);
  }
  _ArgList = (undefined4 *)FUN_00623e32(0x10);
  *_ArgList = uVar5;
  puVar3 = (undefined4 *)FUN_00623e32(4);
  _ArgList[1] = puVar3;
  *puVar3 = *param_4;
  _ArgList[2] = uVar2;
  puVar3 = (undefined4 *)FUN_00623e32(8);
  _ArgList[3] = puVar3;
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  uVar4 = __beginthread(FUN_00484a80,0x40000,_ArgList);
  *(uintptr_t *)(param_1 + 0xa0) = uVar4;
  return 1;
}


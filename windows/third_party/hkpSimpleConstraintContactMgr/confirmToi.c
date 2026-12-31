// hkpSimpleConstraintContactMgr::confirmToi(hkpToiEvent&, float, hkArray<hkpEntity*, hkContainerHeapAllocator>&)  Windows 0x6ce5b0

void __thiscall FUN_006ce5b0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_10 = param_3;
  local_c = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0xc) + 8);
  local_24 = *(int *)(param_2 + 0xc) + 0x10;
  local_4 = param_1 + 0x14;
  local_20 = *(int *)(param_2 + 0x10) + 0x10;
  local_18 = param_2 + 0x50;
  local_14 = param_2 + 0x18;
  local_8 = 0;
  FUN_006cff00(uVar2,&local_24);
  if (*(short *)(*(int *)(param_2 + 0xc) + 0x204) != 0) {
    FUN_006c9d30(*(int *)(param_2 + 0xc),&local_24);
  }
  if (*(short *)(*(int *)(param_2 + 0x10) + 0x204) != 0) {
    FUN_006c9d30(*(int *)(param_2 + 0x10),&local_24);
  }
  cVar1 = *(char *)(*(int *)(param_2 + 0xc) + 0xe8);
  if (((cVar1 != '\x05') && (cVar1 != '\x04')) ||
     ((cVar1 = *(char *)(*(int *)(param_2 + 0x10) + 0xe8), cVar1 != '\x05' && (cVar1 != '\x04')))) {
    FUN_0071b150(uVar2,param_2,local_10,param_4);
  }
  return;
}


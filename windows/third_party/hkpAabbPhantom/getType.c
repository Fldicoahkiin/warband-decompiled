// hkpAabbPhantom::getType() const  Windows 0x6c2860

void __thiscall FUN_006c2860(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_006b1220(param_2);
  if (iVar1 == 0) {
    if (*(uint *)(param_1 + 0xc4) == (*(uint *)(param_1 + 200) & 0x3fffffff)) {
      FUN_00645410((int *)(param_1 + 0xc0),4);
    }
    *(undefined4 *)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4) * 4) = param_2;
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + 1;
    *(undefined1 *)(param_1 + 0xcc) = 1;
  }
  return;
}


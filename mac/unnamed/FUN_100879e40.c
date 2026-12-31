// FUN_100879e40  macOS 0x100879e40

void FUN_100879e40(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  FUN_100886bf0();
  *param_1 = &PTR_FUN_100dcaea0;
  if (param_2 == 0) {
    *param_1 = &PTR_FUN_100dcaf70;
    param_1[10] = &PTR_FUN_100dccaf0;
  }
  else {
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = &PTR_FUN_100dcaf70;
    param_1[10] = &PTR_FUN_100dccaf0;
    *(undefined1 *)((long)param_1 + 0xc) = 9;
    lVar1 = param_1[4];
    uVar2 = *(undefined8 *)(lVar1 + 0x18);
    param_1[8] = *(undefined8 *)(lVar1 + 0x10);
    param_1[9] = uVar2;
    param_1[5] = *(undefined8 *)(lVar1 + 0x20);
    *(undefined4 *)(param_1 + 6) = *(undefined4 *)(lVar1 + 0x28);
  }
  return;
}


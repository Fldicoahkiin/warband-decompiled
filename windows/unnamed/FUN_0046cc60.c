// FUN_0046cc60  Windows 0x46cc60

undefined8 __fastcall FUN_0046cc60(int param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined1 local_90 [144];
  
  if (*(int *)(param_1 + 0x10) == 0 && *(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined8 *)(param_1 + 0x10);
    FUN_0046cb10(local_90);
    uVar1 = FUN_00452f30(puVar2);
    FUN_0049aec0(uVar1);
    FUN_00452ed0();
  }
  return *(undefined8 *)(param_1 + 0x10);
}


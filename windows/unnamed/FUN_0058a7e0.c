// FUN_0058a7e0  Windows 0x58a7e0

float10 __fastcall FUN_0058a7e0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar1) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar1);
  }
  FUN_004a1f70(uVar1);
  iVar2 = FUN_0055b430(0x10);
  return (float10)((float)iVar2 + 8.0);
}


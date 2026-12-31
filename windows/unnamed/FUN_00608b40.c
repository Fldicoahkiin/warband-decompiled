// FUN_00608b40  Windows 0x608b40

void __fastcall FUN_00608b40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_1 + 0x138) * 4);
  if (iVar1 == *(int *)(DAT_008b82a0 + 0x6cc)) {
    uVar2 = *(undefined4 *)(DAT_008b82a0 + 0x16254);
  }
  else {
    uVar2 = FUN_005479f0(iVar1,0,0,0);
  }
  iVar1 = DAT_008b82a0;
  uVar3 = *(uint *)(param_1 + *(int *)(param_1 + 0x138) * 4);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar3) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar3);
  }
  uVar3 = FUN_004a1f70(uVar3);
  FUN_005fba60(*(undefined4 *)
                (*(int *)(*(int *)(*(int *)(iVar1 + 0x140b8) + ((int)uVar3 >> 4) * 4) + 0x244 +
                         (uVar3 & 0xf) * 0x5d28) + 4),uVar2,
               *(undefined4 *)(param_1 + *(int *)(param_1 + 0x138) * 4),1);
  return;
}


// hkpGunProjectile::removeFromWorld()  Windows 0x7445d0

void __fastcall FUN_007445d0(int param_1)

{
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uStack_4 = param_1;
    FUN_006a5390((void *)(*(int **)(param_1 + 0x10))[2],(undefined1 *)((int)&uStack_4 + 3),
                 *(int **)(param_1 + 0x10));
    if ((*(byte *)(param_1 + 0xc) & 4) != 0) {
      FUN_006a3910(param_1 + 8);
    }
  }
  return;
}

